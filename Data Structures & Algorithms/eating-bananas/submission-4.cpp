class Solution {
public:
    bool isValid(int r, vector<int> &p, int h){
        long long total=0;
        for(int i=0;i<p.size();i++){
            total= total+ (p[i]+r-1)/r;
        }
        return total<=h;
    }
    int minEatingSpeed(vector<int>& p, int h) {
        int m=0;
        for(int i=0;i<p.size();i++){
            m=max(m,p[i]);
        }
        int l=1;
        int ans=m;
        while(l<=m){
            int mid=l+(m-l)/2;
            if(isValid(mid,p,h)){
                ans=min(ans,mid);
                m=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        return ans;
    }
};
