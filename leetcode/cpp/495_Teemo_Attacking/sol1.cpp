class Solution
{
public:
    int findPoisonedDuration(vector<int>& timeSeries, int dur)
    {
        int ret = 0;
        for (int i = 0; i < timeSeries.size(); ++i)
        {
            if (i == timeSeries.size() - 1)
                ret += dur;
            else
                ret += min(dur, timeSeries[i + 1] - timeSeries[i]);
        }
        return ret;
    }
};