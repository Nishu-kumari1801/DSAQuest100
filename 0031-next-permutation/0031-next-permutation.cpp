class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       //1st step :- finding pivot element 
        int n = nums.size();
        int piv = -1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                piv = i;
                break;
            }
        }

        if(piv == -1) {
            reverse(nums.begin(),nums.end()); // inplace changes
            return ;
        }

        //2nd step :- next larger element 
        for(int i=n-1;i>piv;i--){
            if(nums[i]>nums[piv]){
                swap(nums[i],nums[piv]);
                break;
            }
        }

        //3rd step :- reverse (piv+1 to n-1)
        int i = piv+1 , j=n-1;
        while(i <= j){
            swap(nums[i++],nums[j--]);
        }
    }
};