# RoveComm_CAN
Protocol for sending and receiving RoveComm packets over CANbus for STM32 microcontrollers.

## Classic CAN Configuration on CubeMX
- **Clock frequency:** 100 MHz
- **Clock Divider:** Divide kernel clock by 1
- **Frame Format:** Classic
- **Mode:** Normal
- **Nominal Prescaler:** 10
- **Nominal Time Quantum:** 100.0 ns
- **Nominal Time Seg1:** 15
- **Nominal Time Seg2:** 4
- **Nominal Time for one Bit:** 2000 ns
- **Nominal Baud Rate:** 500000 bit/s
- **FDCAN1 interrupt 0:** enabled

## Packet Structure
A RoveComm CAN packet header is 19 bits long:

| Field       | Size    | Description                                                  |
| :---------- | ------- | ------------------------------------------------------------ |
| Source      |    4    | CAN ID of the source Node                                    |
| Destination |    4    | CAN ID of the destination Node                               |
| dataID      |   10    | A number indicating the purpose of this packet               |
| dataType    |    4    | An enum representing the type of the packet's data           |
| dataCount   |    7    | How many elements in this packet's data array                |

## Methods
| Method             | Description                                                                                |
| :----------------- | ------------------------------------------------------------------------------------------ |
| RC_Init            | Initialize RoveComm with FDCAN handler (hfdcan1) and the board's CAN ID from the manifest. |
| RC_Write           | Send a RoveComm packet to all subscribers on the CAN network.                              |
| RC_WriteTo         | Send a RoveComm packet to a specific CAN ID on the CAN network.                            |
| RC_ReceiveCallback | Callback that is called when a RoveComm packet is received on the Node.                    |

## Example Implementation
app_main.c
```c
/* ========================================================================== */
/*  Includes                                                                  */
/* ========================================================================== */
#include "APP_main.h"
#include "../../Libs/RoveComm/RoveComm.h" // Required for RoveComm
#include "app_config.h"
#include "peripherals.h"

/* RC_ReceiveCallback updates this array with new control data. Controls are applied separately in APP_loop.
   Always keep callbacks short by just updating control variables, do the data processing separately! */
static int16_t gimbal_positions[RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT];

/**
 * @brief Send telemetry over RoveComm to all subscribers.
 *
 */
static void send_telemetry()
{
  /* Send gimbal positions as telemetry. Look at Libs/RoveComm/api/rc_api.c for function definitions.
     Make sure to use the correct RC_Write type. ui16 is for unsigned 16-bit integers, for example. */
    RC_Write_ui16(RC_CORE_BOARD_GIMBALPOSITION_DATA_ID,
                 (RC_CORE_BOARD_GIMBALPOSITION_DATA_TYPE*)gimbal_positions,
                  RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT);
} /* send_telemetry() */

/**
 * @brief Initializes application software. Called once before while(1) loop in main.c.
 *
 */
void APP_init()
{
    // Replace with your board's CAN ID in RoveCommManifest.h
    RC_Init(ROVECOMM_FDCAN_HANDLE, RC_CORE_BOARD_CAN_ID);
} /* APP_init() */

/**
 * @brief RoveComm CAN receive callback. Processes incoming data from RoveComm.
 *
 * @param header
 * @param payload
 */
void RC_ReceiveCallback(RC_Header_t header, RC_Payload_t payload)
{
    // Declared as static volatile int32_t watchdog_time_to_starve;
    watchdog_time_to_starve = WATCHDOG_TIMEOUT_MS; /* Feed watchdog */

    switch (header.data_id)
    {
        case RC_CORE_BOARD_GIMBALINCREMENT_DATA_ID:
            for (int i=0; i < RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT; i++)
            {
                // Only update control variables, keep callbacks short!
                // Don't control hardware in callbacks!
                gimbal_positions[i] += payload.from_int8[i];
                if (gimbal_positions[i] < 0) gimbal_positions[i] = 0;
                else if (gimbal_positions[i] > 360) gimbal_positions[i] = 360;
            }
            break;
    }
} /* RC_ReceiveCallback */
```

## Updating RoveComm Submodule
When the manifest gets updated, make sure to run this command to get the changes:
Update: `git submodule update --init --recursive`
Change directory to RoveComm submodule: `cd RoveNode_Project/Libs/RoveComm`
Fetch and pull new changes to RoveComm: `git fetch && git pull`