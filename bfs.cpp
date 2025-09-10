#include <iostream>
#include <queue>
/*
1 1 0 0
1 1 0 0
0 0 1 0
0 0 0 1
*/

std::vector<std::pair<int, int>> connected(std::vector<std::vector<int>> &image, int start_row, int start_col)
{
    int row = image.size();
    int col = image[0].size();
    int color = image[start_row][start_col];

    std::vector<std::vector<bool>> visited(row, std::vector<bool>(col, false));
    std::vector<std::pair<int, int>> connected;

    std::queue<std::pair<int, int>> q;
    q.push({start_row, start_col});
    visited[start_row][start_col] = true;

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};

    while (!q.empty())
    {
        std::pair<int, int> &cell = q.front();
        q.pop();
        connected.push_back({cell.first, cell.second});
        for (int i = 0; i < 4; i++)
        {
            int nr = cell.first + dr[i];
            int nc = cell.second + dc[i];

            if (nr >= 0 && nr < row && nc >= 0 && nc < col &&
                !visited[nr][nc] && image[nr][nc] == color)
            {
                visited[nr][nc] = true;
                q.push({nr, nc});
            }
        }
    }
    return connected;
}

int main()
{
    std::vector<std::vector<int>> image = {
        {1, 1, 0, 0},
        {1, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}};

    for (std::vector<int> row : image)
    {
        for (int col : row)
        {
            std::cout << col << " ";
        }
        std::cout << std::endl;
    }

    for (std::pair<int, int> p : connected(image, 0, 0))
    {
        std::cout << p.first << " " << p.second << std::endl;
    }
    return 0;
}