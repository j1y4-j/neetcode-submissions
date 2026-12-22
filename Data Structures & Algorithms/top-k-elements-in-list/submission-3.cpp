class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> mp;
    for(auto &it:nums){
        mp[it]++;
    }
    priority_queue<pair<int,int>> pq;
    for(auto &[k,p]:mp){
        pq.push({p,k});
    }
    int l=k;
    vector<int> ans;
    while(l){
        int t=pq.top().second;
        pq.pop();
        ans.push_back(t);
        l--;
    }
       
    return ans;
    }
};
