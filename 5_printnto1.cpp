#include <iostream>
using namespace std;

class Solution {
public:
    void printNto1(int n) {
        if (n == 0) {
            return;
        }

        cout << n << " ";
        printNto1(n - 1);
    }
};

int main() {
    int n = 10;

    Solution obj;
    obj.printNto1(n);

    return 0;
}
