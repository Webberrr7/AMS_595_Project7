#include <vector>

std::vector<int> prime_factorize(int n) {
    std::vector<int> answer;

    // Handle n <= 1
    if (n <= 1) {
        return answer;
    }

    // Try dividing by every integer starting from 2
    int d = 2;
    while (n > 1) {
        // If d divides n, record d and reduce n
        if (n % d == 0) {
            answer.push_back(d);
            n /= d;
        } else {
            // Otherwise try the next possible divisor
            d++;
        }
    }

    return answer;
}
