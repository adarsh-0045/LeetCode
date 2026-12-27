class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max_candies=*max_element(candies.begin(),candies.end());
        vector<bool>ans;
        ans.reserve(candies.size());
        for(int c:candies){
            ans.push_back(c+extraCandies>=max_candies);
        }
        return ans;
    }
};