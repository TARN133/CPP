#include <iostream>
#include <fstream>
#include <vector>
#include <queue>
#include <string>
#include <sstream>
using namespace std;

const int INF = numeric_limits<int>::max() / 2;

int main() {
	ifstream fin("input.txt");
	ofstream fout("output.txt");
	int n, start, end;
	fin >> n;
	vector < vector < int>> graph(n, vector<int>(n));
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			string str;
			int s;
			fin >> str;
			if (str == "~")
			{
				graph[i][j] = INF;
			}
			else
			{
				istringstream(str) >> s;
				graph[i][j] = s;
			}
		}
	}
	fin >> start >> end;
	start--;
	end--;
	vector<int> dist(n, INF);
	vector<int> prev(n, -1);
	dist[start] = 0;
	priority_queue < pair<int, int>, vector<pair<int, int> >, greater < pair<int, int> >> pq;
	pq.push({ 0, start });
	while (!pq.empty()) {
		int u = pq.top().second;
		pq.pop();
		for (int v = 0; v < n; v++) {
			if (graph[u][v] < INF) {
				int alt = dist[u] + graph[u][v];
				if (alt < dist[v]) {
					dist[v] = alt;
					prev[v] = u;
					pq.push({ dist[v], v });
				}
			}
		}
	}
	fout << dist[end] << endl;
	vector<int> path;
	for (int v = end; v != -1; v = prev[v]) {
		path.push_back(v);
	}
	for (int i = path.size() - 1; i >= 0; i--) {
		fout << path[i] + 1 << " ";
	}
	fout << endl;
	fin.close();
	fout.close();
	return 0;
}