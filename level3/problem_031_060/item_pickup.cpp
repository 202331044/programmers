#include <string>
#include <vector>
#include <algorithm>
#include <queue>
#include <set>

using namespace std;

struct Rectangle
{
    int minx;
    int miny;
    int maxx;
    int maxy;
};

int solution(
    vector<vector<int>> rectangle, 
    int characterX, int characterY, 
    int itemX, int itemY
) 
{
//     const int MAX = 50;
    
//     int dx[4] = {1, 0, -1, 0};
//     int dy[4] = {0, -1, 0, 1};
    
//     vector<Rectangle> points;
//     vector<vector<set<pair<int, int>>>> routes(
//         MAX + 1, vector<set<pair<int, int>>>(MAX + 1)
//     );
    
//     for(auto& rect: rectangle)
//     {
//         if(rect[0] > rect[2]) swap(rect[0], rect[2]);
//         if(rect[1] > rect[3]) swap(rect[1], rect[3]);
        
//         points.push_back({rect[0], rect[1], rect[2], rect[3]});
//     }
        
//     for(auto& p: points)
//     {
//         int minx = p.minx, maxx = p.maxx;
//         int miny = p.miny, maxy = p.maxy;
        
//         int x = minx, y = maxy;
//         int nx, ny;
        
//         for(int i = 0; i < 4; ++i)
//         {
//             while(true)
//             {
//                 nx = x + dx[i];
//                 ny = y + dy[i];
                
//                 if(nx < minx || nx > maxx || ny < miny || ny > maxy)
//                     break;
                
//                 bool isValid = true;
//                 for(auto& p2: points)
//                 {   
//                     int minx2 = p2.minx, maxx2 = p2.maxx;
//                     int miny2 = p2.miny, maxy2 = p2.maxy;
                    
//                     double midx = double(x + nx) / 2;
//                     double midy = double(y + ny) / 2;
                    
//                     if(minx2 < midx && maxx2 > midx && 
//                        miny2 < midy && maxy2 > midy)
//                     {
//                         isValid = false;
//                         break;
//                     }
//                 }
                
//                 if(isValid)
//                 {
//                     routes[x][y].insert({nx, ny});
//                     routes[nx][ny].insert({x, y});
//                 }
                    
//                 x = nx;
//                 y = ny;
//             }
//         }
//     }
    
//     queue<pair<int, int>> que;
//     que.push({characterX, characterY});
    
//     vector<vector<int>> visited(MAX + 1, vector<int>(MAX + 1, 201));
//     visited[characterX][characterY] = 0;
    
//     while(!que.empty())
//     {
//         auto [x, y] = que.front();
//         que.pop();
            
//         for(auto& [nx, ny]: routes[x][y])
//         {
//             if(visited[nx][ny] > visited[x][y] + 1)
//             {
//                 visited[nx][ny] = visited[x][y] + 1;
//                 que.push({nx, ny});
//             }
//         }
//     }
    
//     return visited[itemX][itemY];
    
    const int MAX = 50;
    vector<vector<int>> maps(MAX * 2 + 1, vector<int>(MAX * 2 + 1, 0));
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    
    for(auto& rect: rectangle)
    {
        int xmin = rect[0] * 2, xmax = rect[2] * 2;
        int ymin = rect[1] * 2, ymax = rect[3] * 2;
        
        if(xmin > xmax) swap(xmin, xmax);
        if(ymin > ymax) swap(ymin, ymax);
        
        for(int y = ymin; y <= ymax; ++y)
            for(int x = xmin; x <= xmax; ++x)
                maps[y][x] = 1;   
    }
    
    for(auto& rect: rectangle)
    {
        int xmin = rect[0] * 2, xmax = rect[2] * 2;
        int ymin = rect[1] * 2, ymax = rect[3] * 2;
        
        if(xmin > xmax) swap(xmin, xmax);
        if(ymin > ymax) swap(ymin, ymax);
        
        for(int y = ymin + 1; y < ymax; ++y)
            for(int x = xmin + 1; x < xmax; ++x)
                maps[y][x] = 0;   
    }
    
    queue<pair<int, pair<int, int>>> que;
    que.push({0, {characterX * 2, characterY * 2}});
    maps[characterY * 2][characterX * 2] = 0;
    
    while(!que.empty())
    {
        auto cur = que.front();
        int dist = cur.first;
        int x = cur.second.first;
        int y = cur.second.second;
     
        que.pop();
        
        if(x == itemX * 2 && y == itemY * 2) return dist / 2;
        
        for(int i = 0; i < 4; ++i)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];
            
            if(nx >= 0 && nx <= MAX * 2 && ny >= 0 && ny <= MAX * 2 &&
               maps[ny][nx] == 1)
            {
                que.push({dist + 1, {nx, ny}});
                maps[ny][nx] = 0;
            }
        }
    }
    
    return -1;
}
