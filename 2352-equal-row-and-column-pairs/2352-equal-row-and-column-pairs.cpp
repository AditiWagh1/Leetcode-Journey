class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int count=0;
        int n=grid.size();
        map<vector<int>,int> rowFreq;
        for(int r=0;r<n;r++)
        {
            rowFreq[grid[r]]++;
        }
        for(int c=0;c<n;c++)
        {
            vector<int> col;
            col.reserve(n);
            for(int r=0;r<n;r++)
            {
                col.push_back(grid[r][c]);
            }
            if(rowFreq.count(col))
            {
                count+=rowFreq[col];
            }
        }
        return count;
    }
};