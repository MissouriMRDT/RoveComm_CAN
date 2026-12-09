#include "CAN_server.h"
#include "main.h"

//debug
volatile CAN_payload_h data_v;
volatile CAN_ID_h rx_ID_v;

//move to typedef
FDCAN_HandleTypeDef *hfdcan;
uint8_t CAN_ID;
uint8_t subscribers[6];

void RC_CAN_init(FDCAN_HandleTypeDef *hfdcan1, uint8_t ID){

	hfdcan = hfdcan1;
	CAN_ID = ID;

	HAL_FDCAN_DeInit(hfdcan1);
	hfdcan1->Init.StdFiltersNbr = 0;
	hfdcan1->Init.ExtFiltersNbr = 1;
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
    			RC_FunctionCallBack(rx_ID, data);

    	}
    }}

void RC_CAN_send(uint8_t dest, uint16_t data_ID, uint8_t length, uint8_t data_Type, CAN_payload_h payload){
	FDCAN_TxHeaderTypeDef hdr = {0};
	CAN_ID_h header = {.raw =0};

	header.header.src=CAN_ID;
	header.header.dest = dest;
	header.header.data_ID = data_ID;
	header.header.length = length;
	header.header.type = data_Type;

		hdr.Identifier = header.raw & 0x1FFFFFFFU;
		hdr.IdType = FDCAN_EXTENDED_ID;
		hdr.TxFrameType = FDCAN_DATA_FRAME;
		hdr.DataLength = FDCAN_DLC_BYTES_8; //check for closest length
		hdr.ErrorStateIndicator = FDCAN_ESI_ACTIVE;
		hdr.BitRateSwitch = FDCAN_BRS_OFF;
		hdr.FDFormat = FDCAN_CLASSIC_CAN;  //TODO replace once new chips in
		hdr.TxEventFifoControl = FDCAN_NO_TX_EVENTS;
		hdr.MessageMarker = 0;

		if (HAL_FDCAN_AddMessageToTxFifoQ(hfdcan, &hdr, payload.from_uint8) != HAL_OK) {

		        Error_Handler();
		    }
}

__weak void RC_FunctionCallBack(CAN_ID_h header, CAN_payload_h payload)
{
	UNUSED(header);
	UNUSED(payload);
}



