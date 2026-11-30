/* ************************************************************************** */
/*                                                                            */
/*                                                      :::    :::    :::     */
/*   Problem Number: 2178                              :+:    :+:      :+:    */
/*                                                    +:+    +:+        +:+   */
/*   By: ggul_pooh <boj.kr/u/ggul_pooh>              +#+    +#+          +#+  */
/*                                                  +#+      +#+        +#+   */
/*   https://boj.kr/2178                           #+#        #+#      #+#    */
/*   Solved: 2026/11/28 11:48:45 by ggul_pooh     ###          ###   ##.kr    */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <queue>
#include <cstring>
#include <algorithm>

using namespace std;

int h, w;

int map[101][101];
int visited[101][101];
int dist[101][101];

int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

queue<pair<int, int>> q;

int main() {
	cin >> h >> w;

	string row;
	for(int i = 0; i < h; i++) {
		cin >> row;
		for(int j = 0; j < w; j++) {
			map[i][j] = row[j] - '0';
		}
	}

	visited[0][0] = 1;
	dist[0][0] = 1;
	q.push({0, 0});

	while(q.size() != 0) {
		pair<int, int> tmp = q.front();
		q.pop();

		for(int i = 0; i < 4; i++) {
			int ny = tmp.first + dy[i];
			int nx = tmp.second + dx[i];

			if (ny < 0 || ny >= h || nx < 0 || nx >= w) continue;
			if (map[ny][nx] == 0 || visited[ny][nx] != 0) continue;
			
			visited[ny][nx] = 1;
			dist[ny][nx] = dist[tmp.first][tmp.second] + 1;

			q.push({ny, nx});
		}
	}

	cout << dist[h - 1][w - 1] << '\n';
}