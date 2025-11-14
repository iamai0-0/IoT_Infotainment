/*
 * DHT11.h
 *
 *  Created on: Apr 15, 2025
 *      Author: caoph
 */

#ifndef INC_DHT11_H_
#define INC_DHT11_H_

typedef struct
{
	float Temperature;
	float Humidity;
}DHT_DataTypedef;


//void DHT_GetData (DHT_DataTypedef *DHT_Data);
void DHT_Start(void);
uint8_t DHT_Check_Response(void);
uint8_t DHT_Read_Byte(void);
void DHT_GetData(DHT_DataTypedef *data);

#endif /* INC_DHT11_H_ */
