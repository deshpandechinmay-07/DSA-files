class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if (n == 0) return 0;
        
        vector<int> ltmax(n);
        vector<int> rtmax(n);
        
        ltmax[0] = height[0];
        rtmax[n - 1] = height[n - 1];
        
        for (int i = 1; i < n; i++) {
            ltmax[i] = max(ltmax[i - 1], height[i]);
        }
        
        for (int i = n - 2; i >= 0; i--) {
            rtmax[i] = max(rtmax[i + 1], height[i]);
        }
        
        int constant = 0;
        for (int i = 0; i < n; i++) {
            constant+= min(ltmax[i], rtmax[i]) - height[i];
        }
        
        return constant;
    }
};
