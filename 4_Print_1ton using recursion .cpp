#include <iostream>
using namespace std;

class Solution {
public:
    void print1ton(int n) {
        if (n == 0) {
            return;
        }

        print1ton(n - 1);
        cout << n << " ";
    }
};

int main() {
    int n = 10;

    Solution obj;
    obj.print1ton(n);

    return 0;
}
