class Solution {
  public:
    
    
    bool moveDown ( vector<vector<int>> maze , vector<vector<int>>& visited , pair<int, int> position) {
        if ( position.first + 1 > maze[0].size() - 1 ) return false ;
        if ( maze[position.first + 1 ][position.second] != 1 ) return false ; 
        if ( visited[position.first + 1][position.second] == 1 ) return false ;
        return true;
    }
    bool moveRight ( vector<vector<int>> maze , vector<vector<int>>& visited , pair<int, int> position) {
        if ( position.second + 1 > maze[0].size() - 1 ) return false ;
        if ( maze[position.first][position.second + 1] != 1 ) return false ; 
        if ( visited[position.first][position.second + 1] == 1 ) return false ;
        return true;
    }
    bool moveLeft ( vector<vector<int>> maze , vector<vector<int>>& visited , pair<int, int> position) {
        if ( position.second - 1 < 0 ) return false ;
        if ( maze[position.first][position.second - 1] != 1 ) return false ; 
        if ( visited[position.first][position.second - 1] == 1 ) return false ;
        return true;
    }
    bool moveUp ( vector<vector<int>> maze , vector<vector<int>>& visited , pair<int, int> position) {
        if ( position.first -1  < 0 ) return false ;
        if ( maze[position.first - 1 ][position.second] != 1 ) return false ; 
        if ( visited[position.first -1 ][position.second] == 1 ) return false ;
        return true;
    }
    
    void moveRat ( vector<string>& ans , vector<vector<int>> maze , vector<vector<int>>& visited , string path , pair<int, int> position) {
        int n = maze[0].size() ;
        visited[position.first][position.second] = 1;
        
        if (position.first == n-1 && position.second == n-1) {
            ans.push_back(path);
            visited[position.first][position.second] = 0;
            return;
        }
        
        if (moveDown(maze, visited, position)) {
            auto next = position;
            next.first++;
            moveRat(ans, maze, visited, path + "D", next);
        }

        if (moveRight(maze, visited, position)) {
            auto next = position;
            next.second++;
            moveRat(ans, maze, visited, path + "R", next);
        }

        if (moveLeft(maze, visited, position)) {
            auto next = position;
            next.second--;
            moveRat(ans, maze, visited, path + "L", next);
        }

        if (moveUp(maze, visited, position)) {
            auto next = position;
            next.first--;
            moveRat(ans, maze, visited, path + "U", next);
        }

        visited[position.first][position.second] = 0;
        
    }
    
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        
        if (maze.empty() || maze[0][0] == 0) return {};
        vector<string> ans ;
        vector<vector<int>> visited(maze.size(), vector<int>(maze[0].size(), 0));
        string path ;
        
        moveRat(ans, maze, visited, path, {0, 0});
        sort(ans.begin(), ans.end());
        
        return ans;
         
    }
};