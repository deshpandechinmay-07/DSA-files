class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int a=0,sum=nums[0],i=1;
        while(i<(int)nums.size() && nums[i]==nums[i-1]+1)
        {
            sum+=nums[i];
            i++;
        }
        sort(nums.begin(), nums.end());
        i=0;
        while(i<(int)nums.size())
        {
            if(sum==nums[i])
            {
                sum++;
            }
            i++;
        }
        a=sum;
        return a;
    }
};
