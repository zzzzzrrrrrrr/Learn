#include<iostream>

using namespace std;

class Solution 
{
public:
	bool isLetter(char ch)
	{
		if (ch >= 'a' && ch <= 'z')
		{
			return true;
		}
		if (ch >= 'A ' && ch <= 'Z')
		{
			return true;
		}
		return false;
	}
	string key(string s)
	{
		int left = 0, right = s.size() - 1;
		while(left < right)
		{ 
		while(left <right && !isLetter(s[left]))
		{ 
			++left;
		}
		while(left < right && !isLetter(s[right]))
		{
			--right;
		}
		swap(s[left++], s[right--]);
		}
		return s;
	}
};

int main()
{


	return 0;
}