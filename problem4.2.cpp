#include <vector>

std::vector<int> factorize(int n) {
    std::vector<int> answer;

    // Loop through all possible factors from 1 to n
    for (int i = 1; i <= n; i++) {
        // If i divides n evenly, it is a factor
        if (n % i == 0) {
            answer.push_back(i);
        }
    }

    return answer;
}
