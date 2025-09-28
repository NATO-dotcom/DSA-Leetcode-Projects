package Stack;

class stack {
    private int[] stack;
    private int[] inc;
    private int top;
    private int maxSize;

    public stack(int maxSize) {
        this.maxSize = maxSize;
        stack = new int[maxSize];
        inc = new int[maxSize];
        top = -1;
    }

    public void push(int x) {
        if (top + 1 < maxSize) {
            stack[++top] = x;
        }
    }

    public int pop() {
        if (top < 0) return -1;
        int res = stack[top] + inc[top];
        if (top > 0) {
            inc[top - 1] += inc[top]; // pass increment down
        }
        inc[top] = 0;
        top--;
        return res;
    }

    public void increment(int k, int val) {
        int idx = Math.min(k, top + 1) - 1;
        if (idx >= 0) {
            inc[idx] += val;
        }
    }

    // --- Test code ---
    public static void main(String[] args) {
        stack stk = new stack(3);
        stk.push(1);
        stk.push(2);
        System.out.println(stk.pop()); // 2
        stk.push(2);
        stk.push(3);
        stk.push(4); // ignored
        stk.increment(5, 100);
        stk.increment(2, 100);
        System.out.println(stk.pop()); // 103
        System.out.println(stk.pop()); // 202
        System.out.println(stk.pop()); // 201
        System.out.println(stk.pop()); // -1
    }
}
