class Solution {
public:
    vector<string> letterCombinations(string digits) {
        map<char, string> phone;
        vector<string> out;
        string curr;
        phone['2'] = "abc";
        phone['3'] = "def";
        phone['4'] = "ghi";
        phone['5'] = "jkl";
        phone['6'] = "mno";
        phone['7'] = "pqrs";
        phone['8'] = "tuv";
        phone['9'] = "wxyz";
        backtrack(phone, out, -1, -1, curr, digits);
        return out;
    }
    void backtrack(map<char, string>& phone, vector<string>& out, int index, int inner_index, string& curr, string& digits){
        for(int i = index + 1; i < digits.size(); i++){
            for(int j = inner_index+1; j < phone[digits[i]].size(); j++){
                curr += phone[digits[i]].at(j);
                if(curr.size() == digits.size()){
                    out.push_back(curr);
                    curr.pop_back();
                    continue;
                }
                backtrack(phone, out, i, -1, curr, digits);
                curr.pop_back();
            }
        }
    }
};