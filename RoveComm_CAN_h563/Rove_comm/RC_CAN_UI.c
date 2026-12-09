#include "CAN_server.h"
#include "RC_CAN_UI.h"
#include "main.h"


void RC_write_blank(uint16_t data_id){}
// for single
void RC_write_u8(uint16_t data_id, uint8_t data){}
void RC_write_8(uint16_t data_id, int8_t data){}
void RC_write_16(uint16_t data_id, int16_t data){}
void RC_write_u16(uint16_t data_id, uint16_t data){}
void RC_write_32(uint16_t data_id, int32_t data){}
void RC_write_u32(uint16_t data_id, uint32_t data){}
void RC_write_float(uint16_t data_id, float data){}
void RC_write_double(uint16_t data_id, double data){}
void RC_write_char(uint16_t data_id, char data){}
//for multiple
void RC_write_u8_arr(uint16_t data_id, uint16_t data_length, uint8_t data[]){}
void RC_write_8_arr(uint16_t data_id, uint16_t data_length, int8_t data[]){}
void RC_write_16_arr(uint16_t data_id, uint16_t data_length, int16_t data[]){}
void RC_write_u16_arr(uint16_t data_id, uint16_t data_length, uint16_t data[]){}
void RC_write_32_arr(uint16_t data_id, uint16_t data_length, int32_t data[]){}
void RC_write_u32_arr(uint16_t data_id, uint16_t data_length, uint32_t data[]){}
void RC_write_float_arr(uint16_t data_id, uint16_t data_length, float data[]){}
void RC_write_double_arr(uint16_t data_id, uint16_t data_length, double data[]){}
void RC_write_char_arr(uint16_t data_id, uint16_t data_length, char data[]){}


void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload){

	if(header.header.data_ID<6){
    			switch(header.header.data_ID){
    			case 1:{
    				HAL_GPIO_TogglePin(LED_Red_GPIO_Port, LED_Red_Pin);
    				RC_CAN_send(1,2,header.header.length,header.header.type,payload);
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
