#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<string>
//int main()
//{
//	int a = 0;
//	cout << "请输入a的值" << endl;
//	cin >> a;
//	cout << "a= " << a << endl;
//	system("pause");
//	return 0;
//}
// 
//int main()
//{
//	string str = "abcdef";
//	cout << "请给字符串赋值" << endl;
//	cin >> str;
//	cout << "字符串的值为" << str << endl;
//	system("pause");
//	return 0;
//}
//int main()
//{
//	bool flag = false;
//	cout << "请给bool赋值" << endl;
//	cin >> flag;
//	cout << "bool的值为" << flag << endl;
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	cout << "请输入你的分数" << endl;
//	cin >> a;
//	cout << "你的分数为" << a << endl;
//	if (a > 500)
//	{
//		cout << "恭喜你考入一本大学" << endl;
//		if (a > 700)
//		{
//			cout << "恭喜你考入清华" << endl;
//		}
//		else if (a > 650)
//		{
//			cout << "恭喜你考入北大" << endl;
//		}
//		else
//		{
//			cout << "恭喜你考入人大" << endl;
//		}
//
//	}
//	else
//		cout << "很遗憾你没考上" << endl;
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int a = 1;
//	while (a <= 10)
//	{
//		cout << a << endl;
//		a++;
//	}
//	system("pause");
//	return 0;
//}
//#include<ctime>
//int main()
//{
//	srand((unsigned)time(NULL));
//	int num = rand() % 100 + 1;
//	cout << "请猜数字" << endl;
//	int val = 0;
//	while (1)
//	{
//		cin >> val;
//		if (val > num)
//		{
//			cout << "猜大了" << endl;
//		}
//		else if (val < num)
//		{
//			cout << "猜小了" << endl;
//		}
//		else
//		{
//			cout << "猜对了" << endl;
//			break;
//		}
//	}
//	system("pause"); 
//	return 0;
//
//}
//int main()
//{
//	int a = 0;
//	do {
//		cout << a << endl;
//		a++;
//	} while (a < 10);
//	system("pause");
//	return 0;
//}

//水仙花数
//int main()
//{
//	int a = 100;
//	do {
//		int b = a % 10;
//		int c = a / 10 % 10;
//		int d = a / 100;
//		if (b*b*b +c*c*c + d*d*d == a)
//		{
//			cout << a << endl;
//		}
//		a++;
//	} while (a <= 999);
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		cout << i << endl;
//
//	}
//	system("pause");
//	return 0;
//
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 100; i++)
//	{
//		if (i % 7 == 0 || i / 10 == 7 || i % 10 == 7)
//		{
//			cout << "敲桌子" << endl;
//		}
//		else
//		{
//			cout << i << endl;
//		}
//	}
//	system("pause");
//	return 0;
// }
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		for (int j = 0; j < 10; j++)
//		{
//			cout << "* ";
//		}
//		cout << endl;
//	}
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int n = 0;
//	cin >> n;
//	for (i = 1; i < n; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			cout << j << "*" << i << "=" << i * j << "  ";
//		}
//		cout << endl;
//	}
//	system("pause");
//	return 0;
//}
//int main()
//{
//	for (int i = 0; i < 100; i++)
//	{
//		if (i % 2 == 0)
//		{
//			continue;
//		}
//		cout << i<<endl;
//	}
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,1,2,2,3,3 };
//	for (int i = 0; i < 14; i++)
//	{
//		cout << arr[i] << endl;
//	}
//	system("pause");
//	return 0;
//}
//遍历找最大值
//int main()
//{
//	int arr[] = { 200,400,300,6000 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int max = arr[0];
//	for (int i = 1; i < sz; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	cout << max << endl;
//	system("pause");
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,3,4,6,3,5,6,778,8};
//	int start = 0;
//	int end = sizeof(arr) / sizeof(arr[0]) - 1;
//	while (start < end)
//	{
//		int temp = arr[start];
//		arr[start] = arr[end];
//		arr[end] = temp;
//		start++;
//		end--;
//	}
//	for (int i = 0; i <9; i++)
//	{
//		cout << arr[i] << endl;
//	}
//	
//	system("pause");
//	return 0;
//}
//冒泡
//int main()
//{
//	int arr[] = { 4,6,4,3,6,87 };
//	for (int i = 0; i < 6; i++)
//	{
//		for (int j = 0; j < 6 - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//	for (int i = 0; i < 6; i++)
//	{
//		cout << arr[i] << endl;
//	}
//	system("pause");
//	return 0;
//}
//void Swap(int x, int y)
//{
//	int temp = x;
//	x = y;
//	y = temp;
//	cout << "交换后a的值为" << x << endl;
//	cout << "交换后b的值为" << y << endl;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	cout << "请输入a的值" << endl;
//	cin >> a;
//	cout << "请输入b的值" << endl;
//	cin >> b;
//	Swap(a, b);
//	
//}
//指针
//int main()
//{
//	int a = 10;
//	int* p = &a;
//	cout << "a的地址为" << &a << endl;
//	cout << "a的地址为" << p << endl;
//	system("pause");
//	return 0;
//}
//指针数组
//int main()
//{
//	int arr[] = { 1,3,5,6,67,4,34 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int* p = arr;
//	for (int i = 0; i < sz; i++)
//	{
//		cout << *p << endl;
//		p++;
//	}
//	system("pause");
//	return 0;
//}

//指针数组函数
//void bubblesort(int* arr, int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		for (int j = 0; j < len - i - 1; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//void Printsort(int* arr, int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << arr[i] << endl;
//	}
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	bubblesort(arr, len);
//	Printsort(arr, len);
//	system("pause");
//	return 0;
//}
//结构体
//struct student
//{
//	string name;
//	int age;
//	int score;
//}s2;
//int main()
//{
//	student s1 = { "张三",19,99 };
//	cout << "学生姓名:" << s1.name << "年龄:" << s1.age << "分数:" << s1.score << endl;
//	s2.name = "里斯";
//	s2.age = 39;
//	s2.score = 97;
//	cout << "学生姓名:" << s2.name << "年龄:" << s2.age << "分数:" << s2.score << endl;
//	system("pause");
//	return 0;
//}
//结构体数组
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//int main()
//{
//	struct student arr[3] =
//	{
//		{"颤三",19,77},
//		{"里斯",49,56},
//		{"王五",45,76}
//	};
//	for (int i = 0; i < 3; i++)
//	{
//		cout << "姓名" << arr[i].name 
//			 << "年龄" << arr[i].age 
//			 << "分数" << arr[i].score << endl;
//	}
//	system("pause");
//	return 0;
//}
//结构体指针
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//int main()
//{
//	student s1 = { "张三",19,99 };
//	student* p = &s1;
//	cout << "姓名" << p->name << "年龄" << p->age << "分数" << p->score << endl;
//	//通过指针访问结构体属性时要用p->
//	system("pause");
//	return 0;
//}
//结构体嵌套结构体
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//struct teacher
//{
//	string name;
//	int id;
//	int age;
//	struct student stu;
//};
//int main()
//{
//	teacher t;
//	t.name = "老王";
//	t.id = 1000;
//	t. age = 40;
//	t.stu.name = "占山";
//	t.stu.age = 29;
//	t.stu.score = 90;
//	cout << "辅导老师姓名：" << t.name
//		<< " 辅导老师标号：" << t.id
//		<< " 辅导老师年龄：" << t.age
//		<< " 辅导学生姓名：" << t.stu.name
//		<< " 辅导学生年龄:" << t.stu.age
//		<< " 辅导学生成绩:" << t.stu.score << endl;
//
//	system("pause");
//	return 0;
//}
//结构体做函数参数
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//值传递 不会改变实参
//void Printstudent1(struct student s)
//{
//	s.age = 100;
//	cout << " 值传递中学生姓名:" << s.name 
//		 << " 学生年龄:" << s.age 
//		 << " 分数:" << s.score << endl;
//}
//地址传递 会改变实参
//void Printstudent2(struct student* s)
//{
//	s->age = 200;
//	cout << " 地址传递中学生姓名:" << s->name 
//		 << " 年龄:" << s->age 
//		 << " 分数:" << s->score << endl;
//}
//int main()
//{
//	student s;
//	s.name = "占山";
//	s.age = 19;
//	s.score = 79;
//	cout << " main函数中的学生姓名:" << s.name 
//		 << " 年龄:" << s.age 
//		 << " 分数:" << s.score << endl;
//	Printstudent1(s);
//	Printstudent2(&s);
//	cout << " 地址传递中被修改年龄的学生姓名:" << s.name
//		<< " 年龄:" << s.age
//		<< " 分数:" << s.score << endl;
//	system("pause");
//	return 0;
//}
//comst在结构体中的作用
//struct student
//{
//	string name;
//	int age;
//	int score;
//};
//void Printstudent2(const student* s)
//{
//	//s->age = 200;不能被修改如果修改会报错
//	cout << " 地址传递中学生姓名:" << s->name
//		<< " 年龄:" << s->age
//		<< " 分数:" << s->score << endl;
//}
//int main()
//{
//	student s;
//	s.name = "占山";
//	s.age = 19;
//	s.score = 99;
//	Printstudent2(&s);
//	system("pause");
//	return 0;
//}
//毕业设计
//struct student
//{
//	string sname;
//	int score;
//};
//struct teacher
//{
//	string tname;
//	struct student sarr[5];
//};
//void allocatedSpace(struct teacher tarr[3], int len)
//{
//	string seed = "ABCDE";
//	//给老师赋值
//	for (int i = 0; i < len; i++)
//	{
//		tarr[i].tname = "Teacher_";
//		tarr[i].tname += seed[i];
//		//通过循环给老师i所带学生进行赋值
//		for (int j = 0; j < 5; j++)
//		{
//			tarr[i].sarr[j].sname = "student_";
//			tarr[i].sarr[j].sname += seed[i];
//			int random = rand() % 61 + 40;
//			tarr[i].sarr[j].score = random;
//		}
//	}
//}
//void Print(struct teacher tarr[5], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << "老师姓名 :" << tarr[i].tname << endl;
//		for (int j = 0; j < 5; j++)
//		{
//			cout << "\t老师所带学生的姓名:" << tarr[i].sarr[j].sname 
//			     << "分数：" << tarr[i].sarr[j].score << endl;
//		}
//	}
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	struct teacher tarr[3];
//	int len = sizeof(tarr) / sizeof(tarr[0]);
//	allocatedSpace(tarr, len);
//	Print(tarr, len);
//}

//设计英雄结构体
struct hero {
	string name;
	int age;
	string sex;
};
void bubble(struct hero arr[], int len)
{
	for (int i = 0; i < len; i++)
	{
		for (int j = 0; j < len - i - 1; j++)
		{
			if (arr[j].age > arr[j + 1].age)
			{
				struct hero temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}

		}
	}
}
void Print(struct hero arr[], int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << " 英雄姓名：" << arr[i].name
			<< " 年龄：" << arr[i].age
			<< "性别" << arr[i].sex << endl;
	}
}
int main()
{
	struct hero arr[5] =
	{
		{"张飞",40,"男"},
		{"赵云",37,"男"},
		{"关羽",39,"男"},
		{"吕布",35,"男"},
		{"貂蝉",34,"女"}
	};
	int len = sizeof(arr) / sizeof(arr[0]);
	bubble(arr, len);
	Print(arr, len);
	system("pause");
	return 0;
}