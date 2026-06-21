#include<iostream>
using namespace std;
#include<string>
//初始化列表

//cpp提供了初始化列表语法，用来初始化属性

//构造函数（）：属性1，属性2。。。。。{}

//class person
//{
//public:
//	
//	//传统初始化操作
//	/*person(int a, int b) {
//		cout << "有参构造函数的调用" << endl;
//		m_a = a;
//		m_b = b;
//	}*/
//	//初始化列表初始化属性
//	person(int a, int b) :m_a(a), m_b(b) {
//
//	}
//
//
//
//
//	int  m_a;
//	int m_b;
//};
//
//void test01() {
//	/*person p1(10, 20);*/
//	person p1(10, 20);
//	cout << p1.m_a << p1.m_b << endl;
//}
//
//int main() {
//
//	test01();
//
//	system("pause");
//	return 0;
//}



//类对象作为类成员

//cpp中成员可以是另一个对象的类，我们称该对象成员为对象成员

//手机类
//class phone
//{
//	//手机名
//public:
//
//	phone (string pname) {
//		m_pname = pname;
//		cout << "手机" << endl;
//	}
//	~phone() {
//		cout << "手机析构" << endl;
//	}
//	string m_pname;
//};
//
//
////人类
//class person
//{
//	
//public:
//	//phone m_phone=pname 隐式转化
//	person(string name, string pname) :m_name(name), m_phone(pname) {
//		cout << "人" << endl;
//	}
//	~person() {
//		cout << "人析构" << endl;
//	}
//	//姓名
//	string m_name;
//	//手机
//	phone m_phone;
//
//
//};
////当其他类的对象作为本类成员，构造的时候先构造对象再构造自身
//void test01() {
//	person p1("sd", "sd");
//}
//
//int main() {
//	test01();
//
//
//	system("pause");
//	return 0;
//
//}

//静态成员


//静态成员变量



//在编译阶段分配内存



//class person
//{
//public:
//	
//	static int m_a;
//
//private:
//	static int m_b;//类外访问不到私有成员变量
//
//
//};
////类内声明，类外初始化
//int person:: m_a = 100;
//int person::m_b = 200;
//
//
//void test01() {
//	person p1;
//	cout << "m_a为" << p1.m_a << endl;
//	person p2;
//	p2.m_a = 200;
//		cout << "m_a为" << p1.m_a << endl;
//}
//void test02() {
//	//所有对象共享同一份数据
//
//	//静态成员变量有两种访问方式
//
//	//1.通过对象访问
//	person p;
//	cout << p.m_a << endl;
//	//2.通过类名访问
//	cout << person::m_a << endl;
//}
//
//
//
//
//int main() {
//
//	//test01();
//	test02();
//
//	system("pause");
//	return  0;
//}



//静态成员函数

//所有对象共享一个函数

//静态成员函数只能访问静态成员变量

class person
{
public:
	//静态成员函数  和所有对象共享一个入口 因此不可以访问非静态成员变量
	static void func() {
		m_a = 1000;//静态成员函数可以访问 静态成员变量
		//m_b = 1000;//静态成员函数 不可以访问 非静态成员变量

		cout << "static void func 调用" << endl;
	}

	//静态成员变量
	static int m_a;

	//非静态成员变量
	int m_b;


	//静态成员函数也是有访问权限的
private:
	static void func2() {
		cout << "static  void func2调用" << endl;
	}
};
int person::m_a = 100;


//两种访问方式
void test01() {
	//1.通过对象访问
	person p;
	p.func();
	//2.通过类名访问
	person::func();

}

int main() {



	system("pause");
	return 0;
}