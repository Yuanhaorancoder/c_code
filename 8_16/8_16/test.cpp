#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
//函数重载条件
//1.必须在同一作用域下
//2.函数名相同
//3.函数参数类型不同，个数不同，顺序不同
void func()
{
	cout << "this is func()的调用" << endl;
}
void func(int a)
{
	cout << "this is func(int a)的调用" << endl;
}
void func(double a)
{
	cout << "this is func(double a)的调用" << endl;
}
void func(int a, double b)
{
	cout << "this is func(int a,double b)的调用" << endl;
}
void func(int b, double a)
{
	cout << "this is func(int b,double a)的调用" << endl;
}
//注意事项：函数的返回值不能作为函数重载的条件
//int func(int b, double a)
//{
//	cout << "this is func(int b,double a)的调用" << endl;
//}
int main()
{
	func();
	func(10);
	func(3.14);
	func(10, 3.14);
	func(3.14, 10);
	func();
	system("pause");
	return 0;
}