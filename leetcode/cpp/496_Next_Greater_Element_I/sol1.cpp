#include <vector>
class Solution
{
public:
    std::vector<int> nextGreaterElement(std::vector<int>& nums1, std::vector<int>& nums2)
    {
        std::vector<int> ret;
        std::unordered_map<int, int> where;
        for (int i = 0; i < nums2.size(); ++i)
            where[nums2[i]] = i;

        for (int i = 0; i < nums1.size(); ++i)
        {
            int j = where[nums1[i]];
            for (; j < nums2.size(); ++j)
            {
                if (nums2[j] > nums1[i])
                {
                    ret.push_back(nums2[j]);
                    break;
                }
            }
            if (j == nums2.size()) ret.push_back(-1);
        }

        return ret;
    }
};