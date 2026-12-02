# RoveComm_CAN
For RoveComm over CANbus protocol

## Classic CAN Configuration on CubeMX
Clock frequency: 100 MHz
Clock Divider: Divide kernel clock by 1
Frame Format: Classic
Mode: Normal
Nominal Prescaler: 10
Nominal Time Quantum: 100.0 ns
Nominal Time Seg1: 15
Nominal Time Seg2: 4
Nominal Time for one Bit: 2000 ns
Nominal Baud Rate 500000 bit/s
FDCAN1 interrupt 0: enabled

CubeIDE main.c
/* USER CODE BEGIN FDCAN1_Init 2 */
  HAL_FDCAN_DeInit(&hfdcan1);
  hfdcan1.Init.StdFiltersNbr = 0;
    hfdcan1.Init.ExtFiltersNbr = 1; // Allocate 1 Extended (29-bit) filter slot
    if (HAL_FDCAN_Init(&hfdcan1) != HAL_OK)
    {
      Error_Handler();
    }
  /* USER CODE END FDCAN1_Init 2 */

## CANFD Configuration on CubeMX
