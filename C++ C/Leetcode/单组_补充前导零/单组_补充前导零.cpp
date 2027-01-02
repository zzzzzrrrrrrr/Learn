#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
using namespace std;

int main()
{
    string a;
    cin >> a;
    int n = 9 - a.size();
    while (n--)
    {
        cout << "0";
    }
    cout << a;
}

//这个也可以
/*int main() 
{
    long n;
    scanf("%ld", &n);
    printf("%09ld", n);
    return 0;
}*/