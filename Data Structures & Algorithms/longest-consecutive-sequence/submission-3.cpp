class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        unordered_set<int> st;
        int len=1;
        int maxi=1;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        for(auto &it: st){
            if(st.find(it-1)==st.end()){
                len=1;
                while(st.find(it+len)!=st.end()){
                    len++;
                }
            }
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
