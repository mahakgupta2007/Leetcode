class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0;
        int n=nums.size();
        
        int i=0; int j=0;

        while(i<k) sum+=nums[i++];
        double max_sum=sum;

        while(i<n){
            sum+=(nums[i++]-nums[j++]);
            max_sum=max(sum, max_sum);
        }
        
    return max_sum/k;
    }
};