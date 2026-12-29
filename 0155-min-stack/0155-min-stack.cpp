class MinStack {
private:
stack<int> st;
stack<int> min;
public:

    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(!min.empty()){
            if(min.top()>=value){
                min.push(value);
            }
        }
        else{
            min.push(value);
        }
        
    }
    
    void pop() {
        if(st.top()==min.top()){
            st.pop();
            min.pop();
        }
        else{
            st.pop();
        }
        
    }
    
    int top() {
        return st.top();
        
        
    }
    
    int getMin() {
        return min.top();
        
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