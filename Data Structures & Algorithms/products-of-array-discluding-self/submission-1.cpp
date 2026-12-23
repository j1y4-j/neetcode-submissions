class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> op(n,1);
        int prefix=1, suffix=1;
       for(int i=1;i<n;i++){
       prefix*=nums[i-1];
       op[i]=prefix;
       }
       for(int j=n-2;j>=0;j--){
        suffix*=nums[j+1];
        op[j]*=suffix;
       }
       return op;

    }
};
