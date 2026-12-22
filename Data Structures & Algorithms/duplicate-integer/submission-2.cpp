class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=mp[nums[i]]+1;
            cout << mp[nums[i]] << endl;
            if(mp[nums[i]]>1){ 
                
                return true;
                }
        }
        return false;
    }
};