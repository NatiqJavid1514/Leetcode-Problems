class MyStack {
private:
queue <int> myStack;
public:
    MyStack() {
        
    }
    
    
    void push(int x) {
        myStack.push(x);
        for(int i=0;i<myStack.size()-1;i++){
            myStack.push(myStack.front());
            myStack.pop();
        }
        
    }
    
    int pop() { 
        int x=myStack.front();
        myStack.pop();
        return x;
        
    }
    
    int top() {
        int x=myStack.front();
        return x;
        
    }
    
    bool empty() {
        if(myStack.size()==0){
            return true;
        }
        else{
            return false;
        }
        
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */