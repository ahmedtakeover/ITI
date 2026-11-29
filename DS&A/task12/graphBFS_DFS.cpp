#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

class Node
{
private:
    int data;

public:
    Node(int value) : data(value) {}

    int getData() const
    {
        return data;
    }
};

class Graph
{
private:
    int numVertices;

    vector<Node> nodes;

    // Each index stores the neighbors of a vertex.
    vector<vector<int>> adj;

public:

    // Constructor
    Graph(int n)
    {
        numVertices = n;

        adj.resize(n + 1);

        for (int i = 1; i <= n; i++)
        {
            nodes.push_back(Node(i));
        }
    }

    // Add an undirected edge
    void addEdge(int u, int v)
    {
        if (u < 1 || u > numVertices || v < 1 || v > numVertices)
        {
            cout << "Invalid vertex!\n";
            return;
        }

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Display adjacency list
    void display()
    {
        for (int i = 1; i <= numVertices; i++)
        {
            cout << nodes[i - 1].getData() << " -> ";

            for (int neighbor : adj[i])
            {
                cout << neighbor << " ";
            }

            cout << endl;
        }
    }

    void bfs(int start){

        std::vector<bool> visited (numVertices+1,false);
        visited[start] = true;
        std::queue<int> q;
        q.push(start);
        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            std::cout << u << " ";
            for (int v : adj[u])
            {
                if (!visited[v])
                {
                    visited[v] = true;
                    q.push(v);
                }
                    
            }
            
            
        }
        
    }

    void dfs(int start){
        std::vector<bool> visited (numVertices+1, false);
        visited[start] = true;
        std::stack<int> s;
        s.push(start);
        while (!s.empty())
        {
            int u = s.top();
            s.pop();
            std::cout<<u<< " ";
            for (int v : adj[u])
            {
                if (!visited[v])
                {
                   s.push(v);
                   visited[v] = true;
                }
                
            }
            
        }
        
    }

};

int main()
{
    Graph graph(5);

    graph.addEdge(1, 2);
    graph.addEdge(1, 3);
    graph.addEdge(2, 4);
    graph.addEdge(2, 5);
    graph.addEdge(3, 5);

    graph.bfs(4);
    std::cout<<std::endl;
    graph.dfs(4);
    return 0;
}
