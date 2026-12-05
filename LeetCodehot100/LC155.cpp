#include<stack>
using namespace std;

class MinStack {
    stack<int> elements{};
    stack<int> mins{};
public:
    MinStack() {

    }

    void push(int value) {
        elements.push(value);
        if(mins.empty()||value<mins.top()){
            mins.push(value);
        }else{
            mins.push(mins.top());
        }

    }

    void pop() {
        elements.pop();
        mins.pop();
    }

    int top() {
        return elements.top();
    }

    int getMin() {
        return mins.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */