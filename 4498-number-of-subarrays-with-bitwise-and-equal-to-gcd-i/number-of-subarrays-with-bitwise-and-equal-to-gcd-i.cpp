
class Solution {
public:
    int gcd(int a, int b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    long long countSubarrays(vector<int>& nums) {

        vector<tuple<int, int, long long>> prev;

        long long ans = 0;

        for (int x : nums) {

            vector<tuple<int, int, long long>> curr;

            curr.push_back({x, x, 1});

            for (auto [g, b, cnt] : prev) {

                int ng = gcd(g, x);
                int nb = b & x;

                if (get<0>(curr.back()) == ng &&
                    get<1>(curr.back()) == nb) {

                    get<2>(curr.back()) += cnt;

                } else {
                    curr.push_back({ng, nb, cnt});
                }
            }

            for (auto [g, b, cnt] : curr) {
                if (g == b) {
                    ans += cnt;
                }
            }

            prev = curr;
        }

        return ans;
    }
};
