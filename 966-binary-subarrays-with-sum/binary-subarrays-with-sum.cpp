class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n =nums.size();
        int count =0;
        for(int i =0;i<n;i++){
            int sum = nums[i];
            if(nums[i]==goal)count++;
            
            for(int j =i+1;j<n;j++){
                 sum+=nums[j];
                 if(sum==goal)count++;
            }
        }
        return count;
    }
};