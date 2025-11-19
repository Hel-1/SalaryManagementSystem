#include <stdio.h>
#include <stdlib.h>
#include "menu.h"
#include "crud_operations.h"

//全局变量定义
Employee employees[MAX_EMPLOYEES];
int employeeCount = 0;

int main(){
	printf("=== 工资管理信息系统 ===");
	printf("系统初始化完成！\n");
	showMainMenu();
	return 0;
}