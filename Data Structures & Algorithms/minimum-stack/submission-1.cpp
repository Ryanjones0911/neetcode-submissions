class MinStack {
   public:
    std::vector<int> stack;

    MinStack() {}

    void push(int val) { stack.push_back(val); }

    void pop() { stack.pop_back(); }

    int top() { return stack[stack.size() - 1]; }

    int getMin() {
        int min = stack.back();
        for (int i : stack) {
            if (i < min) {
                min = i;
            }
        }
        return min;
    }
};
