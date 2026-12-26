#include <iostream>
using namespace std;


int testab(int a, int b)
{
    int key = a + b;
    return key;
}

int main()
{
    int a, b;
    cin >> a >> b;
    int ret = testab(a, b);
    cout << ret << endl;
}

//·½·¨¶ş
/*int main()
{
    int a, b;
    cin >> a >> b;
    int key = a + b;
    cout << key << endl;
}*/