#include <stdio.h>

#define MAXSIZE 1000  // you can change this if needed

int stack[MAXSIZE];   // the stack itself
int inc[MAXSIZE];     // increments array
int top = -1;         // stack pointer
int maxSize;          // user-defined max size

// Initialize stack
void initStack(int size) {
    maxSize = size;
    top = -1;
    for (int i = 0; i < maxSize; i++) {
        stack[i] = 0;
        inc[i] = 0;
    }
}

// Push
void push(int x) {
    if (top + 1 < maxSize) {
        top++;
        stack[top] = x;
    } else {
        printf("Stack full, cannot push %d\n", x);
    }
}

// Pop
int pop() {
    if (top < 0) {
        return -1;  // empty
    }
    int res = stack[top] + inc[top];
    if (top > 0) {
        inc[top - 1] += inc[top]; // pass increment down
    }
    inc[top] = 0;
    top--;
    return res;
}

// Increment bottom k elements
void increment(int k, int val) {
    int idx = (k < top + 1 ? k : top + 1) - 1;
    if (idx >= 0) {
        inc[idx] += val;
    }
}

// --- Test code ---
int main() {
    initStack(3); // stack size = 3

    push(1);          // [1]
    push(2);          // [1,2]
    printf("%d\n", pop()); // 2

    push(2);          // [1,2]
    push(3);          // [1,2,3]
    push(4);          // ignored, full

    increment(5, 100); // add +100 to all
    increment(2, 100); // add +100 to bottom 2

    printf("%d\n", pop()); // 103
    printf("%d\n", pop()); // 202
    printf("%d\n", pop()); // 201
    printf("%d\n", pop()); // -1 (empty)

    return 0;
}
