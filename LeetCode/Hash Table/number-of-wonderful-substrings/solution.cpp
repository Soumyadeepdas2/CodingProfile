class Solution {
public:
    long long wonderfulSubstrings(string word) {
        int n = word.size();

        vector<long long> freq(1 << 10, 0);
        int mask = 0;
        freq[0]++;
        long long ans = 0;

        for(char ch : word) {
            mask ^= (1 << (ch - 'a'));

            ans += freq[mask];

            for(int i = 0; i < 10; i++) {
                int newMask = mask ^ (1 << i);

                ans += freq[newMask];
            }

            freq[mask]++;   
        }
        return ans;
    }
};