class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        // average diffrene of index i =|avg of first i+1 elemnts - avg of last n-i-1 elements|
        long long total_sum=0;
        for(auto num:nums){
            total_sum+=num;
        }
        long long left_sum=0;
        int index=0;
        long long min_diffrence=LLONG_MAX;
        for(int i=0;i<n;i++){
            left_sum+=nums[i];
            long long right_sum=total_sum-left_sum;
            long long left_avg=left_sum/(i+1);
            long long right_avg = (i == n - 1) ? 0 : (right_sum / (n - i - 1));
            long long current_diff=abs(left_avg-right_avg);
            if(current_diff<min_diffrence){
                min_diffrence=current_diff;
                index=i;
            }
        }
        return index;
    }
};