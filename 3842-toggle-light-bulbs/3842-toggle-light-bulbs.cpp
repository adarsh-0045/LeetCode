class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101>state;
        for(int b:bulbs){
            state.flip(b);
        }
        vector<int>res;
        for(int b=1;b<=100;b++){
            if(state.test(b)){
                res.push_back(b);
            }
        }
        return res;
    }
};