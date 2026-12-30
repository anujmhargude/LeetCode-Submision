class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n);
        vector<int>pre(n);
        int preP = 1;
        vector<int>suf(n);
        int sufP = 1;

        for(int i = 0;i < n;i++){
            pre[i] = preP;
            preP *= nums[i];
        }

        for(int i = n-1;i >= 0;i--){
            suf[i] = sufP;
            sufP *= nums[i];
        }
        for(int i = 0;i < n;i++){
            ans[i] = pre[i] * suf[i];
        }
        return ans;
    }
};