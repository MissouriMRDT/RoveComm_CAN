#include "CAN_server.h"
#include "RC_CAN_UI.h"
#include "main.h"
#include <string.h>


void RC_write_blank(uint16_t data_id) {
	CAN_payload_h payload = {0};
	RC_CAN_send(1, data_id, 0, 0, payload);
}

// for single
void RC_write_u8(uint16_t data_id, uint8_t data) {
	CAN_payload_h payload = {.from_uint8[0] = data};
	RC_CAN_send(1, data_id, 1, 1, payload);
}

void RC_write_8(uint16_t data_id, int8_t data) {
	CAN_payload_h payload = {.from_int8[0] = data};
	RC_CAN_send(1, data_id, 1, 0, payload);
}

void RC_write_16(uint16_t data_id, int16_t data) {
	CAN_payload_h payload = {.from_int16[0] = data};
	RC_CAN_send(1, data_id, 1, 2, payload);
}

void RC_write_u16(uint16_t data_id, uint16_t data) {
	CAN_payload_h payload = {.from_uint16[0] = data};
	RC_CAN_send(1, data_id, 1, 3, payload);
}

void RC_write_32(uint16_t data_id, int32_t data) {
	CAN_payload_h payload = {.from_int32[0] = data};
	RC_CAN_send(1, data_id, 1, 4, payload);
}

void RC_write_u32(uint16_t data_id, uint32_t data) {
	CAN_payload_h payload = {.from_uint32[0] = data};
	RC_CAN_send(1, data_id, 1, 5, payload);
}

void RC_write_float(uint16_t data_id, float data) {
	CAN_payload_h payload = {.from_float[0] = data};
	RC_CAN_send(1, data_id, 1, 6, payload);
}

void RC_write_double(uint16_t data_id, double data) {
	CAN_payload_h payload = {.from_double[0] = data};
	RC_CAN_send(1, data_id, 1, 7, payload);
}

void RC_write_char(uint16_t data_id, char data) {
	CAN_payload_h payload = {.from_uint8[0] = (uint8_t)data};
	RC_CAN_send(1, data_id, 1, 8, payload);
}

// for multiple
void RC_write_u8_arr(uint16_t data_id, uint16_t data_length, uint8_t data[]) {
	if (data_length > CAN_maxpayload) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_uint8, data, data_length * sizeof(uint8_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 1, payload);
}

void RC_write_8_arr(uint16_t data_id, uint16_t data_length, int8_t data[]) {
	if (data_length > CAN_maxpayload) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_int8, data, data_length * sizeof(int8_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 0, payload);
}

void RC_write_16_arr(uint16_t data_id, uint16_t data_length, int16_t data[]) {
	if (data_length > (CAN_maxpayload / 2)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_int16, data, data_length * sizeof(int16_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 2, payload);
}

void RC_write_u16_arr(uint16_t data_id, uint16_t data_length, uint16_t data[]) {
	if (data_length > (CAN_maxpayload / 2)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_uint16, data, data_length * sizeof(uint16_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 3, payload);
}

void RC_write_32_arr(uint16_t data_id, uint16_t data_length, int32_t data[]) {
	if (data_length > (CAN_maxpayload / 4)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_int32, data, data_length * sizeof(int32_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 4, payload);
}

void RC_write_u32_arr(uint16_t data_id, uint16_t data_length, uint32_t data[]) {
	if (data_length > (CAN_maxpayload / 4)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_uint32, data, data_length * sizeof(uint32_t));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 5, payload);
}

void RC_write_float_arr(uint16_t data_id, uint16_t data_length, float data[]) {
	if (data_length > (CAN_maxpayload / 4)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_float, data, data_length * sizeof(float));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 6, payload);
}

void RC_write_double_arr(uint16_t data_id, uint16_t data_length, double data[]) {
	if (data_length > (CAN_maxpayload / 8)) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_double, data, data_length * sizeof(double));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 7, payload);
}

void RC_write_char_arr(uint16_t data_id, uint16_t data_length, char data[]) {
	if (data_length > CAN_maxpayload) return;
	CAN_payload_h payload = {0};
	memcpy(payload.from_uint8, data, data_length * sizeof(char));
	RC_CAN_send(1, data_id, (uint8_t)data_length, 8, payload);
}

void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload){

	if(header.header.data_ID<6){
    			switch(header.header.data_ID){
    			case 1:{
    				HAL_GPIO_TogglePin(heartbeat_GPIO_Port, heartbeat_Pin);
    				RC_CAN_send(1,2,header.header.length,header.header.type,payload);
//    				RC_write_u32(7,120000);
    				//add ping respond
    				break;}
    			case 3:{
    				//add subscriber add
    				break;}
    			case 4:{
    				//add subscriber remove
    				break;}

    			}}
    			else{
    				RC_header_t hdr ={0};
    				hdr.Count=header.header.length;
    				hdr.Data_ID=header.header.data_ID;
    				hdr.Data_type=header.header.type;
    				RC_UserFunctionCallBack(hdr,payload);
    			}

}

__weak void RC_UserFunctionCallBack(RC_header_t header, CAN_payload_h payload){
	UNUSED(header);
	UNUSED(payload);
}
