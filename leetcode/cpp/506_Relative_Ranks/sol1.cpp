#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
class Solution 
{
public:
    std::vector<std::string> findRelativeRanks(std::vector<int>& scores)
    {
        std::priority_queue<int> maxh;
        std::unordered_map<int, int> mp;
        for (int i = 0; i < scores.size(); ++i) 
        {
            mp[scores[i]] = i;
            maxh.push(scores[i]);
        }

        std::vector<std::string> ret(scores.size(), "");
        int winners = 0;
        while (!maxh.empty())
        {
            auto f = maxh.top();
            maxh.pop();
            std::string placement = std::to_string(winners + 1);
            if (winners == 0)
                placement = "Gold Medal";
            else if (winners == 1)
                placement = "Silver Medal";
            else if (winners == 2)
                placement = "Bronze Medal";

            ret[mp.find(f)->second] = placement;
            ++winners;
        }
        return ret;
    }
};
