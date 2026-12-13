#include <string>
#include <vector>

using namespace std;

string solution(string my_string) {
    string answer = "";
    
    for(auto a : my_string)
        answer += (islower(a) ? toupper(a) : tolower(a));
    
    return answer;
}