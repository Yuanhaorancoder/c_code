//#include<iostream>
//using namespace std;
//int main()
//{
//	cout << "Hello World" << endl;
//	system("pause");
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int main()
//{
//	int a = 10;
//	cout << "a=" << a << endl;
//	system("pause");
//}


//define宏常量  放在main函数前
//const修饰变量为常量
#include<iostream>
using namespace std;
#define Day 7
int main()
{
	cout << "一周有:" << Day << "天" << endl;
	const int month = 12;
	cout << "一年有：" << month << "个月份" << endl;
	system("pause");
	return 0;
}