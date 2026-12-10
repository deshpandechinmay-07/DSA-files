class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        stack<int> stack;
        int top = 0, k = 0, a = 0;

        for (size_t i = 0; i < nums1.size(); i++) {
            stack.push(nums1[i]);
            top = stack.top();
            k = 0;
            a = -1;

            for (size_t j = 0; j < nums2.size(); j++) {
                if (nums2[j] == top) {
                    k = 1;
                } else if (k == 1 && nums2[j] > top) {
                    a = nums2[j];
                    break;
                }
            }

            ans.push_back(a);
            stack.pop();
        }

        return ans;
    }
};
