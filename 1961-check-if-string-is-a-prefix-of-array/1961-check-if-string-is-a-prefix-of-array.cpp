class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string acc="";
        for(const string& w:words){
            acc+=w;
            if(acc==s){
                return true;
            }
            if(acc.size()>=s.size()){
                return false;
            }
        }
        return false;
    }
};