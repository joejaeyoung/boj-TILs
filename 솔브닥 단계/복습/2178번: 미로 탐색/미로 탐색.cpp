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

int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

queue<pair<int, int>> q;

int main() {
	cin >> h >> w;

	for(int i = 0; i < h; i++) {
		for(int j = 0; j < w; j++) {
			cin >> map[i][j];
		}
	}

	visited[0][0] = 1;
	q.push({0, 0});

	while(q.size() != 0) {
		pair<int, int> tmp = q.front();
		q.pop();

		for(int i = 0; i < 4; i++) {
			int ny = tmp.first + dy[i];
			int nx = tmp.second + dx[i];

			if (ny < 0 || ny >= h || nx < 0 || nx >= 0) continue;
			if (map[ny][nx] == 0) continue;
			q.push({ny, nx});
			if (visited[ny][nx] != 0 && visited[ny][nx] > visited[tmp.first][tmp.second] + 1) {
				visited[ny][nx] = visited[tmp.first][tmp.second] + 1;
			}
		}
	}

	cout << visited[h - 1][w - 1] << '\n';
}