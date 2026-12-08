class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot=-1;
        for(int i=nums.size()-2;i>=0;i--)
        {
            if(nums[i+1]>nums[i])
            {
                pivot=i;
                break;
            }
        }
        if(pivot==-1)
        {
            sort(nums.begin(),nums.end());
            return;
        }
           for(int i=nums.size()-1;i>pivot;i--)
        {
            if(nums[i]>nums[pivot])
            {
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        int a=pivot+1;
        int b=nums.size()-1;
        while(a<=b)
        {
            swap(nums[a],nums[b]);
            a++;
            b--;
        }
    }
};