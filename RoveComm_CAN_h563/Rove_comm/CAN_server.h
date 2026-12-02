#ifndef CAN_server_H
#define CAN_server_H

#include <stdint.h>
#include <stddef.h>
#include "stm32h5xx_hal.h"
#include "stm32h5xx_nucleo.h"

#define CAN_maxpayload 8

typedef union{
	uint32_t raw;
	struct{
		uint32_t src : 4;
		uint32_t dest : 4;
		uint32_t data_ID : 10;
		uint32_t type : 4;
		uint32_t length : 6;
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

void RC_CAN_init(FDCAN_HandleTypeDef *hfdcan1, uint8_t ID);
void RC_CAN_send(FDCAN_HandleTypeDef *hfdcan1,CAN_ID_h header);
void RC_CAN_Receive(FDCAN_HandleTypeDef *hfdcan, uint32_t RxFifo0ITs);

void RC_write_blank(uint16_t data_id);
// for single
void RC_write_u8(uint16_t data_id, uint8_t data);
void RC_write_8(uint16_t data_id, int8_t data);
void RC_write_16(uint16_t data_id, int16_t data);
void RC_write_u16(uint16_t data_id,  uint16_t data);
void RC_write_32(uint16_t data_id,  int32_t data);
void RC_write_u32(uint16_t data_id,  uint32_t data);
void RC_write_float(uint16_t data_id, float data);
void RC_write_double(uint16_t data_id, double data);
void RC_write_char(uint16_t data_id, char data);
//for multiple
void RC_write_u8_arr(uint16_t data_id, uint16_t data_length, uint8_t data[]);
void RC_write_8_arr(uint16_t data_id, uint16_t data_length, int8_t data[]);
void RC_write_16_arr(uint16_t data_id, uint16_t data_length, int16_t data[]);
void RC_write_u16_arr(uint16_t data_id, uint16_t data_length, uint16_t data[]);
void RC_write_32_arr(uint16_t data_id, uint16_t data_length, int32_t data[]);
void RC_write_u32_arr(uint16_t data_id, uint16_t data_length, uint32_t data[]);
void RC_write_float_arr(uint16_t data_id, uint16_t data_length, float data[]);
void RC_write_double_arr(uint16_t data_id, uint16_t data_length, double data[]);
void RC_write_char_arr(uint16_t data_id, uint16_t data_length, char data[]);




#endif
