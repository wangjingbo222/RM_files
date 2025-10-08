#include "DriveMove.h"
#include "can.h"
#include "stm32f4xx_hal_can.h"

CAN_TxHeaderTypeDef Txhead = {
    0x203,
    0,
    CAN_ID_STD,
    CAN_RTR_DATA,
    8
};



void Send(void)
{
    uint32_t Txmailbox;
    uint8_t Txdata[8] = {0,0,0,0,0x10,0,0,0};
    HAL_CAN_AddTxMessage(&hcan1, &Txhead, Txdata, &Txmailbox);
}
