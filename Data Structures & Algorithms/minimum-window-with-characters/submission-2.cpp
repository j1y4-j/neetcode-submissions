class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()) return "";
        map<char,int> m1;
        map<char,int> m2;
        int n=s.size();
        int m=t.size();
        int pos=-1, strLen=  INT_MAX;
        string ans="";
        
        for(int i=0;i<m;i++){
            m2[t[i]]++;
        }
        int i=0, j=0;
        int have=0;
        int need=m2.size();
        while(j<n){
            if(m2.find(s[j])!=m2.end()){
                m1[s[j]]++;
                if(m1[s[j]]==m2[s[j]]) have++;
            }
            while(have==need){
                int len=j-i+1;
                if(strLen>len){
                    strLen=len;
                    pos=i;
                }
                if(m1.find(s[i])!=m1.end()){ 
                    m1[s[i]]--;
                    if(m1[s[i]]<m2[s[i]]) have--;
                    }
                
                i++;
            }

            j++;
        }
        return pos==-1?"":s.substr(pos,strLen);


    }
};
