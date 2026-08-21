#include "stm32f10x.h"                  // Device header


void MyCAN_Init(void){
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE); // Enable GPIOA clock
    RCC_APB1PeriphClockCmd(RCC_APB1Periph_CAN1, ENABLE);


    GPIO_InitTypeDef GPIO_InitStructure;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_AF_PP; // Set PA12 as alternate function push-pull
    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_12; // Set PA12 as CAN TX
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz; // Set speed to 50MHz
    GPIO_Init(GPIOA, &GPIO_InitStructure); // Initialize 
    
    
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU; // Set PA11 as input pull-up
    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_11; // Set PA11 as CAN RX
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz; // Set speed to 50MHz
    GPIO_Init(GPIOA, &GPIO_InitStructure); // Initialize GPIOA with the specified settings

    CAN_InitTypeDef CAN_InitStructure;
    CAN_InitStructure.CAN_Mode = CAN_Mode_LoopBack; // Disable time-triggered communication