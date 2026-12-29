class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        vector<int> s_char(26);
        vector<int> t_char(26);

        for (int i = 0; i < s.size(); i++) {
            // char s_c  = s[i];
            // char t_c = t[i];

            // cout << s_c - 'a' << " ";
            s_char[s[i] - 'a']++;
            t_char[t[i] - 'a']++;
        }

        for (int i = 0; i < s_char.size(); i++) {
            if (s_char[i] != t_char[i]) return false;
        }

        return true;

    }
};
