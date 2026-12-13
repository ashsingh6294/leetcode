class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {

        int n = nums.size();
        vector <int> prefeven(n,0) , prefodd(n,0);
        vector <int> suffeven(n,0) , suffodd(n,0);
        int ans = 0;

        for (int i = 1; i < n; i++) {
            prefeven[i] = prefeven[i-1];
            prefodd[i] = prefodd[i-1];

            if ((i-1) % 2 == 0) {
                prefeven[i] += nums[i-1];
            } else {
                prefodd[i] += nums[i-1];
            }
        }

        for (int i = n-2 ; i >= 0; i--) {
            suffeven[i] = suffeven[i+1];
            suffodd[i] = suffodd[i+1];

            if ((i+1) % 2 == 0) {
                suffeven[i] += nums[i+1];

            }  else {
                suffodd[i] += nums[i+1];
            }
        }

        for (int i = 0; i < n; i++) {
            if (prefeven[i] + suffodd[i] == prefodd[i] + suffeven[i]) {
                ans += 1;
            }
        }

        return ans;
    }
};