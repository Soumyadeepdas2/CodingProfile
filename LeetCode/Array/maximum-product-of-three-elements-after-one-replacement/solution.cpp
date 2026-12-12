class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long pro = 0;

        if(n == 3) {
            long long a = nums[0], b = nums[1], c = nums[2];
            pro = max({abs(a) * abs(b), abs(a) * abs(c), abs(b) * abs(c)});
        }
        else {
            long long a = nums[n - 1], b = nums[n - 2];
            long long c = nums[0], d = nums[1];   
            
            pro = max({abs(a) * abs(b), abs(a) * abs(c), abs(a) * abs(d), 
                                abs(b) * abs(c), abs(b) * abs(d), abs(c) * abs(d)});
        }

        return (pro == 0) ? 0 : pro * 100000;
    }
};