#include "RoveComm_CAN.h"
#include "main.h"

volatile CAN_payload_h data_v;
volatile CAN_ID_h rx_ID_v;

void RC_CAN_init(FDCAN_HandleTypeDef *hfdcan1, uint8_t ID){

	HAL_FDCAN_DeInit(hfdcan1);
	hfdcan1->Init.StdFiltersNbr = 0;
	hfdcan1->Init.ExtFiltersNbr = 1; // Allocate 1 Extended (29-bit) filter slot
		if (HAL_FDCAN_Init(hfdcan1) != HAL_OK)
	    {
			Error_Handler();
	    }

	FDCAN_FilterTypeDef Filterconfig = {0};

	Filterconfig.IdType = FDCAN_EXTENDED_ID;
	Filterconfig.FilterIndex =0;
	Filterconfig.FilterType = FDCAN_FILTER_MASK;
	Filterconfig.FilterConfig = FDCAN_FILTER_TO_RXFIFO0;

	CAN_ID_h filter_ID = {.raw =0};
	CAN_ID_h filter_mask = {.raw =0};

	filter_ID.header.dest = ID;
	filter_mask.header.dest = 0x0F;

	Filterconfig.FilterID1 = filter_ID.raw;
	Filterconfig.FilterID2 = filter_mask.raw;

	if(HAL_FDCAN_ConfigFilter(hfdcan1, &Filterconfig)!=HAL_OK){
		 Error_Handler();
	}

	if(HAL_FDCAN_ConfigGlobalFilter(hfdcan1,FDCAN_REJECT,FDCAN_REJECT,FDCAN_FILTER_REMOTE,FDCAN_FILTER_REMOTE) != HAL_OK){
		Error_Handler();
	}

	if(HAL_FDCAN_ActivateNotification(hfdcan1, FDCAN_IT_RX_FIFO0_NEW_MESSAGE,0) != HAL_OK){
		Error_Handler();
	}

	if (HAL_FDCAN_Start(hfdcan1) != HAL_OK)
	  {
	      Error_Handler();
	  }
}

void HAL_FDCAN_RxFifo0Callback(FDCAN_HandleTypeDef *hfdcan, uint32_t RxFifo0ITs) {

    if ((RxFifo0ITs & FDCAN_IT_RX_FIFO0_NEW_MESSAGE) != 0U) {
    	FDCAN_RxHeaderTypeDef rx_header;
    		CAN_payload_h data;// temp add payload union here

    		if(HAL_FDCAN_GetRxMessage(hfdcan, FDCAN_RX_FIFO0, &rx_header, data.from_uint8) ==HAL_OK){
    			CAN_ID_h rx_ID;
    			rx_ID.raw=rx_header.Identifier;
    			data_v =data;
    			rx_ID_v =rx_ID;
    			if(rx_ID.header.data_ID<6){
    			if(rx_ID.header.data_ID==1){

    				 HAL_GPIO_TogglePin(LED_Red_GPIO_Port, LED_Red_Pin);
    	//			 CAN_ID_h hdr8 = {.raw =0};
    	//			 hdr8.header.src =2;
    	//			 hdr8.header.dest =1;
    	//			 hdr8.header.data_ID =8;
    	//			 RC_CAN_send(hfdcan, hdr8);
    			}}
    			else{

    				RC_FunctionCallBack(rx_ID, data);
    			}
    	}
    }}

void RC_CAN_send(FDCAN_HandleTypeDef *hfdcan1,CAN_ID_h header){
	FDCAN_TxHeaderTypeDef hdr = {0};
	uint8_t dummy_data[4]     = {0};

		hdr.Identifier = header.raw & 0x1FFFFFFFU;
		hdr.IdType = FDCAN_EXTENDED_ID;
		hdr.TxFrameType = FDCAN_DATA_FRAME;
		hdr.DataLength = FDCAN_DLC_BYTES_4;
		hdr.ErrorStateIndicator = FDCAN_ESI_ACTIVE;
		hdr.BitRateSwitch = FDCAN_BRS_OFF;
		hdr.FDFormat = FDCAN_CLASSIC_CAN;  //TODO replace once new chips in
		hdr.TxEventFifoControl = FDCAN_NO_TX_EVENTS;
		hdr.MessageMarker = 0;

		if (HAL_FDCAN_AddMessageToTxFifoQ(hfdcan1, &hdr, dummy_data) != HAL_OK) {
				__BKPT(0);
		        Error_Handler();
		    }
}

__weak void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload)
{
	UNUSED(header);
	UNUSED(payload);
}


void RC_write_blank(uint16_t data_id){}
// for single
void RC_write_u8(uint16_t data_id, uint8_t data){}
void RC_write_8(uint16_t data_id, int8_t data){}
void RC_write_16(uint16_t data_id, int16_t data){}
void RC_write_u16(uint16_t data_id, uint16_t data){ }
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



