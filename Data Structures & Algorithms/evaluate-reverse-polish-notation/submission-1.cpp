class Solution {
public:
    bool isOp(string it){
        set<string> st={"+","-","/","*"};
        if(st.find(it)!=st.end()) return true;
        return false;
    }

    int doOp(int a, int b, string op){
        if(op=="+") return a+b;
        if(op=="-") return b-a;
        if(op=="*") return a*b;
        if(op=="/") return b/a;
        return 0;
    }
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        for(auto &it:tokens){
            if(isOp(it)){
                int a=stoi(st.top());
                st.pop();
                int b=stoi(st.top());
                st.pop();
                int c= doOp(a,b,it);
                st.push(to_string(c));
            }
            else st.push(it);
        }
        return stoi(st.top());
    }
};
