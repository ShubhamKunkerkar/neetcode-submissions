class Solution {
public:
    int numTilePossibilities(string tiles) {
        sort(tiles.begin(), tiles.end());
        vector<bool> used_indexes(tiles.size(), 0);
        string curr;
        int out = 0;
        backtrack(-1, tiles, curr, used_indexes, out);
        return out;
    }
    void backtrack(int index, string& tiles, string& curr, vector<bool>& used_indexes, int& out){
        if(index != -1){
            out++;
        }        
        if(curr.size() == tiles.size())
            return;

        for(int i = 0 ; i < tiles.size(); i++){
            if(used_indexes[i] == true || (i > 0 && tiles[i-1] == tiles[i]) && used_indexes[i-1] == false)
                continue;

            curr += tiles[i];
            used_indexes[i] = true;

            backtrack(i, tiles, curr, used_indexes, out);

            curr.pop_back();
            used_indexes[i] = false;
        }
    }
};