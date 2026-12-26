class Solution {
public:
    int characterReplacement(string s, int k) {
        if(k>s.size()) return s.size();
        int i=0, j=i;
        int n=s.size();
        unordered_map<char,int> m;
        int l=k;
        int len=1;
        char el=s[0];
        int maxF=0;
      while(j<n){
        m[s[j]]++;
        maxF=max(maxF,m[s[j]]);
        if(j-i+1-maxF<=k){
            len=max(len,j-i+1);
            j++;
        }
        else{
            while(i<=j && j-i+1-maxF>k){
                m[s[i]]--;
                i++;
            }
            len=max(len,j-i+1);
            j++;
            
        }
      }
        return len;
        
    }
};
