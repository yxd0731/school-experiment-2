#include "port.h"
#include <stdlib.h>  // 引入malloc/free
#include <stdio.h>  // 引入malloc/free
ParkingSystem* parkingSystemCreate(int big, int medium, int small) 
{
	ParkingSystem* obj= (ParkingSystem*)malloc(sizeof(ParkingSystem));
	if(obj==NULL)
	{
		printf("内存申请失败！");
		return NULL;
	}
	obj->big = big;
	obj->medium = medium;
	obj->small = small;
	return obj;
}
bool parkingSystemAddCar(ParkingSystem* obj, int carType) 
{
	if (obj == NULL) 
	{
		printf("传入指针为空！\n");
		return false;
	}
	switch (carType)
	{
	case 1:
		if (obj->big > 0)
		{
			obj->big--;
			printf("大号停车成功！\n");
			return true;
		}
		else
		{
			printf("当前大号没有空余车位！\n");
			return false;
		}
	case 2:
		if (obj->medium > 0)
		{
			obj->medium--;
			printf("中号停车成功！\n");
			return true;
		}
		else
		{
			printf("当前中号没有空余车位！\n");
			return false;
		}
	case 3:
		if (obj->small > 0)
		{
			obj->small--;
			printf("小号停车成功！\n");
			return true;
		}
		else
		{
			printf("当前小号没有空余车位！\n");
			return false;
		}
	default:
		printf("无效车型！仅支持大（1），中（2），小（3）三种车型！\n" );
		return false;
	}
}
void parkingSystemFree(ParkingSystem* obj) 
{
	if (obj == NULL)
	{
		printf("当前指针为空指针!\n");
		return;
	}
	free(obj);
	obj = NULL;
}