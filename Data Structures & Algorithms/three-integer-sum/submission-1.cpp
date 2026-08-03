class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> triplets = {};        
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int prev_lowest = nums[0]-1;

        for (int i = 0; i<n-1; i++)
        {
            int lowest = nums[i];
            if(prev_lowest == lowest) continue;
            prev_lowest = lowest;

            if (lowest > 0) break; // no more triplets

            int l = i+1; //left pointer
            int r = n-1; //right pointer starts at end
            
            while (l<r) 
            {
                int sum = lowest + nums[l] + nums[r];
                // close in on 0
                if (sum>0)
                {
                    r--;
                }
                else if (sum<0)
                {
                    l++;
                }
                else
                {
                    vector<int> triplet = {lowest, nums[l], nums[r]};
                    if (!triplets.empty() && triplets.back() == triplet)
                    {
                        l++;
                        r--;
                        continue;
                    }
                    triplets.push_back(triplet);
                }
            }
        }
        return triplets;

    }
};
