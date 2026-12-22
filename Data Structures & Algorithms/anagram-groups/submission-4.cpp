class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<map<char,int>,vector<string>> mp;
       
        for(int i=0;i<strs.size();i++){
        map<char,int> k;
        for(auto &it: strs[i]){
            k[it]++;
        }
        mp[k].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto &[k,p]:mp){
            ans.push_back(p);
        }
        return ans;


    }
};
