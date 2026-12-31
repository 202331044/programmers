#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// long long convert_str_to_number(string& ban)
// {
//     long long result = 0;
//     long long term = 1;
//     int n = ban.size();
    
//     for(int i = n - 1; i >= 0; --i)
//     {
//         result += (ban[i] - 'a' + 1) * term;
//         term *= 26;
//     }
    
//     return result;
// }

// string convert_number_to_str(long long number)
// {
//     string result;

//     while(number > 0)
//     {
//         int num = number % 26;
        
//         if(num == 0)
//         {
//             result += 'z';
//             number--;
//         }
//         else
//             result += 'a' + (num - 1);
        
//         number /= 26;
//     }
    
//     reverse(result.begin(), result.end());
//     return result;
// }

long long convert_str_to_number(string& ban)
{
    long long result = 0;
    for(char ch: ban)
        result = result * 26 + (ch - 'a' + 1);
    
    return result;
}

string convert_number_to_str(long long number)
{
    string result;

    while(number > 0)
    {
        number--;
        
        int num = number % 26;
        result += 'a' + num;
        
        number /= 26;
    }
    
    reverse(result.begin(), result.end());
    return result;
}

string solution(long long n, vector<string> bans) {
//     sort(bans.begin(), bans.end(), [](const auto& a, const auto& b)
//          {
//              if(a.size() != b.size()) return a.size() < b.size();
//              return a < b;
//          });
    
//     for(string& ban: bans)
//     {
//         long long id = convert_str_to_number(ban);
//         if(id <= n) n++;
//     }

//     return convert_number_to_str(n);
    
    sort(bans.begin(), bans.end(), [](const auto& a, const auto& b)
     {
         if(a.size() != b.size()) return a.size() < b.size();
         return a < b;
     });

    for(string& ban: bans)
    {
        long long id = convert_str_to_number(ban);
        
        if(id > n) break;
        n++;
    }

    return convert_number_to_str(n);
}
