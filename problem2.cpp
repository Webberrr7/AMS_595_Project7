#include <iostream>
#include <vector>
using namespace std;

void print_vector(std::vector<int> v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}
