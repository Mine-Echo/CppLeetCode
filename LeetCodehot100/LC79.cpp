#include <vector>
#include <string>
using namespace std;

class Solution {

    bool dfs(int i, int j, int index, vector<vector<bool>>& visited, string& word, vector<vector<char>>& board){
        if(visited[i][j]) return false; //已经访问过
        visited[i][j] = true;
        if(board[i][j]!=word[index]){//不相等
            visited[i][j] =false;
            return false;
        }
        if(index==word.size()-1){ //存在
            return true;
        }
        bool res=false;
        if(i>0) res = dfs(i-1,j,index+1,visited,word,board);
        if(res) return res;
        if(j>0) res = dfs(i,j-1,index+1,visited,word,board);
        if(res) return res;
        if(i<board.size()-1) res = dfs(i+1,j,index+1,visited,word,board);
        if(res) return res;
        if(j<board[0].size()-1) res = dfs(i,j+1,index+1,visited,word,board);
        visited[i][j] = false;
        return res;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        bool res= false;
        vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size()));
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j] == word[0])
                    res = dfs(i,j, 0, visited, word, board);
                if(res) return res;
            }
        }
        return res;
    }
};