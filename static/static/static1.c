#define _CRT_SECURE_NO_WARNINGS
//static int n = 2025;//全局变量
//外部连接属性就变成了内部连接属性
//使得这个全局变量只能在自己内部的.c文件中使用，其他.c文件中不能使用
static int add(int x, int y)
{
	return x + y;
}
//函数默认是有外部连接属性的
//在整个工程中想使用的话，适当声明就行
//static修饰函数
//外部连接属性就变成了内部连接属性
//使得函数只能在自己所在的.c文件中使用，其他.c文件不能使用