class Solution {
public:
    int maxArea(vector<int>& height) {
        int s = 0;
        int ans = 0;
        int e = height.size()-1;
        while(s < e){
            int m = min(height[s],height[e]);

            ans = max(ans,(e-s)*m);

            if(height[s] < height[e]){
                s++;
            }
            else{
                e--;
            }
        }
        return ans;
    }
};