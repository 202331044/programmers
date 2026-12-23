#include <string>
#include <vector>
#include <queue>
#include <utility>
#include <algorithm>

using namespace std;
using pii = pair<int, int>;

int solution(int n, vector<int> cores) {
//     int answer = 0;
//     priority_queue<pii, vector<pii>, greater<pii>> pq;
    
//     int size = cores.size();
//     if(size >= n) return n;

//     for(int idx = 0; idx < size; ++idx)
//         pq.push({cores[idx], idx + 1});
    
//     for(int i = size; i < n; ++i)
//     {   
//         auto cur = pq.top();
//         pq.pop();
        
//         int coreTime = cur.first;
//         int coreIdx = cur.second;
        
//         pq.push({coreTime + cores[coreIdx - 1], coreIdx});
//         answer = coreIdx;
//     }
    
//     return answer;
    
    int right = *min_element(cores.begin(), cores.end()) * n;
    int left = 0;

    while(left < right)
    {
        int mid = (left + right) / 2;
        int cnt = 0;
        
        for(int i = 0; i < cores.size(); ++i)
            cnt += mid / cores[i] + 1;
        
        if(cnt < n) left = mid + 1;
        else right = mid;
    }
    
    int time = left;
    int cnt = 0;
    
    for(int i = 0; i < cores.size(); ++i)
        cnt += (time - 1) / cores[i] + 1;
    
    for(int i = 0; i < cores.size(); ++i)
    {
        if(time % cores[i] == 0)
        {
            cnt++;
            if(cnt == n) return i + 1;
        }
    }
}
