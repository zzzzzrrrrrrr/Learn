#include<iostream>
#include<algorithm>

using namespace std;

/*int globalVar = 1;
static int staticGlobalVar = 1;

void Test()
{
	static int staticVar = 1;

	int localVar = 1;
	int num1[10] = { 1, 2, 3, 4 };

	char char2[] = "abcd";

	//pChar3本身是在栈内的，但是他的指针却指向常量区的字符串"abcd"，所以在常量区
	const char* pChar3 = "abcd";

	int* ptr1 = (int*)malloc(sizeof(int) * 4);
	int* ptr2 = (int*)calloc(4, sizeof(int));
	int* ptr3 = (int*)realloc(ptr2, sizeof(int) * 4);
	
	free(ptr1);
	free(ptr3);
}*/

//////////////////////////////////////////////////////////////////////////////

/*int main()
{
	int* p1 = new int;
	int* p2 = new int[10];

	delete p1;
	delete[] p2;

	int* p3 = new int(0);
	int* p4 = new int[10] {0};
	int* p5 = new int[10] {1, 2, 3, 4, 5};

	delete p3;
	delete[] p4;
	delete[] p5;

	return 0;
}*/

/*class A
{
public:
	A(int a1,int a2 = 0)
		:_a1(a1)
		,_a2(a2)
	{
		cout << "A(int a1 = 0,int a2 = 0)" << endl;
	}

	A(const A& aa)
		:_a1(aa._a1)
	{
		cout << "A(const A& aa)" << endl;
	}

	A& operator=(const A& aa)
	{
		cout << "A& operator=(const A& aa)" << endl;
		if (this != &aa)
		{
			_a1 = aa._a1;
		}
		return *this;
	}
private:
	int _a1 = 1;
	int _a2 = 1;
};

int main()
{
	A* p1 = new A(1);
	A* p2 = new A(2, 2);

	A aa1(1, 1);
	A aa2(2, 2);
	A aa3(3, 3);
	A* p3 = new A[3]{ aa1,aa2,aa3 };
	
	A* p4 = new A[3]{ A{1,1},A{2,2},A{3,3} };

	A* p5 = new A[3]{ {1,1},{2,2},{3,3} };

	return 0;
}*/

//////////////////////////////////////////////////////////////////////////////

