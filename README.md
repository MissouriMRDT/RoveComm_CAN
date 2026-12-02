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
/* USER CODE BEGIN Includes */
#include "CAN_server.h"
/* USER CODE END Includes */

/* USER CODE BEGIN 2 */
RC_CAN_init(&hfdcan1, 2);
/* USER CODE END 2 */

/* USER CODE BEGIN FDCAN1_Init 2 */
HAL_FDCAN_DeInit(&hfdcan1);
hfdcan1.Init.StdFiltersNbr = 0;
hfdcan1.Init.ExtFiltersNbr = 1; // Allocate 1 Extended (29-bit) filter slot
if (HAL_FDCAN_Init(&hfdcan1) != HAL_OK)
{
  Error_Handler();
}
/* USER CODE END FDCAN1_Init 2 */

/* USER CODE BEGIN 4 */
void HAL_FDCAN_RxFifo0Callback(FDCAN_HandleTypeDef *hfdcan, uint32_t RxFifo0ITs) {
  if ((RxFifo0ITs & FDCAN_IT_RX_FIFO0_NEW_MESSAGE) != 0U) {
    RC_CAN_Receive(hfdcan, RxFifo0ITs);
  }
}

void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload) {
  switch (header.header.data_ID) {

  }
}
/* USER CODE END 4 */

```
