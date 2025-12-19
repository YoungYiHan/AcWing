#include <iostream>

using namespace std;

const int N = 100010;

int n, m;
int a[N], s[N];

int main()
{
    scanf("%d%d", &n, &m);
    // 读取这n个数
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    //printf("测试a[0]%d\n", a[0]);

    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];

    while (m--)
    {
        int l, r;
        scanf("%d%d", &l, &r);
        printf("%d\n", s[r] - s[l - 1]);
    }

    return 0;
}