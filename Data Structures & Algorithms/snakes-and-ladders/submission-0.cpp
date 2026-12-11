class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();

        bool ltr = false;

        vector<int> cells(n * n + 1);

        int po = 1;

        for(int row=n-1;row>=0;row--){
            for(int i=0;i<n;i++){
                int col = ltr == false ? i : n-i-1;

                cells[po] = board[row][col];
                po++;
            }

            ltr = !ltr;
        }

        queue<pair<int,int>> q;
        vector<bool> visited(n * n + 1, false);

        q.push({1,0}); // (pos, no. of rolls)
        visited[1] = true;

        while(!q.empty()){
            auto [pos, rolls] = q.front();
            q.pop();


            if(pos == n*n) return rolls;

            for(int dice=1;dice<=6;dice++){
                int s = pos + dice;

                if(s > n * n){
                    break;
                }

                if(cells[s] != -1){
                    s = cells[s];
                }

                if(!visited[s]){
                    visited[s] = true;
                    q.push({s, rolls+1});
                }

            }
        }

        return -1;
    }
};
