class Solution {
public:
    int digitSum(int n){
        int sum=0;
        while(n>0){
            sum=sum+(n%10);
            n=n/10;
        }
        return sum;
    }
   
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();

        vector<int>freq(82,0);
        long long total = 0;
        for(int j=d;j<n;j++){
            freq[digitSum(nums[j-d])]++;
            total+=freq[digitSum(nums[j])];
        }

        return total;
    }
};