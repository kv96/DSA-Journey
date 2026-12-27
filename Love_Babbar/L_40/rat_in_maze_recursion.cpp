#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

bool isSafe(int new_x, int new_y, int n, vector<vector<int>> visited, vector<vector<int>> &maze){
    if( (new_x >= 0 && new_x < n) && (new_y >= 0 && new_y < n)  && visited[new_x][new_y] == 0 && maze[new_x][new_y] == 1){
        return true;
    }
    else{
        return false;
    }
}

void recursiveFunction(vector<vector<int>> &maze, int n, vector<string> &ans, int x, int y, vector<vector<int>> visited, string path){

    //base case
    //you have reached x , y 
    if(x == n - 1  && y == n - 1){
        ans.push_back(path);
        return;
    }

    visited[x][y] = 1;

    //down side and it will create the new position from (x, y) -> (m, n)
    int new_x = x + 1;
    int new_y = y;
    if(isSafe(new_x, new_y, n, visited, maze)){
        //if it is safe then include it in path
        path.push_back('D');
        recursiveFunction(maze, n, ans, new_x, new_y, visited, path);
        path.pop_back();
    }

    //left
    new_x = x;
    new_y = y - 1;
    if(isSafe(new_x, new_y, n, visited, maze)){
        path.push_back('L');
        recursiveFunction(maze, n, ans, new_x, new_y, visited, path);
        path.pop_back();
    }

    //right
    new_x = x;
    new_y = y + 1;
    if(isSafe(new_x, new_y, n, visited, maze)){
        path.push_back('R');
        recursiveFunction(maze, n, ans, new_x, new_y, visited, path);
        path.pop_back();
    }

    //up
    new_x = x - 1;
    new_y = y;
    if(isSafe(new_x, new_y, n, visited, maze)){
        path.push_back('U');
        recursiveFunction(maze, n, ans, new_x, new_y, visited, path);
        path.pop_back();
    }


    //when back track
    visited[x][y] = 0;


}

vector<string> ratInMaze(vector<vector<int>> &maze)
{

    int n = maze.size();
    // we need ans ans to store
    vector<string> ans;

    if (n == 0) {
        return ans;
    }

    // co-ordinates
    int src_x = 0;
    int src_y = 0;

    // visited vector
    vector<vector<int>> visited = maze;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            visited[i][j] = 0;
        }
    }

    // a path will be string type
    string path = "";

    // function call
    recursiveFunction(maze, n, ans, src_x, src_y, visited, path);

    //lexographic
    sort(ans.begin(), ans.end());

    return ans;
}


int main() {

    int n;
    cout << "Enter maze size: ";
    cin >> n;

    //creation of 2D vector
    vector<vector<int>> maze(n, vector<int>(n));

    cout << "Enter maze elements:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    //store sesult
    vector<string> result = ratInMaze(maze);

    cout << "All possible paths:\n";

    if (result.empty()) {
        cout << "No path exists!";
    }
    else {
        for (string path : result) {
            cout << path << " ";
        }
    }

    return 0;
}