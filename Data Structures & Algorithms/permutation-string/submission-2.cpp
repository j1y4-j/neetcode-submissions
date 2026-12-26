class Solution {
public:
    bool freqSame(vector<int> &f1, vector<int> &f2){
        for(int i=0;i<26;i++){
            if(f1[i]!=f2[i]) return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        if(s2.size()<s1.size()) return false;
        vector<int>f1(26,0);
        vector<int>f2(26,0);
        for(int i=0;i<s1.size();i++){
            f1[s1[i]-'a']++;
            f2[s2[i]-'a']++;
        }
        int windSize=s1.size();
        if(freqSame(f1,f2)) return true;
        if(s1.size()==s2.size()) return false;
        f2[s2[0]-'a']--;
        int i=1, j=windSize;
        f2[s2[j]-'a']++;
        while(j<s2.size()){
            if(freqSame(f1,f2)) return true;
            else{
                f2[s2[i]-'a']--;
                i++;
                j++;
                if(j<s2.size())f2[s2[j]-'a']++;
            }

        }
        return false;




    }
};
