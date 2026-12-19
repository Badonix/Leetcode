class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx=0;
        for(string& str: words){
            if(idx == s.size())
                return true;
            int n = str.size();
            if(str != s.substr(idx, n)) 
                return false;
            else
                idx += n;
        }
        return idx == s.size();
    }
};