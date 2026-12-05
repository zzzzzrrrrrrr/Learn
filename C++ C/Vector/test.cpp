#include<iostream>
#include<vector>

using namespace std;

void test_vector1()
{
	vector<int> v1;
	vector<int> v2(10, 1);//一个数组有10个1

	vector<int> v3(++v2.begin(), --v2.end());//舍弃了v2的第一个和最后一个

	for (int i = 0; i < v3.size(); i++)
	{
		cout << v3[i] << " ";
	}
	cout << endl;

	vector<int>::iterator ret = v3.begin();
	while (ret != v3.end())
	{
		cout << *ret << " ";
		++ret;
	}
	cout << endl;

	for (auto key : v3)//auto可获取v3的类型
	{
		cout << key << " ";
	}
	cout << endl;
}

void test_vector2()
{
	vector<int> v(10, 1);
	
	v.reserve(20);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.reserve(15);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.reserve(5);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	//调试结果最后只剩5个1
	v.resize(15, 6);
	v.resize(25, 9);
	v.resize(5);

}

void test_vector3()
{
	vector<int> v(10, 1);
	v.push_back(2);//最后插入个2
	v.insert(v.begin(), 0);//前面插数字

	for (auto ret : v)
	{
		cout << ret << " ";
	}
	cout << endl;

	v.clear();
	int x;
	cin >> x;
	v.push_back(x);

	vector<int> v1(5, 0);
	for (size_t i = 0; i < 5; i++)
	{
		cin >> v1[i];
	}
	for (auto e : v1)
	{
		cout << e << ",";
	} 
	cout << endl;
 }

void test_vector4()
{
	vector<string> v1;
	string s1("xxxx");
	v1.push_back(s1);
	
	v1.push_back("yyyyy");
	for(const auto& e : v1)//在这个变量e不需要改变的时候要加上const防止string等类型的情况时有多少个对象都深拷贝一次
	{
		cout << e << " ";
	}
	cout << endl;

	//二维数组
	vector<int> v(10, 6);
	vector<vector<int>> vv(10,v);
	vv[2][1] = 2;
	for (size_t i = 0; i < vv.size(); i++)
	{
		for (size_t j = 0; j < vv[i].size(); ++j)
		{
			cout << vv[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
}

int main()
{
	test_vector1();
	test_vector2();
	test_vector3();
	test_vector4();

	return 0;
}

