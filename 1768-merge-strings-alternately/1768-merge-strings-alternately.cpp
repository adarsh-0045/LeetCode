class Solution {
public:
    string mergeAlternately(string word1, string word2){
       int n=static_cast<int>(word1.size());
       int m=static_cast<int>(word2.size());
       string merged;
       merged.reserve(n+m);
       for(int i=0;i<max(n,m);i++){
        if(i<n) merged.push_back(word1[i]);
        if(i<m) merged.push_back(word2[i]);
       } 
       return merged;
    }
};