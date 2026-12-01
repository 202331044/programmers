#include <string>
#include <vector>
#include <set>

using namespace std;

vector<int> solution(int target) {
    set<int> scores;
    scores.insert(50);
    
    for(int i = 1; i <= 20; ++i)
    {
        scores.insert(i);
        scores.insert(i * 2);
        scores.insert(i * 3);
    }
        
//     vector<int> a(target + 1, target);
//     vector<int> b(target + 1, target);
    
//     for(int num: scores)
//     {
//         for(int i = 1; i * num <= target; ++i)
//         {
//             if(a[i * num] > i)
//             {
//                 a[i * num] = i;
//                 b[i * num] = 0;
                
//                 if(num <= 20 || num == 50) b[i * num] = i;
//             }
//             else if(a[i * num] == i && (num <= 20 || num == 50))
//                 b[i * num] = max(b[i * num], i);
//         }
//     }

//     for(int num: scores)
//     {
//         for(int i = num; i <= target; ++i)
//         {
//             if(a[i] > a[i - num] + 1)
//             {
//                 a[i] = a[i - num] + 1;
//                 b[i] = b[i - num];
                
//                 if(num <= 20 || num == 50) b[i]++;
//             }
//             else if(a[i] == a[i - num] + 1 && b[i] <= b[i - num])
//             {
//                  b[i] = b[i - num];
//                  if(num <= 20 || num == 50) b[i]++;
//             }
//         }
//     }

//     return {a[target], b[target]};
    
    vector<pair<int, int>> dart(target + 1, {target, 0});
    dart[0].first = 0;
    dart[0].second = 0;
    
    for(int num: scores)
    {
        int extra = 0;
        if(num <= 20 || num == 50) extra = 1;
        
        for(int i = num; i <= target; ++i)
        {
            if(dart[i].first > dart[i - num].first + 1)
            {
                dart[i].first = dart[i - num].first + 1;
                dart[i].second = dart[i - num].second + extra;
            }
            else if(dart[i].first == dart[i - num].first + 1)
            {
                dart[i].second = max(dart[i].second, 
                                     dart[i - num].second + extra);
            }
        }
    }
    
    return {dart[target].first, dart[target].second};
}
