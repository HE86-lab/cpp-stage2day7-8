#include<iostream>
using namespace std;
//拷贝函数的调用时机


//class person
//{
//public:
//	person() {
//		cout << "默认构造函数的调用" << endl;
//	}
//	person(int age)
//	{
//		age1 = age;
//		cout << "有参构造函数的调用" << endl;
//	}
//	person(const person& p) {
//		age1 = p.age1;
//		cout << "拷贝函数的调用" << endl;
//	}
//	~person() {
//		cout << "析构函数的调用" << endl;
//	}
//public:
//	int age1;
//};
//
//
////使用一个已经创建完毕的对象来初始化一个新对象
//
//void test01() {
//	person p1(20);
//	person p2 = p1;
//	cout << "p2的年龄为：" << p2.age1 << endl;
//}
////值传递的方式给函数参数传值
//void dowork(person p) {
//
//}
//void test02() {
//	person p;
//	dowork(p);//把p拷贝一份放到参数p中（这个p实际上是另一个人）相当于我们把p拷贝了一份给p即（person p（p））
//}
//
////值方式返回局部对象
//person do2() {
//	person p1;
//	return p1;
//}
//void test03() {
//	person p = do2();
//}
//int main() {
//	test01();
//	test02();
//	test03();
//	system("pause");
//	return 0;
//}


//创建一个类，cpp编译器会给每个类都添加至少三个函数
//默认构造
//析构函数
//拷贝构造函数


//构造函数调用规则(只要创建对象构造函数就调用
//如果用户定义了有参构造函数，cpp不再提供无参构造，但是会提供默认拷贝构造

//如果用户定义拷贝构造函数，cpp就不会提供其他构造函数

//class person
//{
//public:
//	person() {
//		cout << "默认构造函数调用" << endl;
//   }
//	person(int  age) {
//		m_age = age;
//	}
//	/*person(const person& p) {
//		m_age = p.m_age;
//		cout << "拷贝构造函数调用" << endl;
//	}*/
//	~person() {
//		cout << "析构函数调用" << endl;
//	}
//	int m_age;
//};
//void test01() {
//	person p;
//	p.m_age = 18;
//
//	person p2(p);
//	cout << "p2的年龄为：" << p2.m_age << endl;
//}
//
//int main() {
//	 test01();
//
//	system("pause");
//	return 0;
//}



//深拷贝和浅拷贝

//浅拷贝：简单的赋值操作

//深拷贝：在堆区重新申请空间，进行拷贝操作

class person
{
public:
	person() {
		cout << "拷贝构造函数" << endl;
	}
	person(int age,int high) {
		m_age = age;
		m_high = new int(high);
		cout << "有参构造函数的调用" << endl;
	}
	person(const person& p) {


		m_age = p.m_age;
		cout << "拷贝构造函数的调用" << endl;

		m_high = new int(*p.m_high);
	}
	~person() {

		//析构代码，将堆区开辟的数据做释放
		if (m_high != NULL) {
			delete m_high;
			m_high = NULL;//浅拷贝带来的问题是堆区内存重复释放
		}
		cout << "析构函数的调用" << endl;
	}
	int m_age;
	int* m_high;
};

void test01() {
	person p1(18,160);
	cout << "p1的年龄为" << p1.m_age<<*p1.m_high << endl;
	person p2(p1);
	cout << "p2的年龄为" << p2.m_age <<*p2.m_high <<endl;
}
int main() {
	test01();




	system("pause");
	return 0;
}

//如果属性有在堆区开辟的，一定要自己提供拷贝构造函数，防止浅拷贝带来的问题
