#define _CRT_SECURE_NO_WARNINGS

#include"string.h"


/*class String
{
public:
	char& operator[](size_t i)//没有char&会报错
	{
		return _str[i];
	}
private:
	char* _str;
	size_t _size;
	size_t _capacity;
};

int main()
{
	string s1;
	string s2("1111111");
	string s3(s2);
	
	string s4("hello world");
	string s5(s4);
	
	string s6(s2, 6, 15);//?
	string s7(s2, 6);//?

	string s8("hello world", 5);
	string s9(20, 'x');

	cout << s1 << endl;
	cout << s2 << endl;
	cout << s3 << endl;
	
	cout << s4 << endl;
	cout << s5 << endl;
	
	cout << s6 << endl;
	cout << s7 << endl;
	
	cout << s8 << endl;
	cout << s9 << endl;

	return 0;
}*/

/////////////////////////////////////////////////////////////////////////////////

/*void testString()
{
	string s1;
	string s2("hello world");

	//1.常规遍历数组（只能在数组的情况遍历，换成其他数就要用其他方法）
	for (size_t i = 0; i < s2.size(); i++)
	{
		cout << s2[i] << " ";
	}
	cout << endl;

	string::iterator it = s2.begin();
	while (it != s2.end())
	{
		cout << *it << " ";
		++it;
	}
	cout << endl;

	//2.链表(函数名不能和上面的it一样会重定义)
	list<int> lt = { 1,2,3,4,5,6,7 };
	list<int>::iterator lit = lt.begin();//begin()很重要(易忘[相当于begin指针]end()也是)
	while (lit != lt.end())
	{
		cout << *lit << " ";
		cout << *lit << " ";
		cout << *lit << " ";
		++lit;
	}
	cout << endl;

	//3.范围for用于容器和数组(字符自动赋值迭代，自动判断结束)
	//auto不支持定义两个不同类型的变量
	for(auto& ch : s2)
	{
		cout << ch << " ";
	}
	cout << endl;
	//如果auto不加引用会导致指向的s2没有变化(类似修改局部变量)
	//for(auto& 变量名:变量名)可修改
	//for(auto 变量名:变量名)只能遍历
}

int main()
{
	testString();
	return 0;
}*/

////////////////////////////////////////////////////////////////////////////////////////
//四种迭代器(正反向迭代器)
//1.iterator
//2.const_iterator
//3.reverse_iterator
//4.const_reverse_iterator

/*void testString1()
{
	string s2("hello world");
	string::iterator it = s2.begin();
	while (it != s2.end())
	{
		cout << *it << " ";
		++it;
	}
	cout << endl;

	string::reverse_iterator rit = s2.rbegin();
	while (rit != s2.rend())
	{
		cout << *rit << " ";
		++rit;//反向迭代器让这一步反向遍历
	}
	cout << endl;

	const string s3("hello world");//区别
	string::const_iterator cit = s3.begin();
	//auto cit = s3.begin();
	while (cit != s3.end())
	{
		cout << *cit << " ";
		++cit;
	}
	cout << endl;

	string::const_reverse_iterator rcit = s3.rbegin();
	//auto rcit = s3.rbegin();
	while (rcit != s3.rend())
	{
		cout << *rcit << " ";
		++rcit;//反向迭代器让这一步反向遍历
	}
	cout << endl;
}

int main()
{
	testString1(); 
	return 0;
}*/

///////////////////////////////////////////////////////////////////////////
//capacity
/*class String
{
public:
	String()
		:_str(nullptr)
		,_size(0)
		,_capacity(0)
	{}
	String(const char* str)
	{
		_size = strlen(str);
		//capacity不包含\0
		_capacity = _size;
		_str = new char[_capacity + 1];
		strcpy(_str, str);
	}

private:
	//char _buff[20];//存储小段数据
	char* _str;//数据超出字节转录
	size_t _size;
	size_t _capacity;
};*/

/*void Testpushback()
{
	string s;
	s.reserve(100);

	size_t sz = s.capacity();
	cout << "capacity change: " << sz << endl;;

	cout << "making s grow:" << endl;
	for (int i = 0; i < 100; i++)
	{
		s.push_back('c');
		if (sz != s.capacity())
		{
			sz = s.capacity();
			cout << "capacity change"  << sz<< endl;
		}
	}
}

//Linux环境下的C++编译器会在空间上做出优化(缩容)
void test_string1()
{
	string s1;
	string s2("hello world");

	//变量名.容器()（这个括号是语法问题）
	cout << s2.length() << endl;
	cout << s2.size() << endl;

	cout << s2.max_size() << endl;

	cout << s2.capacity() << endl;

	string s3("xxxxxxxxxxxxxxxx");
	Testpushback();
}

//运行看结果变化
void test_string2()
{
	string s("hello world");

	s.push_back(' ');
	s.push_back('x');
	s.append("yyyyyy");
	cout << s << endl;

	s += 'x';
	s += "33";
	cout << s << endl;

	s.insert(5, " woc ");
	cout << s << endl;

	s.insert(10, " c ");
	cout << s << endl;

	s.erase(3, 1);
	cout << s << endl;
	
	s.erase(0, 2);
	cout << s << endl;

	s.erase(s.begin());
	cout << s << endl;

	s.erase(--s.end());
	cout << s << endl;

	s.erase(--s.end());
	cout << s << endl;

	s.erase(s.size() - 1,1);
	cout << s << endl;

	s.erase(20);
	cout << s << endl;

	string ss("hello world");
	ss.replace(5, 4, "%%");
	cout << ss << endl;

	string sss("hello world hello zr");
	size_t pos = sss.find(' ');//find也是c++中的一个stl内容
	while (pos != string::npos)
	{
		sss.replace(pos, 1, "%%");
		pos = sss.find(' ', pos + 2);
	}
	cout << sss << endl;

	string tmp;
	tmp.reserve(sss.size());
	for (auto ch : sss)
	{
		if (ch == ' ')
			tmp += "%%";
		else
			tmp += ch;
	}
	cout << tmp << endl;

	sss.swap(tmp);
	cout << sss << endl;

	/*string file;
	cin >> file;
	FILE* fout = fopen(file.c_str(), "r");
	char ch = fgetc(fout);
	while (ch != EOF)
	{
		cout << ch;
		ch = fgetc(fout);
	}
	fclose(fout);
}
/*
void test_string3()
{
	string s("test.cpp.zip");
	//find
	size_t pos = s.find('.');
	//rfind在倒着遍历的时候读取结果能用
	//size_t pos = s.rfind('.');

	//substr
	string ret = s.substr(pos);
	//若是加上pos结果会有所变化（读取的数）
	//string ret = s.substr(pos, 2)

	cout << ret << endl;

	std::string str("replace");
	std::size_t found = str.find_first_of("abcd");//find_first_of
	while (found != std::string::npos)
	{
		str[found] = '*';
		found = str.find_first_of("abcd", found + 1);
	}
	std::cout << str << endl;

	char buff[] = "hello \\n world";

	std::string str1("/usr/bin/man");
	std::string str2("c:\\windows\\winhelp.exe");

	string s1 = s + " test.zip ";
	cout << s1 << endl;

	string s2 = " test.zip " + s;
	cout << s2 << endl;
}

int main()
{
	test_string1();
	test_string2();
	test_string3();

	string str;
	//cin str;
	//getline输入
	getline(cin, str);
	//getline(cin, str,'\0');

	size_t pos = str.rfind(" ");
	cout << str.size() - (pos + 1);

	return 0;
}*/

namespace stg {


	void stg::String::reserve(size_t n)
	{
		if (n > _capacity)
		{
			char* tmp = new char[n + 1];
			strcpy(tmp, _str);
			delete[] _str;//释放旧空间
			_str = tmp;
			_capacity = n;
		}
	}

	void stg::String::push_back(char ch)
	{
		if (_size == _capacity)
		{
			reserve(_capacity == 0 ? 4 : _capacity * 2);
		}
		_str[_size] = ch;
		++_size;
	}

	void stg::String::append(const char* str)
	{
		size_t len = strlen(str);
		if (_size + len == _capacity)
		{
			reserve(_size + len > 2 * _capacity ? _size + len : 2 * _capacity);
		}
		strcpy(_str + _size, str);
		_size += len;
	}

	stg::String& stg::String::operator+=(char ch)
	{
		append(_str);
		return*this;
	}

	stg::String& stg::String::operator+=(const char* str)
	{
		append(_str);
		return*this;
	}

	void stg::String::insert(size_t pos, char ch)
	{
		assert(pos <= _size);
		size_t end = _size;
		if (_capacity < end + _size)
		{
			reserve(_capacity = 0 ? 4 : _capacity * 2);
		}
		while (end >= pos)
		{
			_str[end + 1] = _str[pos];
			--end;
		}
		_str[pos] = ch;
	}

	void stg::String::insert(size_t pos, const char* str)
	{
		assert(pos <= _size);

		size_t len = strlen(str);
		if (len == 0)
			return;
		if (_size + len > _capacity)
		{
			reserve(_size + len > 2 * _capacity ? _size + len : 2 * _capacity);
		}
		size_t end = _size + len;
		while (end > pos + len - 1)
		{
			_str[end] = _str[end - len];
			--end;
		}
		for (size_t i = 0; i < len; i++)
		{
			_str[pos + i] = str[i];
		}
	}

	void String::erase(size_t pos, size_t len)
	{
		assert(pos < _size);
		if (len >= _size - pos)
		{
			_str[pos] = '\0';
			_size = pos;
		}
		else
		{
			for (size_t i = pos + len; i <= _size; i++)
			{
				_str[i - len] = _str[i];
			}
			_size -= len;
		}
	}

	size_t String::find(char ch, size_t pos)
	{
		for (size_t i = pos; i < _size; i++)
		{
			if (_str[i] == ch)
			{
				return i;
			}
		}
		return npos;
	}

	size_t String::find(const char* str, size_t pos)
	{
		assert(pos < _size);
		const char* ptr = strstr(_str + pos, str);
		if (str == nullptr)
		{
			return npos;
		}
		else
		{
			return ptr - _str;
		}
	}

	String String::substr(size_t pos, size_t len)
	{
		assert(pos < _size);
		if (len > _size - pos)
		{
			len = _size - pos;
		}
		String sub;
		sub.reserve(len);
		for (size_t i = 0; i < len; i++)
		{
			sub += _str[pos + i];
		}
		return sub;
	}

	bool operator<(const String& s1, const String& s2)
	{
		return strcmp(s1.c_str(), s2.c_str()) < 0;
	}

	bool operator<=(const String& s1, const String& s2)
	{
		return s1 <= s2 || s1 == s2;
	}

	bool operator>(const String& s1, const String& s2)
	{
		return !(s1 <= s2);
	}

	bool operator>=(const String& s1, const String& s2)
	{
		return !(s1 < s2);
	}

	bool operator==(const String& s1, const String& s2)
	{
		return strcmp(s1.c_str(), s2.c_str()) == 0;
	}

	bool operator!=(const String& s1, const String& s2)
	{
		return !(s1 == s2);
	}

	//流插入
	ostream& operator<<(ostream& out, const stg::String& s)
	{
		for (auto ch : s)
		{
			out << ch;
		}
		return out;
	}

	//流提取
	istream& operator>>(istream& in, stg::String& s)
	{
		//要先清理但不删内存空间
		s.clear();

		char ch;
		in >> ch;
		ch = in.get();
		while (ch != ' ' && ch != '\n')
		{
			s += ch;

			//in >> ch;
			ch = in.get();
		}
		return in;
	}

	void test_string1()
	{
		stg::String s1;
		stg::String s2("hello world");
		cout << s1.c_str() << endl;
		cout << s2.c_str() << endl;

		for (size_t i = 0; i < s2.size(); i++)
		{
			s2[i] += 2;
		}
		cout << s2.c_str() << endl;
		for (auto e : s2)
		{
			cout << e << "";
		}
		cout << endl;

		stg::String::iterator it = s2.begin();
		while (it != s2.end())
		{
			cout << *it << " ";
			++it;
		}
		cout << endl;
	}

	void test_string2()
	{
		stg::String s1("hello world");
		cout << s1.c_str() << endl;

		s1 += " hey";
		cout << s1.c_str() << endl;

		s1 += " guys";
		cout << s1.c_str() << endl;
	}

}


