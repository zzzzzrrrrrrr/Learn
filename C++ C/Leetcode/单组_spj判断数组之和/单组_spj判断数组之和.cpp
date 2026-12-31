#include <iostream>
using namespace std;

int main() {
    int n, m;
    scanf("%d%d", &n, &m);
    int a = m / n;
    while (n--) {
        if (n == 0) {
            printf("%d", m);
        }
        else {
            m -= a;
            printf("%d ", a);
        }
    }
    return 0;
}