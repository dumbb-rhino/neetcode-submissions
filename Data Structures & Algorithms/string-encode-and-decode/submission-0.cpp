class Solution {
public:

    string encode(vector<string>& strs) {
        string A;
        for(auto a : strs ){
            A+=to_string(a.size())+"#"+a;
        }
        return A;

    }

    vector<string> decode(string s) {
    vector<string> A;
    for (int i = 0; i < s.size();) {
        int a = 0;
        while (s[i] != '#') {          
            a = a * 10 + (s[i] - '0');
            i++;
        }
        i++;                          

        string dem;
        for (int j = 0; j < a; j++) {
            dem += s[i + j];
        }
        A.push_back(dem);
        i = i + a;
    }
    return A;
}

};
