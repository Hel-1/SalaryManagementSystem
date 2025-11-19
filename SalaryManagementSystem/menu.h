#ifndef MENU_H
#define MENU_H
#define MAX_EMPLOYEES 1000
typedef struct {
	int id;
	char name[50];
	char department[50];
	float base_salary;
	float bonus;
	float overtime;
	float deduction;
	float total_salary;
}Employee;
//菜单功能
void showMainMenu();
void showSearchMenu();
void showSortMenu();
//显示功能
void displayAllEmployee();
void displayEmployee(Employee emp);
//统计功能
void departmentStatistics();
void generateSalaryReport();

extern Employee employees[MAX_EMPLOYEES];
extern int employeeCount;

#endif // !MENU_H
