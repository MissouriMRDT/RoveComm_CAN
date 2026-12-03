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
#include "RoveComm_CAN.h"
/* USER CODE END Includes */

/* USER CODE BEGIN 2 */
RC_CAN_init(&hfdcan1, 2);
/* USER CODE END 2 */

/* USER CODE BEGIN 4 */

void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload) {
  switch (header.header.data_ID) {

  }
}
/* USER CODE END 4 */

```
