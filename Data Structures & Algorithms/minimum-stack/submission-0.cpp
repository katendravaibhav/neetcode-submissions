class MinStack {
    private:stack<int>st,minSt;
public:
    MinStack() {
        
    }
    
    void push(int val) 
    {
        if(!minSt.empty()&&minSt.top()>=val)
            minSt.push(val); 
        if(minSt.empty())
            minSt.push(val);
        st.push(val);   
    }
    
    void pop() {
        if(!st.empty()&&!minSt.empty()&&st.top()==minSt.top())
            minSt.pop();
        if(!st.empty())
            st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
