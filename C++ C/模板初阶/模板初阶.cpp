#include<iostream>

using namespace std;

//模板类型
/*template<class T>
void Swap(T& x, T& y)
{
	T tmp = x;
	x = y;
	y = tmp;
}

//类型最好相同
template<typename T1,typename T2>
void func(const T1& x, const T2& y)
{

}

//函数模板生成函数 -> 模板实例化
template<class T>
T Add(const T& left,const T& right)
{
	return left + right;
}

template<class T1,class T2>
T1 Add(const T1& left, const T2& right)//T2 Add(const T1& left, const T2& right)
{
	return left + right;
}

int main()
{
	int i = 1, j = 2;
	double m = 1.1, n = 2.2;
	Swap(i, j);
	Swap(m, n);

	func(i, m);
	func(i, j);

	int a1 = 10, a2 = 20;
	double d1 = 10.1, d2 = 20.1;

	//推导实例化(强制类型转换解决推导冲突问题)
	cout << Add(a1, (int)d1) << endl;
	cout << Add((double)a1, d1) << endl;

	//显示实例化
	cout << Add<int>(a1,d1) <<endl;
	cout << Add<double>(a1, d1) << endl;

	return 0;
}*/

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//类模板
template<typename T>
class Stack
{
	//类内成员定义
public:
	Stack(int n = 4)
		:_array(new T[n])
		,_size(0)
		,_capacity(n)
	{}
	~Stack()
	{
		delete[] _array;
		_array = nullptr;
		_size = _capacity = 0;
	}
	void Push(const T& x)
	{
		if (_size == _capacity)
		{
			T* tmp = new T[_capacity * 2]; 
			memcpy(tmp, _array, sizeof(T)* _size);
			delete[] _array;

			_array = tmp;
			_capacity *= 2;
		}
		_array[_size++] = x;
	}
private:
	T* _array;
	size_t _capacity;
	size_t _size;
}; 

int main()
{
	Stack<int> st;
	st.Push(1);
	st.Push(2);
	st.Push(3);

	Stack<double>st1;
	st1.Push(1.1);
	st1.Push(2.2);
	st1.Push(3.3);

	return 0;
}