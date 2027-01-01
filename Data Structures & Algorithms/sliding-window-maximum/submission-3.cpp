class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        int i=1, j=k;
        int n=nums.size();
        vector<int> ans;
        int maxi=INT_MIN;
        for(int i=0;i<k;i++){
            pq.push({nums[i],i});
            maxi=max(nums[i],maxi);
        }
        ans.push_back(maxi);
        while(j<nums.size()){
            while(!pq.empty() && pq.top().second<i) pq.pop();
            pq.push({nums[j],j});
            ans.push_back(pq.top().first);
            i++;
            j++;
        }
        return ans;
    }
};
