#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <algorithm>

using namespace std;

int solution(vector<int> a) {
    
//     int n = a.size();
//     unordered_set<int> elements;
//     map<int, vector<int>> num_idx;

//     for(int i = 0; i < n; ++i)
//     {
//         int num = a[i];
//         elements.insert(num);
//         num_idx[num].push_back(i + 1);
//     }
        
//     int answer = 0;
    
//     for(int num: elements)
//     {
//         int len = 0;
//         vector<bool> visited(n + 2, false);
//         visited[0] = true;
//         visited[n + 1] = true;
        
//         for(int idx: num_idx[num])
//         {
//             visited[idx] = true;
//             if(visited[idx - 1] == false && a[idx - 2] != num)
//             {
//                 visited[idx - 1] = true;
//                 len += 2;
//             }
//             else if(visited[idx + 1] == false && a[idx] != num)
//             {
//                 visited[idx + 1] = true;
//                 len += 2;
//             }
//         }
//         answer = max(answer, len);   
//     }
    
//     return answer;
    
    int n = a.size();
    vector<vector<int>> num_idx(n);
    
    for(int i = 0; i < n; ++i)
        num_idx[a[i]].push_back(i);
    
    int answer = 0;
    
    for(int num = 0; num < n; ++num)
    {
        if(num_idx[num].size() * 2 <= answer) continue;
        
        int preIdx = -1;
        int len = 0;
                    
        for(int idx: num_idx[num])
        {
            if(preIdx != idx - 1 && a[idx - 1] != num)
            {
                len += 2;
                preIdx = idx;
            }
            else if(idx < n - 1 && a[idx + 1] != num)
            {
                len += 2;
                preIdx = idx + 1;
            }
        }
        answer = max(answer, len);
    }
    
    return answer;
}
