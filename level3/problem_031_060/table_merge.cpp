#include <string>
#include <vector>
#include <sstream>
#include <utility>

using namespace std;
struct Cell
{
    string value;
    int row;
    int col;
};

// class Table
// {
// private:
//     int size;
//     vector<vector<Cell>> table;
    
// //     void update_parent(int r, int c)
// //     {
// //         if(r == table[r][c].row && c == table[r][c].col)
// //             return;
        
// //         int pr = table[r][c].row;
// //         int pc = table[r][c].col;
        
// //         update_parent(pr, pc);
        
// //         table[r][c].row = table[pr][pc].row;
// //         table[r][c].col = table[pr][pc].col;
// //     }
    
//     pair<int, int> find(int r, int c)
//     {
//         if(table[r][c].row == r && table[r][c].col == c)
//             return {r, c};
        
//         int pr = table[r][c].row;
//         int pc = table[r][c].col;
            
//         auto root = find(pr, pc);
        
//         table[r][c].row = root.first;
//         table[r][c].col = root.second;
        
//         return root;
//     }
    
// public:
//     Table(int size): size(size)
//     {
//         vector<vector<Cell>> tmp(size + 1, vector<Cell>(size + 1));
//         for(int i = 0; i < size + 1; ++i)
//         {
//             for(int j = 0; j < size + 1; ++j)
//             {
//                 tmp[i][j].row = i;
//                 tmp[i][j].col = j;
//             }
//         }
//         table = tmp;       
//     }
    
//     string print(int r, int c)
//     {
//         auto root = find(r, c);
//         string value = table[root.first][root.second].value;
//         return (value.empty() == true) ? "EMPTY" : value;
//     }
    
//     void update(int r, int c, string value)
//     {
//         auto root = find(r, c);
//         table[root.first][root.second].value = value;
//     }
    
//     void update(string value1, string value2)
//     {
//         for(int r = 1; r < size + 1; ++r)
//         {
//             for(int c = 1; c < size + 1; ++c)
//             {
//                 int pr = table[r][c].row;
//                 int pc = table[r][c].col;
                
//                 if(pr == r && pc == c && table[pr][pc].value == value1)
//                     table[pr][pc].value = value2;
//             }
//         }           
//     }
    
//     // void update(string value1, string value2)
//     // {
//     //     for(int r = 1; r < size + 1; ++r)
//     //     {
//     //         for(int c = 1; c < size + 1; ++c)
//     //         {
//     //             int pr = table[r][c].row;
//     //             int pc = table[r][c].col;
//     //             if(table[pr][pc].value == value1)
//     //                 table[pr][pc].value = value2;
//     //         }
//     //     }           
//     // }
    
//     void merge(int r1, int c1, int r2, int c2)
//     {
//         auto p1 = find(r1, c1);
//         auto p2 = find(r2, c2);
        
//         int pr1 = p1.first;
//         int pc1 = p1.second;
//         string v1 = table[pr1][pc1].value;
        
//         int pr2 = p2.first;
//         int pc2 = p2.second;
//         string v2 = table[pr2][pc2].value;
        
//         if(pr1 == pr2 && pc1 == pc2) return;
         
//         table[pr2][pc2].row = pr1;
//         table[pr2][pc2].col = pc1;
        
//         table[pr1][pc1].value = (v1.empty() == true) ? v2 : v1;
//         table[pr2][pc2].value = "";
//     }
    
// //     void merge(int r1, int c1, int r2, int c2)
// //     {
// //         update_parent(r1, c1);
// //         update_parent(r2, c2);
        
// //         int pr1 = table[r1][c1].row;
// //         int pc1 = table[r1][c1].col;
// //         string v1 = table[pr1][pc1].value;
        
// //         int pr2 = table[r2][c2].row;
// //         int pc2 = table[r2][c2].col;
// //         string v2 = table[pr2][pc2].value;
        
// //         table[pr2][pc2].row = pr1;
// //         table[pr2][pc2].col = pc1;
        
// //         table[pr1][pc1].value = (v1.empty() == true) ? v2 : v1;
// //         table[pr2][pc2].value = (v1.empty() == true) ? v2 : v1;
        
// //         for(int i = 1; i < size + 1; ++i)
// //             for(int j = 1; j < size + 1; ++j)
// //                 update_parent(i, j);
// //     }
    
//     void unmerge(int r, int c)
//     {
//         auto root = find(r, c);
//         int row = root.first;
//         int col = root.second;
//         string value = table[row][col].value;
        
//         vector<pair<int, int>> tmp;
//         for(int i = 1; i < size + 1; ++i)
//         {
//             for(int j = 1; j < size + 1; ++j)
//             {
//                 auto p = find(i, j);
                
//                 if(p.first == row && p.second == col)
//                     tmp.push_back({i, j});
//             }
//         }
        
//         for(auto [i, j]: tmp)
//         {
//             table[i][j].row = i;
//             table[i][j].col = j;
//             table[i][j].value = "";
//         }
        
//         table[r][c].value = value;
//     }
// };

class Table
{
private:
    static constexpr int size = 2500;
    vector<int> parent;
    vector<string> value;
    
    int getIndex(int r, int c)
    {
        return (r - 1) * 50 + (c - 1);
    }
    int find(int idx)
    {
        if(parent[idx] == idx) return idx;
        return parent[idx] = find(parent[idx]);
    }

public:
    Table()
    {
        parent.resize(size);
        value.resize(size);
        
        for(int i = 0; i < size; ++i)
            parent[i] = i;
    }
    
    string print(int r, int c)
    {
        int idx = getIndex(r, c);
        int root = find(idx);
        string v = value[root];
        return (v.empty() == true) ? "EMPTY" : v;
    }
    
    void update(int r, int c, string v)
    { 
        int idx = getIndex(r, c);
        int root = find(idx);
        value[root] = v;
    }
    
    void update(string v1, string v2)
    {
        for(int i = 0; i < size; ++i)
            if(parent[i] == i && value[i] == v1)
                value[i] = v2;
    }

    void merge(int r1, int c1, int r2, int c2)
    {
        int idx1 = getIndex(r1, c1);
        int idx2 = getIndex(r2, c2);
        int root1 = find(idx1);
        int root2 = find(idx2);
        
        if(root1 == root2) return;
         
        parent[root2] = root1;
                
        string v1 = value[root1];
        string v2 = value[root2];
        
        value[root1] = (v1.empty() == true) ? v2 : v1;
    }

    void unmerge(int r, int c)
    {
        int idx = getIndex(r, c);
        int root = find(idx);
        string v = value[root];
        
        vector<int> indices;
        
        for(int i = 0; i < size; ++i)
        {
            if(find(i) == root)
                indices.push_back(i);
        }
        for(int i: indices)
        {
            parent[i] = i;
            value[i] = "";
        }
        
        value[idx] = v;
    }
};

vector<string> solution(vector<string> commands) {
    vector<string> answer;
    Table table;
    
    for(string& command: commands)
    {
        istringstream iss(command);
        string op;
        iss >> op;
        
        if(op == "UPDATE")
        {
            string e1, e2, e3;
            iss >> e1 >> e2 >> e3;
            if(e3.empty())
                table.update(e1, e2);
            else
                table.update(stoi(e1), stoi(e2), e3);
        }
        else if(op == "MERGE")
        {
            int r1, c1, r2, c2;
            iss >> r1 >> c1 >> r2 >> c2;
            table.merge(r1, c1, r2, c2);
        }
        else if(op == "UNMERGE")
        {
            int r, c;
            iss >> r >> c;
            table.unmerge(r, c);
        }
        else
        {
            int r, c;
            iss >> r >> c;
            answer.push_back(table.print(r, c));
        }
    }
    return answer;
    
//     vector<string> answer;
//     Table table(50);
    
//     for(string& command: commands)
//     {
//         istringstream iss(command);
//         string op;
//         iss >> op;
        
//         if(op == "UPDATE")
//         {
//             string e1, e2, e3;
//             iss >> e1 >> e2 >> e3;
//             if(e3.empty())
//                 table.update(e1, e2);
//             else
//                 table.update(stoi(e1), stoi(e2), e3);
//         }
//         else if(op == "MERGE")
//         {
//             int r1, c1, r2, c2;
//             iss >> r1 >> c1 >> r2 >> c2;
//             table.merge(r1, c1, r2, c2);
//         }
//         else if(op == "UNMERGE")
//         {
//             int r, c;
//             iss >> r >> c;
//             table.unmerge(r, c);
//         }
//         else
//         {
//             int r, c;
//             iss >> r >> c;
//             answer.push_back(table.print(r, c));
//         }
//     }
//     return answer;
}
