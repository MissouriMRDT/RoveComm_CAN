#ifndef CAN_server_H
#define CAN_server_H

#include <stdint.h>
#include <stddef.h>
//TODO remove and replace
//#include FDCAN
#include "stm32h5xx_hal.h"
#include "stm32h5xx_nucleo.h"

#define CAN_maxpayload 64
#define CAN_TX_BUF_SIZE 16U
#define CAN_TX_BUF_MASK (CAN_TX_BUF_SIZE -1U)

typedef union{
	uint32_t raw;
	struct{
		uint32_t src : 4;
		uint32_t dest : 4;
		uint32_t data_ID : 10;
		uint32_t type : 4;
		uint32_t length : 6; //count
		uint32_t reserved : 4;
	} header;
} CAN_ID_h;

typedef union{
	int8_t from_int8[CAN_maxpayload];
	uint8_t from_uint8[CAN_maxpayload];
	int16_t from_int16[CAN_maxpayload/2];
	uint16_t from_uint16[CAN_maxpayload/2];
	int32_t from_int32[CAN_maxpayload/4];
	uint32_t from_uint32[CAN_maxpayload/4];
	float from_float[CAN_maxpayload/4];
	double from_double[CAN_maxpayload/8];

}CAN_payload_h;

typedef union{
	FDCAN_HandleTypeDef *hfdcan;
	uint8_t CAN_ID;
	uint8_t subscribers[6];
}CAN_node;

typedef struct{
	uint8_t payload[CAN_maxpayload];
	FDCAN_TxHeaderTypeDef header;
}CAN_QueItem;

void RC_CAN_init(FDCAN_HandleTypeDef *hfdcan1, uint8_t ID);
void RC_CAN_send(uint8_t dest, uint16_t data_ID, uint8_t length, uint8_t data_Type, CAN_payload_h payload);
void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload);


#endif
