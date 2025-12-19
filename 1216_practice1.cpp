// 早鸟会 -> 已通过
/*
#include <iostream>

using namespace std;

int n, m, d, c;

int main()
{
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        cin >> m >> d >> c;
        if (m > 7 || (m == 7 && d > 11)) printf("Too late!\n");
        else
        {
            // 早鸟价
            if (m < 6 || (m == 6 && d <= 20))
            {
                if (c < 1800) printf("Need more!\n");
                else if (c == 1800) printf("Ok!\n");
                else printf("^_^\n");
            }
            else
            {
                if (c < 2000) printf("Need more!\n");
                else if (c == 2000) printf("Ok!\n");
                else printf("^_^\n");
        
            }
        }
    }

    return 0;
}
*/

// 学习yxc代码
// 思路大体一致，通过定义int need 让代码更简洁
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;

    while (n -- )
    {
        int m, d, c;
        cin >> m >> d >> c;

        if (m > 7 || m == 7 && d > 11) cout << "Too late!" << endl;
        else
        {
            int need;
            if (m < 6 || m == 6 && d <= 20) need = 1800;
            else need = 2000;

            if (c < need) cout << "Need more!" << endl;
            else if (c > need) cout << "^_^" << endl;
            else cout << "Ok!" << endl;
        }
    }

    return 0;
}