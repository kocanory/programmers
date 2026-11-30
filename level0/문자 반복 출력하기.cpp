#include <string>
#include <vector>

using namespace std;

string solution(string my_string, int n) {
    string answer = "";
    
    for(auto a : my_string)
        answer += string(n, a);
    
    return answer;
}