// 谁进线下了
#include <iostream>

using namespace std;

int t, n, s, r1, r2;

// n场比赛，第二名s分，返回两个数
void judge(int n, int s, int &result1, int &result2)
{
    result1 = 0;
    result2 = 0;
    int r, c, rank, allscore;// int r, c, rank, allscore = 0;的意思是只对allscore初始化
    rank = 0;
    allscore = 0;
    // 循环n场比赛记录
    for (int i = 0; i < n; i++)
    {
        scanf("%d%d", &r, &c);
        if (r==1) rank += 1;
        allscore += c;
    }
    if (rank * 2 >= n) result1 = 1;
    if (allscore >= s + 50) result2 = 1;
}

int main()
{
    scanf("%d", &t);
    // t组数据
    for (int i = 0; i < t; i++)
    {
        scanf("%d%d", &n, &s);
        judge(n, s, r1, r2);
        printf("%d %d\n", r1, r2);
    }
    return 0;
}