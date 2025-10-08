#include "can.h"
#include "stm32f4xx_hal_can.h"

//#include <cstdint>
typedef struct
{
    float angle;
    float speed;
    float current;
    float temp;               // 温度，单位(℃)
    uint8_t error_code;				//
} Feedback;

extern  uint8_t RxdataBuff[200];


extern CAN_TxHeaderTypeDef Txhead;

void Send(void);

