#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> array) {
    int m = 0, idx = -1;
    
    for(int i = 0;i < array.size();i++)
        if(array[i] > m){
            m = array[i];
            idx = i;
        }
    
    return {m, idx};
}