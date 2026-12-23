# RoveComm_CAN
For RoveComm over CANbus protocol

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

## CubeIDE main.c
```c
/**
 * @file app_main.c
 * @author <YOUR_NAME>
 * @brief <BRIEF_FILE_DESCRIPTION>
 * @version 2027_Rev1
 * @date 2026-12-01
 *
 * @copyright Copyright (c) 2026
 *
 */

/* ========================================================================== */
/*  Includes                                                                  */
/* ========================================================================== */
#include "APP_main.h"
#include "../../Libs/RoveComm/RoveComm.h"
#include "Heartbeat.h"
#include "app_config.h"
#include "peripherals.h"

/* ========================================================================== */
/*  Static Variables                                                          */
/* ========================================================================== */
static volatile uint8_t control_flag = 0;
static uint8_t control_divider = 0;
static volatile uint8_t telemetry_flag = 0;
static uint8_t telemetry_divider = 0;
static volatile uint8_t heartbeat_flag = 0;
static uint8_t heartbeat_divider = 0;
static volatile uint8_t watchdog_time_to_starve = WATCHDOG_TIMEOUT_MS;

static heartbeat_t app_heartbeat;

static RC_CORE_BOARD_GIMBALPOSITION_DATA_TYPE gimbal_posiitions[RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT];

/* ========================================================================== */
/*  Private Functions                                                         */
/* ========================================================================== */
/**
 * @brief Send control commands to hardware.
 *
 */
static void perform_controls()
{

} /* perform_controls() */

/**
 * @brief Send telemetry over RoveComm to all subscribers.
 *
 */
static void send_telemetry()
{
    uint8_t gimbal_positions[RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT] = {90, 95, 30, 35, 60, 65};
    RC_Write_ui8(RC_CORE_BOARD_GIMBALPOSITION_DATA_ID, gimbal_positions, RC_CORE_BOARD_GIMBALPOSITION_DATA_COUNT);
} /* send_telemetry() */

/**
 * @brief Emergency stop, return system to a known safe state.
 *
 */
static void emergency_stop()
{

} /* emergency_stop() */


/* ========================================================================== */
/*  Public Functions                                                          */
/* ========================================================================== */

/**
 * @brief Initializes application software. Called once before while(1) loop in main.c.
 *
 */
void APP_init()
{
    HAL_TIM_Base_Start_IT(MAIN_TIM_HANDLE); // Start main timer loop
    RC_Init(ROVECOMM_FDCAN_HANDLE, RC_CORE_BOARD_CAN_ID); // Replace with your CAN ID in RoveCommManifest.h

    // Heartbeat_init(&app_heartbeat, );
} /* APP_init() */

/**
 * @brief main application processing. Called in main.c while(1) loop continuously.
 *
 */
void APP_loop()
{

    if (control_flag)
    {
        control_flag = 0;
        perform_controls();
    }

    if (telemetry_flag)
    {
        telemetry_flag = 0;
        send_telemetry();
    }

#if (HEARTBEAT_ENABLED)
    if (heartbeat_flag)
    {
        heartbeat_flag = 0;
        /* Blink Heartbeat LED */
        Heartbeat_update(&app_heartbeat);
    }
#endif

#if (WATCHDOG_ENABLED)
    if (watchdog_time_to_starve <= 0)
    {
        /* Watchdog starved to death! */
        emergency_stop();
    }
#endif

} /* APP_loop() */


/* ========================================================================== */
/*  Callbacks                                                                 */
/* ========================================================================== */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
    if (MAIN_TIM_HANDLE == htim)
    {
        control_divider++;
        if (control_divider >= (CONTROL_PERIOD_MS / MAIN_PERIOD_MS))
        {
            control_divider = 0;
            control_flag = 1;
        }

        telemetry_divider++;
        if (telemetry_divider >= (TELEMETRY_PERIOD_MS / MAIN_PERIOD_MS))
        {
            telemetry_divider = 0;
            telemetry_flag = 1;
        }

        heartbeat_divider++;
        if (heartbeat_divider >= (HEARTBEAT_PERIOD_MS / MAIN_PERIOD_MS))
        {
            heartbeat_divider = 0;
            heartbeat_flag = 1;
        }

        watchdog_time_to_starve -= MAIN_PERIOD_MS; /* Watchdog gets more hungry */
    }
} /* HAL_TIM_PeriodElapsedCallback() */

/**
 * @brief RoveComm CAN receive callback. Processes incoming data from RoveComm.
 *
 * @param header
 * @param payload
 */
void RC_ReceiveCallback(RC_Header_t header, RC_Payload_t payload)
{
    watchdog_time_to_starve = WATCHDOG_TIMEOUT_MS; /* Feed watchdog */

    switch (header.data_id)
    {
        case RC_CORE_BOARD_GIMBALINCREMENT_DATA_ID:
            int8_t left_pan_increment = payload.from_int8[0];
            break;
    }
} /* RC_FunctionCallBack */
```
