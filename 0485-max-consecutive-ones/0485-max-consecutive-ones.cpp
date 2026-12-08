class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int currentCount =0;
        int maxCount=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                currentCount++;
                maxCount=max(maxCount,currentCount);
            }
            else{
                currentCount=0;
            }
        }
        return maxCount;
        
    }
};