#include<iostream>

using namespace std;

class Solution
{
public:
	int firstonly(string s) 
	{	
		int count[26] = { 0 };
		for(auto ch : s)
		{
			count[ch - 'a']++;
		}
		for (size_t i = 0; i < s.size(); i++)
		{
			if (count[s[i] - 'a'] == 1)
				return i;
		}
	}
};

int main()
{

	return 0;
}