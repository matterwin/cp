#include <vector>
#include <algorithm>
class Solution
{
public:
    int findMaxConsecutiveOnes(std::vector<int>& nums)
    {
        uint64_t ret = 0;
        int prev = 0;
        uint64_t cur = 0;
        for (auto& n : nums)
        {
            if (n == 1)
            {
                ++cur;
                ret = std::max(ret, cur);
            }
            else
                cur = 0;
        }
        return static_cast<int>(ret);
    }
};
