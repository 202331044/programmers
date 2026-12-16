#include <string>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

int get_num(int e1, int e2, int op)
{
    if(op == 0) return e1 + e2;
    if(op == 1) return e1 - e2;
    if(op == 2) return e1 * e2;
    if(op == 3) return (e2 == 0) ? 0 : (e1 / e2);
}

int solution(int N, int number) {
    const int MAX = 8;
    vector<set<int>> dp(MAX + 1);
    
    int num = N;
    for(int i = 0; i < MAX; ++i)
    {
        if(num == number) return i + 1;
        dp[i + 1].insert(num);
        num = num * 10 + N; 
    }
    
    for(int i = 1; i <= MAX; ++i)
    {
        for(int j = 1; j < i; ++j)
        {
            for(int e1: dp[j])
            {
                for(int e2: dp[i - j])
                {
                    for(int k = 0; k < 4; ++k)
                    {
                        int num = get_num(e1, e2, k);
                        if(num == number) return i;
                        dp[i].insert(num);
                    }
                }
            }
        }
    }

    return -1;
}
