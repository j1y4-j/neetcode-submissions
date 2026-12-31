class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char,char> mp={
            {')','('},
            {']','['},
            {'}','{'}
        };
        for(auto &it:s){
            if(mp.count(it)){
                if(!st.empty() && mp[it]==st.top()) st.pop();
                else return false;
            }
            else{
                st.push(it);
            }
        }
        return st.empty();

    }
};
