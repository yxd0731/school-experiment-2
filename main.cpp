#include "port.h"
#include <stdlib.h>  // 引入malloc/free
#include <stdio.h>  // 引入malloc/free


    int main() {
        // 1. 初始化停车系统：1个大车位、1个中车位、0个小车位
        ParkingSystem* park = parkingSystemCreate(1, 1, 0);
        if (park == NULL) {
            printf("创建停车系统失败！\n");
            return 1;
        }
        parkingSystemAddCar(park,1);
        parkingSystemAddCar(park,2);
        parkingSystemAddCar(park,3);
        parkingSystemAddCar(park,1);
        parkingSystemFree(park);
        return 0;
    }
