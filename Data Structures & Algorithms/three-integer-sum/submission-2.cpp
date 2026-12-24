class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        if(nums.size()<3) return ans; 
       int i=0,j,k;
       int n=nums.size();
       sort(nums.begin(),nums.end());
       
       for(int i=0;i<nums.size();i++){
        if(i>0 && nums[i-1]==nums[i]) continue;
        j=i+1;
        k=n-1;
    
        while(j<k){
            if(nums[i]+nums[j]+nums[k]<0) {
                j++;
                while(nums[j-1]==nums[j])j++;
            }
            else if(nums[i]+nums[j]+nums[k]>0){
                k--;
                while(j<k && nums[k+1]==nums[k])k--;
            }
            else {
                ans.push_back({nums[i],nums[j],nums[k]});
                j++;
                k--;
                while(j<k && nums[j-1]==nums[j] && nums[k+1]==nums[k]){
                    j++;
                    k--;
                }
            }
        }
       }
       return ans; 
    }
};
