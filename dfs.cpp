#include <iostream>
#include <vector>
#include <stack>

/* recursive approach*/
void dfs_r(int node, std::vector<bool> &v, const std::vector<std::vector<int>> &m)
{
    v[node] = true;
    std::cout << node << " ";
    for (int j = 0; j < m.size(); j++)
    {
        if (m[node][j] == 1 && v[j] == false)
        {
            dfs_r(j, v, m);
        }
    }
}
/* iterative approach */
void dfs_i(int start, const std::vector<std::vector<int>> &m)
{
    std::vector<bool> visited(m.size(), false);
    std::stack<int> s;
    s.push(start);

    while (!s.empty())
    {
        int node = s.top();
        s.pop();
        if (visited[node] == false)
        {
            visited[node] = true;
            std::cout << node << " ";
        }
        for (int j = m[node].size() - 1; j >= 0; --j)
        {
            if (m[node][j] == 1 && !visited[j])
            {
                s.push(j);
            }
        }
    }
}

// Adjacency matrix for:
// 0 -> 1, 2
// 1 -> 0
// 2 -> 1
int main()
{
    int n = 3;
    std::vector<std::vector<int>> adj_m = {
        {0, 1, 1}, // 0 connected to 1, 2
        {1, 0, 0}, // 1 connected to 0
        {0, 1, 0}  // 2 connected to 1
    };
    std::vector<bool> visited(n, false);
    dfs_r(0, visited, adj_m);
    std::cout << std::endl;
    dfs_i(0, adj_m);
    std::cout << std::endl;
    return 0;
}
