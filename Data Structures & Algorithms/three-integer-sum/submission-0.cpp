#include <iostream>
#include <string>

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) 
    {
        vector<vector<int>> triplets = {};
        int N = nums.size();
        sort(nums.begin(), nums.end());

        // find smallest non-ve entry
        int min_non_neg_idx = 0;
        for (int i = 0; i<N; i++)
        {
            if (nums[i]<0)
            {
                continue;
            }
            else 
            {
                int min_non_neg_idx = i;
                break;
            }
            return triplets; // no non-neg entries means no triplets
        }

        int prev_lowest, prev_middle, prev_highest= nums[0] - 1;

        // MAIN LOOP

        for(int i = 0; i < N-2; i++) // N-2 to fit other two pointers
        {
            int lowest_num = nums[i];

            prev_middle = nums[0] - 1;
            if (prev_lowest == lowest_num) //avoid duplicates
            {
                continue;
            }
            prev_lowest = lowest_num;
            
            int sum = lowest_num;
            if(sum > 0) //no way to make triplet ever again if lowest is positive
            {
                break;
            }

            for(int j = i+1; j<N-1; j++)
            {
                int middle_num = nums[j];
                prev_highest = nums[0]-1;

                if (prev_middle == middle_num) //avoid duplicates
                {
                    continue;
                }
                prev_middle = middle_num;

                
                sum = lowest_num + middle_num;
                if(sum > 0) // no longer poss. to find triplet for this i
                {
                    break;
                }

                for(int k = std::max(j+1, min_non_neg_idx); k<N; k++)
                {
                    int highest_num = nums[k];
                    if(prev_highest == highest_num)
                    {
                        continue;
                    }
                    prev_highest = highest_num;

                    
                    sum = lowest_num + middle_num + highest_num;

                    if(sum == 0)
                    {
                        vector<int> triplet = {lowest_num, middle_num, highest_num};
                        triplets.push_back(triplet);
                    }
                }
            }
        }

        //vector<vector<int>> output = {{1, 2, 3}, {1, 2, 4}};
        return triplets;
    }
};
