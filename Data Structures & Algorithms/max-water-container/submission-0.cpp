class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int i=0, j=n-1;
        int maxi=0;
        while(i<j){
            int l=min(heights[i],heights[j]);
            int w=j-i;
            int ar=l*w;
            maxi=max(ar,maxi);
            if(heights[i]<=heights[j])i++;
            else j--;
        }
        return maxi;
    }
};
