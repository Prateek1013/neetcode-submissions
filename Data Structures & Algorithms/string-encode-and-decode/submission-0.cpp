class Solution {
public:

    string encode(vector<string>& strs) {
        if(strs.size()==0) return "";
        string res;
        for(auto &s:strs){
            res+=to_string(s.size());
            res+=',';
        }
        res+='#';
        for(auto &s:strs) {
            res+=s;
        }
        return res;
    }

    vector<string> decode(string s) {
        if(s=="")return {};
        vector<string> ans;
        vector<int> sizes;
        int i=0;
        string t;
        while(s[i]!='#') {
            if(s[i]==',') {
                sizes.push_back(stoi(t));
                t="";
            }
            else t+=s[i];
            i++;
        }
        t="";
        i++;
        for(int j=0;j<sizes.size();j++){
            t=s.substr(i,sizes[j]);
            ans.push_back(t);
            i+=sizes[j];
        }
        return ans;
    }
};
