class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int countZero =0 , countOne =0 , countTwo = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) countZero++;
            else if (nums[i]==1) countOne++;
            else countTwo++;
        }
        int idx = 0;
        for(int i=0;i<countZero;i++) nums[idx++]=0;
        for(int i=0;i<countOne;i++) nums[idx++]=1;
        for(int i=0;i<countTwo;i++) nums[idx++]=2;
    }
};