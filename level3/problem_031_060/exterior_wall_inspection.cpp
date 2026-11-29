#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// void dfs(
//     const int n,
//     int& answer,
//     int idx,
//     int cnt,
//     int weakMask,
//     int friendMask, 
//     const vector<int>& weak, 
//     const vector<int>& dist
// )
// {
//     if(weakMask == ((1 << weak.size()) - 1))
//     {
//         answer = min(answer, cnt);
//         return;
//     }
    
//     if(cnt == dist.size()) return;
    
//     for(int i = 0; i < weak.size(); ++i)
//     {
//         if(weakMask & (1 << i)) continue;
        
//         int new_weakMask = weakMask;
//         int new_friendMask = friendMask;
        
//         int curdist = weak[i] + dist[idx];
//         new_friendMask |= (1 << idx);

//         for(int k = 0; k < weak.size(); ++k)
//         {
//             if(weak[k] >= weak[i] && weak[k] <= curdist)
//                 new_weakMask |= (1 << k);
//             if(curdist >= n && weak[k] <= weak[i] && weak[k] <= (curdist % n))
//                 new_weakMask |= (1 << k);
//         }
//         dfs(
//             n, answer, idx + 1, cnt + 1, 
//             new_weakMask, new_friendMask, 
//             weak, dist
//         );
//     }
// }

void dfs(
    const int n,
    int& answer,
    int idx,
    int weakMask,
    const vector<int>& weak, 
    const vector<int>& dist
)
{
    if(weakMask == ((1 << weak.size()) - 1))
    {
        answer = min(answer, idx);
        return;
    }
    
    if(idx >= dist.size()) return;
    if(idx >= answer) return;
    
    for(int i = 0; i < weak.size(); ++i)
    {
        if(weakMask & (1 << i)) continue;
        
        int newWeakMask = weakMask;

        for(int k = 0; k < weak.size(); ++k)
        {
            int diff = (weak[k] - weak[i] + n) % n;
            if(diff <= dist[idx])
                newWeakMask |= (1 << k);
        }
        
        dfs(
            n, answer, idx + 1,
            newWeakMask, 
            weak, dist
        );
    }
}

int solution(int n, vector<int> weak, vector<int> dist) {
//     int answer = 10;
//     int weakMask = 0, friendMask = 0;
    
//     sort(dist.begin(), dist.end(), greater<int>());

//     dfs(n, answer, 0, 0, weakMask, friendMask, weak, dist);
    
//     return (answer == 10) ? -1 : answer;

    int answer = dist.size() + 1;
    int weakMask = 0;
    
    sort(dist.begin(), dist.end(), greater<int>());
    
    dfs(n, answer, 0, weakMask, weak, dist);
    
    return answer > dist.size() ? -1 : answer;
}
