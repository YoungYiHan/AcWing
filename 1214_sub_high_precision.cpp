#include <iostream>
#include <vector>

using namespace std;

const int N = 1e6 + 10;

vector<int> sub(vector<int> &A, vector<int> &B)
{
    // c为答案
    vector<int> C;
    // t为进位
    int t = 0;
    for (int i = 0; i < A.size(); i++)
    {
        t = A[i] - t;
        // 不超过B的范围
        if (i < B.size()) t -= B[i];
        // 取当前位的答案
        C.push_back((t + 10) % 10);

        // 判断借位
        if (t < 0) t = 1;
        else t = 0;

    }
    // 去除前导0。如果结果就是0，则要保留，所以C.size() > 1
    while (C.size() > 1 && C.back() == 0) C.pop_back();
    
    return C;
}

// 判断是否有A >= B
bool cmp(vector<int> &A, vector<int> &B)
{
    if (A.size() != B.size())  return A.size() > B.size();
    // 位数相同，从高位开始比
    for (int i = A.size() - 1; i >= 0; i--)
    {
        if (A[i] != B[i]) return A[i] > B[i];
    }
    // 相等
    return true;
    
}

int main()
{
    string a, b;
    vector<int> A,B;

    cin >> a >> b;// a = '123456'
    for (int i = a.size() - 1; i >= 0; i--) A.push_back(a[i] - '0');// A = 654321
    for (int i = b.size() - 1; i >= 0; i--) B.push_back(b[i] - '0');

    if (cmp(A, B))
    {
        auto C = sub(A, B);

        for (int i = C.size() - 1; i >= 0; i--) printf("%d", C[i]);
    }
    else
    {
        auto C = sub(B, A);
        printf("-");
        for (int i = C.size() - 1; i >= 0; i--) printf("%d", C[i]);
    }
    
    return 0;
}

