#include <stack>
using namespace std;

class MinStack {
private:
    stack<int> main_stack;
    stack<int> min_stack;
public:
    void push(const int val) {
        if (min_stack.empty() || val <= min_stack.top()) {
            min_stack.push(val);
        }
        else {
            min_stack.push(min_stack.top());
        }
        main_stack.push(val);
    }
    void pop() {
        min_stack.pop();
        main_stack.pop();
    }
    int top() {
        return main_stack.top();
    }
    int getMin() {
        return min_stack.top();
    }
};