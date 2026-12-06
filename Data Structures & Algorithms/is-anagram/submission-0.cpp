class Solution {
public:
    bool isAnagram(string s, string t) {
        if(t.size() != s.size())
        {
            return false;
        }
        vector<int> a(500,0);
        vector<int> b(500,0);
        int n = s.size();
        for(int i = 0; i < n; i++)
        {
            a[(int)s[i]]++;
            b[(int)t[i]]++;
        }

        for(int i = 0; i < n; i++)
        {
            if(a[(int)s[i]] != b[(int)s[i]])
            {
                return false;
            }
        }
        return true;
    }
};
