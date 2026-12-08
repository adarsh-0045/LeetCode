class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalsum=0;
        for(int num:nums){
            totalsum+=num;
        }
        long long leftsum=0;
        long long minDiff=LLONG_MAX;
        long long bestIndex=0;
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long rightSum=totalsum-leftsum;
            long long leftavg=leftsum/(i+1);
            int rightCount=n-i-1;
            long long rightAvg=(rightCount>0)?(rightSum/rightCount):0;
            long long diff=llabs(leftavg-rightAvg);
            if(diff<minDiff){
                minDiff=diff;
                bestIndex=i;
            }
        }
        return bestIndex;
    }
};