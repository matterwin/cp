class Solution 
{
public:
    vector<string> findRelativeRanks(vector<int>& score) 
    {
        int n = score.size();
        std::vector<std::pair<int, int>> athletes(n);
        
        for (int i = 0; i < n; ++i) {
            athletes[i] = {score[i], i};
        }
        
        std::sort(athletes.begin(), athletes.end(), [](const auto& a, const auto& b) {
            return b.first < a.first;
        });
        
        std::vector<std::string> answer(n);
        
        for (int i = 0; i < n; ++i) 
        {
            int originalIndex = athletes[i].second;
            if (i == 0)
                answer[originalIndex] = "Gold Medal";
            else if (i == 1)
                answer[originalIndex] = "Silver Medal";
            else if (i == 2)
                answer[originalIndex] = "Bronze Medal";
            else
                answer[originalIndex] = std::to_string(i + 1);
        }
        
        return answer;
    }
};