#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <climits>
#define Max 10
using namespace std;

int adj[Max][Max];
int dist[Max];
bool visit[Max];

void dijkstra(int src, int n)
{
	for(int i = 0; i < n; i++)
	{
		dist[i] = INT_MAX;
		visit[i] = false;
	}
	dist[src] = 0;
	for(int k = 0; k < n; k++)
	{
		int u = -1, min_dist = INT_MAX;
		for(int i = 0; i < n; i++)
		{
			if(!visit[i] && dist[i] < min_dist)
			{
				min_dist = dist[i];
				u = i;
			}
		}
		if(u == -1) break;
		visit[u] = true;
		for(int v = 0; v < n; v++)
		{
			if(adj[u][v] && !visit[v] && dist[u] + adj[u][v] < dist[v])
				dist[v] = dist[u] + adj[u][v];
		}
	}
}


int main()
{
	int n, m, x, y, w;
	scanf("%d %d", &n, &m);
	for(int i = 0; i < m; i++)
	{
		scanf("%d %d %d", &x, &y, &w);
		adj[x][y] = w;
	}
	dijkstra(0, n);
	for(int i = 0; i < n; i++)
		printf("%d ", dist[i]);
	printf("\n");
	return 0;
}
