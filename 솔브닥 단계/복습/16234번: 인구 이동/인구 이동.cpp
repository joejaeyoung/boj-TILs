/* ************************************************************************** */
/*                                                                            */
/*                                                      :::    :::    :::     */
/*   Problem Number: 16234                             :+:    :+:      :+:    */
/*                                                    +:+    +:+        +:+   */
/*   By: ggul_pooh <boj.kr/u/ggul_pooh>              +#+    +#+          +#+  */
/*                                                  +#+      +#+        +#+   */
/*   https://boj.kr/16234                          #+#        #+#      #+#    */
/*   Solved: 2026/12/01 15:20:54 by ggul_pooh     ###          ###   ##.kr    */
/*                                                                            */
/* ************************************************************************** */
#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <queue>
#include <cmath>

using namespace std;

int map[51][51];
int visited[51][51];
int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

int n, l, r;

bool bfs(int y, int x) {
	queue<pair<int, int>> q;
	vector<pair<int, int>> cells;
	int sum = 0;

	visited[y][x] = 1;
	q.push({y, x});

	while(!q.empty()) {
		pair<int, int> t = q.front(); q.pop();
		cells.push_back(t);
		sum += map[t.first][t.second];

		for(int i = 0; i < 4; i++) {
			int ny = t.first + dy[i];
			int nx = t.second + dx[i];

			if (ny < 0 || nx < 0 || ny >= n || nx >= n) continue;
			if (visited[ny][nx]) continue;
			int tmp = abs(map[t.first][t.second] - map[ny][nx]);
			if (tmp < l || r < tmp) continue;

			visited[ny][nx] = 1;
			q.push({ny, nx});
		}
	}
	if (cells.size() == 1) return false;

	int avg = sum / static_cast<int>(cells.size());
	for(auto [cy, cx] : cells) {
		map[cy][cx] = avg;
	}
	return true;
}

int main() {
	cin >> n >> l >> r;

	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			cin >> map[i][j];
		}
	}

	int days = 0;
	while (true) {
		memset(visited, 0, sizeof(visited));
		bool moved = false;

		for(int y = 0; y < n; y++) {
			for(int x = 0; x < n; x++) {
				if (!visited[y][x] && bfs(y, x)) {
					moved = true;
				}
			}
		}

		if (!moved) break;
		days++;
	}
	cout << days << '\n';
}
