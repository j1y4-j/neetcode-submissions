class Solution {
public:
    int trap(vector<int>& h) {
       
       int n=h.size();
       int l=0;
       int r=n-1;
       int lm=h[0], rm=h[n-1];
       int t=0;
       while(l<r){
        if(lm<=rm){
            t=t+lm-h[l];
            l++;
            lm=max(lm,h[l]);
        }
        else{
            t=t+rm-h[r];
            r--;
            rm=max(rm,h[r]);
        }
        
       }
       return t;

    }
};
