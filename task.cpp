#include <iostream>
using namespace std;
#define MAX 50

struct vertex
{
    int id;
};
struct edge
{
    bool adj;
    int weight;
};
class Graph
{
private:
    vertex vertices[MAX];
    edge edges[MAX][MAX];
    int totalVertices;
public:
    Graph(int n)
    {
        totalVertices = n;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                edges[i][j].adj = false;
                edges[i][j].weight = 0;
            }
        }
    }
    void joindirected(int vertex1, int vertex2, int wt)
    {
        edges[vertex1][vertex2].adj = true;
        edges[vertex1][vertex2].weight = wt;
    }
    void remv(int vertex1, int vertex2)
    {
        edges[vertex1][vertex2].adj = false;
        edges[vertex1][vertex2].weight = 0;
    }
    bool adj(int vertex1, int vertex2)
    {
        return edges[vertex1][vertex2].adj;
    }
    void displayGraph()
    {
        cout << "\t";
        for (int i = 0; i < totalVertices; i++)
        {
            cout << i << "\t";
        }
        cout << endl;
        for (int i = 0; i < totalVertices; i++)
        {
            cout << i << "\t";
            for (int j = 0; j < totalVertices; j++)
            {
                cout << edges[i][j].adj << "(" << edges[i][j].weight << ")\t";
            }
            cout << endl;
        }
    }
    int degree(int v)
    {
        int count = 0;
        for (int i = 0; i < totalVertices; i++)
        {
            if (edges[v][i].adj == true)
            {
                count++;
            }
        }
        return count;
    }
    int totalEdgeWeight()
    {
        int total = 0;
        for (int i = 0; i < totalVertices; i++)
        {
            for (int j = 0; j < totalVertices; j++)
            {
                total = total + edges[i][j].weight;
            }
        }
        return total;
    }
    bool isIsolated(int v)
    {
        for (int i = 0; i < totalVertices; i++)
        {
            if (edges[v][i].adj == true)
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    Graph g(7);
    g.joindirected(0, 1, 3);
    g.joindirected(0, 2, 4);
    g.joindirected(0, 3, 5);
    g.joindirected(1, 3, 6);
    g.joindirected(1, 4, 7);
    g.joindirected(2, 5, 8);
    g.joindirected(3, 2, 9);
    g.joindirected(3, 5, 10);
    g.joindirected(3, 6, 11);
    g.joindirected(4, 3, 12);
    g.joindirected(4, 6, 13);
    g.joindirected(6, 5, 14);

    cout << "Graph:" << endl;
    g.displayGraph();
    cout << endl;

    cout << "Removing edge from vertex 3 to vertex 5: " << endl;
    g.remv(3, 5);
    g.displayGraph();

    cout << endl;
    cout << "Degree of vertex 0: " << g.degree(0) << endl;
    cout << "Degree of vertex 3: " << g.degree(3) << endl;
    cout << endl;
    cout << "Total edge weight: " << g.totalEdgeWeight() << endl;
    cout << endl;
    cout << "Is vertex 5 isolated: " << g.isIsolated(5) << endl;
    cout << "Is vertex 6 isolated: " << g.isIsolated(6) << endl;
    return 0;
}