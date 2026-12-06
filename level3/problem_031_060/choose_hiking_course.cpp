#include <string>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

int update_parents(vector<int>& parents, int idx)
{
    if(idx == parents[idx]) return idx;
    parents[idx] = update_parents(parents, parents[idx]);
    return parents[idx];
}

vector<int> solution(int n, vector<vector<int>> paths, vector<int> gates, vector<int> summits) {
//     const int MAX = 10000001;
//     int number = n;
//     int intensity = MAX;
    
//     vector<int> parents(n + 1, 0);
//     for(int i = 0; i < n + 1; ++i)
//         parents[i] = i;
    
//     vector<int> types(n + 1, 1);
//     for(int node: gates) types[node] = 0;
//     for(int node: summits) types[node] = 2;
    
//     sort(paths.begin(), paths.end(), [](const auto& a, const auto& b)
//          {
//              return a[2] < b[2];
//          });
    
//     for(const auto& path: paths)
//     {
//         int u = path[0];
//         int v = path[1];
//         int w = path[2];

//         int p1 = update_parents(parents, u);
//         int p2 = update_parents(parents, v);

//         int type1 = types[p1];
//         int type2 = types[p2];
        
//         if(type1 == 0 && type2 == 0) continue;
//         else if(type1 == 2 && type2 == 2) continue;
//         else if(type1 == 1 && type2 == 1)
//         {
//             int p = min(p1, p2);
//             parents[p1] = p;
//             parents[p2] = p;
//         }
//         else if(min(type1, type2) == 0 && max(type1, type2) == 1)
//         {
//             if(type1 == 1) parents[p1] = parents[p2];
//             else parents[p2] = parents[p1];
//         }
//         else if(min(type1, type2) == 1 && max(type1, type2) == 2)
//         {
//             if(type1 == 1) parents[p1] = parents[p2];
//             else parents[p2] = parents[p1];
//         }
//         else
//         {
//             if(intensity < w) break;
//             if(intensity > w)
//             {
//                 intensity = w;
//                 if(type1 == 2) number = p1;
//                 else number = p2;
//             }
//             else
//             {
//                 if(type1 == 2) number = min(number, p1);
//                 else number = min(number, p2);
//             }
//         }
//     }
    
//     return {number, intensity};
    
    const int MAX = 10000001;
    
    vector<vector<pair<int, int>>> graphs(n + 1);
    for(const auto& path: paths)
    {
        int u = path[0];
        int v = path[1];
        int w = path[2];
        
        graphs[u].push_back({v, w});
        graphs[v].push_back({u, w});
    }
    
    vector<int> dist(n + 1, MAX);
    vector<int> types(n + 1, 1);
    priority_queue<
        pair<int, int>, 
        vector<pair<int, int>>, 
        greater<pair<int, int>>
    > pq;
    
    for(int node: summits) 
        types[node] = 2;
    for(int node: gates) 
    {
        dist[node] = 0;
        types[node] = 0;
        pq.push({0, node});
    }
    
    int number = n + 1;
    int intensity = MAX;
    
    while(!pq.empty())
    {
        auto [cost, node] = pq.top();
        pq.pop();
        
        if(cost > dist[node]) continue;
        
        if(types[node] == 2)
        {
            if(intensity > cost)
            {
                number = node;
                intensity = cost;
            }
            else if(intensity == cost)
                number = min(number, node);
            continue;
        }
        
        for(auto& [nextNode, nextCost]: graphs[node])
        {
            if(types[nextNode] == 0) continue;
            
            int nextIntensity = max(cost, nextCost);
            if(nextIntensity < dist[nextNode])
            {
                pq.push({nextIntensity, nextNode});
                dist[nextNode] = nextIntensity;
            }
        }
    }
    
    return {number, intensity};
}
