class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> out;
        vector<string> path;
        backtrack(s, 0, out, path);
        return out;
    }
    void backtrack(string& s, int index, vector<vector<string>>& out,
                   vector<string>& path) {
        if (index == s.size()) {
            out.push_back(path);
            return;
        }
        for (int i = index; i < s.size(); i++) {
            if (check(s, index, i)) {
                path.push_back(s.substr(index, i - index + 1));
                backtrack(s, i + 1, out, path);
                path.pop_back();
            }
        }
    }
    bool check(string& str, int index, int size) {
        int j = size;
        for (int i = index; i <= j; i++) {
            if (str[i] != str[j]) {
                return false;
            }
            j--;
        }
        return true;
    }
};