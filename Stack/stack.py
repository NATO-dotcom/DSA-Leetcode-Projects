class CustomStack:
    def __init__(self, maxSize: int):
        self.stack = [0] * maxSize
        self.inc = [0] * maxSize
        self.top = -1
        self.maxSize = maxSize

    def push(self, x: int) -> None:
        if self.top + 1 < self.maxSize:
            self.top += 1
            self.stack[self.top] = x

    def pop(self) -> int:
        if self.top < 0:
            return -1
        res = self.stack[self.top] + self.inc[self.top]
        if self.top > 0:
            self.inc[self.top - 1] += self.inc[self.top]
        self.inc[self.top] = 0
        self.top -= 1
        return res

    def increment(self, k: int, val: int) -> None:
        idx = min(k, self.top + 1) - 1
        if idx >= 0:
            self.inc[idx] += val


# --- Test code ---
if __name__ == "__main__":
    stk = CustomStack(3)
    stk.push(1)
    stk.push(2)
    print(stk.pop())  # 2
    stk.push(2)
    stk.push(3)
    stk.push(4)  # ignored
    stk.increment(5, 100)
    stk.increment(2, 100)
    print(stk.pop())  # 103
    print(stk.pop())  # 202
    print(stk.pop())  # 201
    print(stk.pop())  # -1