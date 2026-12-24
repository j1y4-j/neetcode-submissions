class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int> p(n,0);
        vector<int> s(n,0);
        p[0]=height[0];
        s[n-1]=height[n-1];
        for(int i=1;i<n;i++){
            p[i]=max(p[i-1],height[i]);
        }
        for(int j=n-2;j>=0;j--){
            s[j]=max(s[j+1],height[j]);
        }
    int total=0;
        for(int i=0;i<n;i++){
            int h=min(p[i],s[i]);
            total=total+h-height[i];
        }
        return total;

    }
};
