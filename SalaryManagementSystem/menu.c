#include <stdio.h>
#include "menu.h"
#include "crud_operations.h"

void showMainMenu() {
	int choice;
	do {
		printf("\n=== 主菜单 ===\n");
		printf("1. 录入员工信息\n");
		printf("2. 删除员工信息\n");
		printf("3. 修改员工信息\n");
		printf("4. 查询员工信息\n");
		printf("5. 显示所有信息\n");
		printf("6. 部门统计\n");
		printf("7. 生成工资条\n");
		printf("0. 退出系统\n");
		printf("请选择操作:");
		scanf("%d", &choice);
		switch (choice) {
		case 1:
			addEmployee();
			break;
		case 2:
			deleteEmployee();
			break;
		case 3:
			modifyEmployee();
			break;
		case 4:
			searchEmployee();
			break;
		case 5:
			displayAllEmployees();
			break;
		case 6:
			departmentStatistics();
			break;
		case 7:
			printf("工资条功能开发中...");
			break;
		case 0:
			printf("谢谢使用！\n");
			break;
		default:
			printf("输入错误！\n");
		}
	} while (choice != 0);
}

void displayAllEmployees() {
	printf("\n=== 所有员工信息 ===\n");
	printf("总员工数：%d\n", employeeCount);
	//稍后实现详细显示
}