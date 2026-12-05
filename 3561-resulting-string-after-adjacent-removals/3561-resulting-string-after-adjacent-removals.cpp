class Solution {
private:
    static bool areConsecutive(char a , char b){
        int diff=abs(a-b);
        return diff==1 || diff==25;
    }
public:
    string resultingString(string s) {
        int n=s.length();
        string st;
        st.reserve(s.size());
        for(char c:s){
            if(!st.empty() && areConsecutive(st.back(),c)){
                st.pop_back();
            }
            else{
                st.push_back(c);
            }
        }
        return st;
    }
};