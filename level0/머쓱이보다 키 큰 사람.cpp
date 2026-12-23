#include <string>
#include <vector>

using namespace std;

int solution(vector<int> array, int height) {
    int answer = 0;
    
    for(auto a : array)
        answer += (a > height);
    
    return answer;
}