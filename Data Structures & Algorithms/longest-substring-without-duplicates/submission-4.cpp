class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==1) return 1;
        if(s.size()==0) return 0;

        unordered_map<char,int> m;
        int n=s.size();
        int i=0;
        int j=i+1;
        m[s[i]]=i;
        int len=1;
        while(j<n){
            if(m.find(s[j])!=m.end() && m[s[j]]>=i){
                i=m[s[j]]+1;
                m[s[j]]=j;
                
            }
            else{
                m[s[j]]=j;
            }
            len=max(len,j-i+1);
            j++;
            
        }
        return len;
    }
};
