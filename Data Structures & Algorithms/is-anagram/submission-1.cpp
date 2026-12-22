class Solution {
public:
    
    bool isAnagram(string s, string t) {
        int n=s.length();
        int m=t.length();
        if(m!=n) return false;
        map<char,int> mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        for(int i=0;i<m;i++){
            mp[t[i]]--;
        } 
        
     return !std::any_of(mp.begin(), mp.end(), [](const auto& pair) {
        return pair.second != 0;
    });


    }
    
};
