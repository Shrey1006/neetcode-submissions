class MinStack {
public:
    stack<int> stk;
    stack<int> min;
    MinStack() {
    }
    
    void push(int val) {
        stk.push(val);
        if(min.empty() || val <= min.top()){
            min.push(val);
        }
    }
    
    void pop() {
        if(!stk.empty()){
            if(stk.top() == min.top()){
                min.pop();
            }
            stk.pop();
        }
    }
    
    int top() {
        if(!stk.empty()){
            int n = stk.top();
            return n;
        }
        return -1;
    }
    
    int getMin() {
        if(!min.empty()){
            int n = min.top();
            return n;
        }
        return -1;
    }
};
