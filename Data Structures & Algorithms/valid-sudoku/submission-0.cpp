class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool res;
        for(int i=0; i<9; i++)
        {
            unordered_map<char,int> m;
            unordered_map<char,int> p;
            // if(board[i][0] != '.')
            // {
            //     m[board[i][0]]++;
            // }
            // if(board[0][i] != '.')
            // {
            //     p[board[0][i]]++;
            // }
            
            // cout << m[board[i][0]] << endl; 
            for(int j=0; j<9; j++)
            {
                if(board[i][j] != '.')
                {
                    m[board[i][j]]++;
                }
                if(board[j][i] != '.')
                {
                    p[board[j][i]]++;
                }
                // cout << m[board[i][j]] << endl; 
                
            }
            for(auto &it : m)
            {
                // cout << it.second << endl;
                if(it.second>1)
                {
                    return false;
                }
            }
            for(auto &it : p)
            {
                // cout << it.second << endl;
                if(it.second>1)
                {
                    return false;
                }
            }
        }
        
        for(int k=0; k<9; k+=3)
        {
            cout << " k = " << k << endl;
            int count = 0;
            unordered_map<char,int> m;
            for(int i=0; i<9; i++)
            {
                
                cout << " i = " << i << endl;
                
                for(int j=k; j<k+3; j++)
                {
                    // cout << " j = " << j << endl;
                    if(board[i][j] != '.')
                    {
                        m[board[i][j]]++;
                    }
                }
                count++;
                cout << "count = " << count << endl;
                if(count == 3 || count == 6 || count == 9)
                {
                    for(auto it=m.begin(); it!=m.end(); it++)
                    {
                        cout << it->first << " " << it->second << endl;
                        if(it->second>1)
                        {
                            return false;
                        }
                    }
                    m.clear();
                }
            }
        }


    return true;
    }
};
