#include <iostream>
#include <vector>
using namespace std;

class CustomStack {
private:
    vector<int> stack;
    vector<int> inc;
    int maxSize;

public:
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
        stack.resize(maxSize);
        inc.resize(maxSize, 0);
    }

    int topIndex = -1;

    void push(int x) {
        if (topIndex + 1 < maxSize) {
            topIndex++;
            stack[topIndex] = x;
        }
    }

    int pop() {
        if (topIndex < 0) return -1;
        int res = stack[topIndex] + inc[topIndex];
        if (topIndex > 0) {
            inc[topIndex - 1] += inc[topIndex];
        }
        inc[topIndex] = 0;
        topIndex--;
        return res;
    }

    void increment(int k, int val) {
        int idx = min(k, topIndex + 1) - 1;
        if (idx >= 0) {
            inc[idx] += val;
        }
    }
};

// --- Test code ---
int main() {
    CustomStack stk(3);
    stk.push(1);
    stk.push(2);
    cout << stk.pop() << endl; // 2
    stk.push(2);
    stk.push(3);
    stk.push(4); // ignored
    stk.increment(5, 100);
    stk.increment(2, 100);
    cout << stk.pop() << endl; // 103
    cout << stk.pop() << endl; // 202
    cout << stk.pop() << endl; // 201
    cout << stk.pop() << endl; // -1
    return 0;
}
