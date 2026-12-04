#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<assert.h>
#include<iostream>
using namespace std;	

namespace stg
{
	class String
	{
	public:
		typedef char* iterator;
		typedef const char* const_iterator;
		iterator begin()
		{
			return _str;
		}
		const_iterator begin()const
		{
			return _str;
		}

		iterator end()
		{
			return _str + _size;
		}

		const_iterator end()const
		{
			return _str + _size;
		}

		//String()
		//	:_str(nullptr)
		//	, _size(0)
		//	, _capacity(0)
		//{}
		//String()
		//	:_str(new char[1] {'\0'})//要求不能是nullptr得有一个字符所以new开了一个字符
		//	, _size(0)
		//	, _capacity(0)
		//{}

		void swap(String& s)
		{
			std::swap(_str, s._str);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}

		String(const char* str = "")//这引用"""必须要有
		{
			_size = strlen(str);

			_capacity = _size;
			_str = new char[_capacity + 1];//capacity不包含\0
			strcpy(_str, str);//strcpy是先拷贝再判断
		}

		/*String(const String& s)
		{
			_str = new char[s._capacity + 1];
			strcpy(_str, s._str);
			_size = s._size;
			_capacity = s._capacity;
		}*/

		String(const String& s)
		{
			String tmp(s._str);
			swap(tmp);
		}

		/*String& operator=(const String& s)
		{
			delete[] _str;
		
			_str = new char[s._capacity +1];
			strcpy(_str, s._str);
			_size = s._size;
			_capacity = s._capacity;

			return* this;
		}*/

		/*String& operator=(const String& s)
		{
			if (this != &s)
			{
				String tmp(s._str);

				return *this;
			}
		}*/

		String& operator=(String tmp)
		{
			swap(tmp);
			return *this;
		}

		~String()
		{
			delete[] _str;
			_str = nullptr;
			_size = _capacity = 0;
		}

		const char* c_str() const
		{
			return _str;
		}

		void clear()
		{
			_str[0] = '\0';
			_size = 0;
		}

		 size_t size() const
		{
			return _size;
		}

		size_t capacity() const
		{
			return _capacity;
		}

		char& operator[](size_t pos)
		{
			assert(pos < _size);

			return _str[pos];
		}

		const char& operator[](size_t pos) const
		{
			assert(pos < _size);

			return _str[pos];
		}

		void reserve(size_t n);

		void push_back(char ch);
		void append(const char* str);

		String& operator+=(char ch);
		String& operator+=(const char* str);

		void insert(size_t pos, char ch);
		void insert(size_t pos , const char* str);

		void erase(size_t pos, size_t len = npos);

		size_t find(char ch, size_t pos = 0);
		size_t find(const char* str, size_t pos = 0);
	
		String substr(size_t pos, size_t len = npos);

	private:
		//char _buff[20];//存储小段数据
		char* _str;//数据超出字节转录
		size_t _size;
		size_t _capacity;

		const static size_t npos = -1;
	};
	bool operator<(const String& s1, const String& s2);
	bool operator<=(const String& s1, const String& s2);
	bool operator>(const String& s1, const String& s2);
	bool operator>=(const String& s1, const String& s2);
	bool operator!=(const String& s1, const String& s2);
	bool operator==(const String& s1, const String& s2);

	ostream& operator<<(ostream& out, const String& s);
	istream& operator>>(istream& in, String& s);

	void test_string1();
	void test_string2();
}