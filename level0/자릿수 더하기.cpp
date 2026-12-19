#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = 0;
    
    for(auto a : to_string(n))
        answer += a - '0';
    
    return answer;
}