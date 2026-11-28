#include <vector>
#include <stack>
#include <unordered_map>
class Solution 
{
public:
    std::vector<int> nextGreaterElement(std::vector<int>& nums1, std::vector<int>& nums2)
    {
        std::stack<int> st;
        std::unordered_map<int, int> mp;

        for (int i = nums2.size() - 1; i >= 0; --i)
        {
            while (st.size() > 0 && st.top () <= nums2[i]) st.pop();

            if (st.empty()) mp[nums2[i]] = -1;
            else mp[nums2[i]] = st.top();

            st.push(nums2[i]);
        }
        std::vector<int> ret;
        for (int i = 0; i < nums1.size(); ++i)
            ret.push_back(mp[nums1[i]]);
        return ret;
    }
};
