class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size()!=t.size())return false;

        map<char, int> M;
        map<char, int> N;


        for (auto c : s){
            M[c]++;
        }
        for (auto c : t){
            N[c]++;
        }

        return M==N;


    }
};
