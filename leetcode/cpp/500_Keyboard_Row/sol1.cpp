class Solution 
{
public:
    std::vector<string> findWords(std::vector<string>& words)
    {

        std::string top1A = "qwertyuiop", top1B = "QWERTYUIOP";
        std::string top2A = "asdfghjkl", top2B = "ASDFGHJKL";
        std::string top3A = "zxcvbnm", top3B = "ZXCVBNM";

        std::vector<string> ret;
        for (string s : words)
        {
            int mp = 0b000;
            for (char& c : s)
            {
                c = std::to_lower(c);
                if (
            }
            if (!(mp & 1))
                ret.push_back(s);
        }
        return ret;
    }
};