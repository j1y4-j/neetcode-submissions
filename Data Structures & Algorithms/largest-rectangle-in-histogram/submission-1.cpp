class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> pse(n,-1);
        vector<int> nse(n,n);
        stack<pair<int,int>> s;
        int area=0;
        s.push({heights[0],0});
        for(int i=1;i<n;i++){
            while(!s.empty() && s.top().first>=heights[i]) s.pop();
            if(!s.empty() && s.top().first<heights[i]) pse[i]=s.top().second;
            s.push({heights[i],i});
        }
        s=stack<pair<int,int>>();
        s.push({heights[n-1],n-1});
        for(int i=n-2;i>=0;i--){
            while(!s.empty() && s.top().first>=heights[i]) s.pop();
            if(!s.empty() && s.top().first<heights[i]) nse[i]=s.top().second;
            s.push({heights[i],i});
        }
        for(int i=0;i<n;i++){
            area=max(area,heights[i]*(nse[i]-pse[i]-1));
        }
        return area;
        

    }
};
