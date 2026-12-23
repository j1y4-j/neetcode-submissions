class Solution {
public:

    string encode(vector<string>& strs) {
        string s="";
        if(strs.empty()) return "";
        vector<int> sizes;
        for(int i=0;i<strs.size();i++){
            sizes.push_back(strs[i].size());
        }
         for(int i=0;i<strs.size();i++){
            s+=to_string(sizes[i]);
            s+='#';
            s+=strs[i];
        }

        return s;
        
    }

    vector<string> decode(string s) {
        vector<string> ans;
        if(s.empty()) return ans;
        int i=0,j=0;
        string num;
        while(i<s.size()){
            num="";
            j=i;
            while(j<s.size() && s[j]!='#'){
                num+=s[j];
                j++;
            }
            
            ans.push_back(s.substr(j+1,stoi(num)));
             i=j+1+stoi(num);
                
        }
        return ans;  
        
    }
};
