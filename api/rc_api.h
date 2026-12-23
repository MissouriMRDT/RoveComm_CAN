#ifndef RC_API_H
#define RC_API_H

#include <stdint.h>
#include "fdcan.h"

#define MAX_PAYLOAD_B 64U

typedef struct {
    uint16_t data_id;
    uint16_t data_count;
    uint8_t  data_type;
} RC_Header_t;

typedef union {
	uint8_t 	from_uint8[MAX_PAYLOAD_B];
	int8_t 		from_int8[MAX_PAYLOAD_B];
	uint16_t 	from_uint16[MAX_PAYLOAD_B/2];
	int16_t 	from_int16[MAX_PAYLOAD_B/2];
	uint32_t 	from_uint32[MAX_PAYLOAD_B/4];
	int32_t 	from_int32[MAX_PAYLOAD_B/4];
	float 		from_float[MAX_PAYLOAD_B/4];
	double 		from_double[MAX_PAYLOAD_B/8];
	char 		from_char[MAX_PAYLOAD_B];
} RC_Payload_t;

void RC_Init(FDCAN_HandleTypeDef* fdcan_hndl, uint8_t can_id);

void RC_Write_void		(uint16_t data_id);
void RC_Write_ui8		(uint16_t data_id, uint8_t*  data, uint16_t data_count);
void RC_Write_i8		(uint16_t data_id, int8_t*   data, uint16_t data_count);
void RC_Write_i16		(uint16_t data_id, int16_t*  data, uint16_t data_count);
void RC_Write_ui16		(uint16_t data_id, uint16_t* data, uint16_t data_count);
void RC_Write_i32		(uint16_t data_id, int32_t*  data, uint16_t data_count);
void RC_Write_ui32		(uint16_t data_id, uint32_t* data, uint16_t data_count);
void RC_Write_float		(uint16_t data_id, float*    data, uint16_t data_count);
void RC_Write_double	(uint16_t data_id, double*   data, uint16_t data_count);
void RC_Write_char		(uint16_t data_id, char* 	 data, uint16_t data_count);

void RC_WriteTo_void	(uint8_t dest, uint16_t data_id);
void RC_WriteTo_ui8		(uint8_t dest, uint16_t data_id, uint8_t*  data, uint16_t data_count);
void RC_WriteTo_i8		(uint8_t dest, uint16_t data_id, int8_t*   data, uint16_t data_count);
void RC_WriteTo_i16		(uint8_t dest, uint16_t data_id, int16_t*  data, uint16_t data_count);
void RC_WriteTo_ui16	(uint8_t dest, uint16_t data_id, uint16_t* data, uint16_t data_count);
void RC_WriteTo_i32		(uint8_t dest, uint16_t data_id, int32_t*  data, uint16_t data_count);
void RC_WriteTo_ui32	(uint8_t dest, uint16_t data_id, uint32_t* data, uint16_t data_count);
void RC_WriteTo_float	(uint8_t dest, uint16_t data_id, float*    data, uint16_t data_count);
void RC_WriteTo_double	(uint8_t dest, uint16_t data_id, double*   data, uint16_t data_count);
void RC_WriteTo_char	(uint8_t dest, uint16_t data_id, char* 	   data, uint16_t data_count);

void RC_ReceiveCallback(RC_Header_t header, RC_Payload_t payload);

#endif /* RC_API_H */
