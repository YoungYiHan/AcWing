// 点棋格 yxc
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

const int N = 110;

int n, m, s;
bool st[N][N][4];
int dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};// 方向映射，巧妙

// 获取(x1, y1) -> (x2, y2)是什么方向
int get_dir(int x1, int y1, int x2, int y2)
{
    for (int i = 0; i < 4; i ++ )
        if (x1 + dx[i] == x2 && y1 + dy[i] == y2)
            return i;
    return -1;// 4种方向都不是 -> 违规
}

// 加上(x, y, d)后能加多少分
int calc_score(int x, int y, int d)
{
    if (d > 1)
    {
        // 将2,3方向转换成0,1方向 -> 巧妙
        x += dx[d], y += dy[d];
        d ^= 2;// 异或2的作用 -> 取反方向
    }

    int res = 0;
    if (d == 0)
    {
        // 一条边可能围成两个格子
        if (st[x][y][3] && st[x - 1][y][3] && st[x][y - 1][0])
            res ++ ;
        if (st[x][y][1] && st[x - 1][y][1] && st[x][y + 1][0])
            res ++ ;
    }
    else
    {
        if (st[x][y][0] && st[x][y + 1][0] && st[x - 1][y][1])
            res ++ ;
        if (st[x][y][2] && st[x][y + 1][2] && st[x + 1][y][1])
            res ++ ;
    }

    return res;
}

int main()
{
    scanf("%d%d%d", &n, &m, &s);

    int player = 0, a = 0, b = 0;// player是当前应该走的人
    bool exists = false;// 是否有违规
    // s步
    for (int i = 1; i <= s; i ++ )
    {
        int t, x1, y1, x2, y2;
        scanf("%d%d%d%d%d", &t, &x1, &y1, &x2, &y2);
        int d = get_dir(x1, y1, x2, y2);

        if (d == -1 || t != player || st[x1][y1][d])
        {
            // 违规直接输出第几步违规
            printf("%d ", i);
            exists = true;
        }
        else // 不违规
        {
            st[x1][y1][d] = st[x2][y2][d ^ 2] = true;// 巧妙，反方向关系是：0 <-> 2; 1 <-> 3
            int score = calc_score(x1, y1, d);
            if (score)
            {
                // 当前玩家得分，分加到他名下，并且不换人
                if (player == 0) a += score;
                else b += score;
            }
            else player ^= 1;// 换人
        }
    }

    if (exists) puts("");
    else puts("-1");

    printf("%d %d\n", !(a > b), max(a, b));
    return 0;
}
