class Solution {
public:
    string sortVowels(string s) {
        auto isVowel=[](char c){
            return c=='a' || c=='e' || c=='i' || c=='o' || c=='u' || c=='A' || c=='E' || c=='I' || c=='O' || c=='U';
        };
        vector<char>vow;
        for(char ch:s){
            if(isVowel(ch)){
            vow.push_back(ch);
            }
        }
        sort(vow.begin(),vow.end());
        int idx=0;
        for(int i=0;i<s.size();i++){
            if(isVowel(s[i])) s[i]=vow[idx++];
        }
        return s;
    }
};