#pragma once
#include <stdbool.h>  // 引入bool类型定义
typedef struct {
	int big;
	int medium;
	int small;
} ParkingSystem;
ParkingSystem* parkingSystemCreate(int big, int medium, int small); 
bool parkingSystemAddCar(ParkingSystem* obj, int carType); 
void parkingSystemFree(ParkingSystem* obj);
