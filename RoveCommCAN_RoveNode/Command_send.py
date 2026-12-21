import socket, struct, time

UDP_PORT = 11000
RATE_HZ  = 1  # 20 bursts/sec * 32 commands = 640 cmd/s

# Board ID (thousands place of DataID) -> Virtual IP on the adapter
BOARD_IPS = {
    # 3: "192.168.2.120",  # Core (3xxx)
    # 4: "192.168.2.121",  # PMS  (4xxx)
    # 5: "192.168.2.122",  # Nav  (5xxx)
    6: "192.168.2.123",  # Arm  (6xxx)
}

# 8 consecutive command offsets per board: 7, 8, 9, 10, 11, 12, 13, 14
CMD_OFFSETS = list(range(7, 15))

# All 32 command IDs: 3007..3014, 4007..4014, 5007..5014, 6007..6014
COMMANDS = [
    (board * 1000) + offset
    for board in BOARD_IPS
    for offset in CMD_OFFSETS
]

# 64-byte payload: 16 uint32_t values (Word 0 = sequence number, Words 1-15 = filler)
PAYLOAD_WORDS = 16
FILLER_WORDS  = [0xA5A55A5A] * (PAYLOAD_WORDS - 1)

sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
seq = {did: 0 for did in COMMANDS}

print(f"Sending {len(COMMANDS)} commands (64 B each) at {RATE_HZ} Hz ({len(COMMANDS) * RATE_HZ} cmd/s)...")
while True:
    t0 = time.monotonic()
    for did in COMMANDS:
        target_ip = BOARD_IPS[did // 1000]
        # RoveComm v3: Version(3), DataID, DataCount(16), DataType(5 = UINT32_T) + 16x uint32_t
        pkt = struct.pack(f">BHHB{PAYLOAD_WORDS}I", 3, did, PAYLOAD_WORDS, 5, seq[did], *FILLER_WORDS)
        sock.sendto(pkt, (target_ip, UDP_PORT))
        seq[did] += 1

    if seq[COMMANDS[0]] % RATE_HZ == 0:
        print(f"Sent {seq[COMMANDS[0]]} cycles ({seq[COMMANDS[0]] * len(COMMANDS)} total commands)")

    sleep_time = (1.0 / RATE_HZ) - (time.monotonic() - t0)
    if sleep_time > 0:
        time.sleep(sleep_time)