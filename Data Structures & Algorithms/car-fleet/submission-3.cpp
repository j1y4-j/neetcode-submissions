class Solution {
public:
    int carFleet(int tar, vector<int>& p, vector<int>& s) {
        vector<pair<int,int>> v;
        int n=p.size();
        for(int i=0;i<n;i++){
            v.push_back({p[i],s[i]});
        }
        sort(v.begin(),v.end());
        stack<double>st;
        for(auto &it:v){
            double time=(double)(tar-it.first)/it.second;
            while(!st.empty() && st.top()<=time) st.pop();
            st.push(time);
        }
        return st.size();
    }
};
