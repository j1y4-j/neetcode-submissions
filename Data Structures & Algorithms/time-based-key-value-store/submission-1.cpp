class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>> mp;
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});    
    }
    
    string get(string key, int timestamp) {
        int i=0, j=mp[key].size()-1;
        string ans="";
        while(i<=j){
            int m=i+(j-i)/2;
            if(mp[key][m].first>timestamp) j=m-1;
            else{
                ans=mp[key][m].second;
                i=m+1;
            }
        }
        return ans;
    }
};
