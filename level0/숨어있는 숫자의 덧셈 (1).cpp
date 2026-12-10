#include <string>
#include <vector>

using namespace std;

int solution(string my_string) {
    int answer = 0;
    
    for(auto a : my_string)
        if(isdigit(a))
            answer += (a - '0');
    
    return answer;
}