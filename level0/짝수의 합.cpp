#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    n /= 2;
    return 2 * (n * (n + 1) / 2);
}