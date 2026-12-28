#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t, ret;
    cin >> t;
    string s1;
    while (t > 0)
    {
        cin >> ret;
        cin >> s1;
        reverse(s1.begin(), s1.end());
        cout << s1 << endl;
        t--;
    }
}