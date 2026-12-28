#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int get_flip_count(
    const int INF,
    const int& mask, 
    const vector<vector<int>>& target,
    vector<vector<int>>& board
)
{
    int cnt = 0;
    int n = board.size();
    int m = board[0].size();
    
    for(int i = 0; i < n; ++i)
    {
        if(mask & (1 << i))
        {
            for(int j = 0; j < m; ++j)
                board[i][j] ^= 1;
            cnt++;
        }
    }        
    
    for(int j = 0; j < m; ++j)
    {
        if(board[0][j] != target[0][j])
        {
            for(int i = 0; i < n; ++i)
                board[i][j] ^= 1;            
            cnt++;
        }
    }
    
    for(int i = 0; i < n; ++i)
        for(int j = 0; j < m; ++j)
            if(board[i][j] != target[i][j])
                return INF;
    
    return cnt;
}

int solution(vector<vector<int>> beginning, vector<vector<int>> target) {
    int n = beginning.size();
    int m = beginning[0].size();
    
    const int INF = m * n + 1;
    int answer = INF;
    
    for(int mask = 0; mask < (1 << n); ++mask)
    {
        vector<vector<int>> board = beginning;
        int cnt = get_flip_count(INF, mask, target, board);
        answer = min(answer, cnt);
    }
    
    if(answer == INF) answer = -1;
    
    return answer;
}
