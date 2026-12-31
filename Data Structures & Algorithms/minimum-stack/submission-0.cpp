class MinStack {
public:
    stack<int> st;
    int mi=INT_MAX;
    
    void push(int val) {
        st.push(val);
        mi=(mi>st.top()?st.top():mi);
    }
    
    void pop() {
        if(st.top()==mi){
            st.pop();
            mi=INT_MAX;
            stack<int> temp=st;
            while(!temp.empty()){
                mi=(mi>temp.top()?temp.top():mi);
                temp.pop();
            }
        }
        else{
            st.pop();
        }
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mi;
    }
};
