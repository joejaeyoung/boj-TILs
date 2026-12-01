/* ************************************************************************** */
/*                                                                            */
/*                                                      :::    :::    :::     */
/*   Problem Number: 9934                              :+:    :+:      :+:    */
/*                                                    +:+    +:+        +:+   */
/*   By: ggul_pooh <boj.kr/u/ggul_pooh>              +#+    +#+          +#+  */
/*                                                  +#+      +#+        +#+   */
/*   https://boj.kr/9934                           #+#        #+#      #+#    */
/*   Solved: 2026/11/30 15:52:51 by ggul_pooh     ###          ###   ##.kr    */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <vector>

using namespace std;

int tree[1025];
int visited[1025];
int depth;
vector<int> levels[11];

void solve(int left, int right, int d) {
	if (left > right) return;

	int mid = (left + right) / 2;
	levels[d].push_back(tree[mid]);

	solve(left, mid - 1, d + 1);
	solve(mid + 1, right, d + 1);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	cin >> depth;
	int elements = pow(2, depth) - 1;

	for(int i = 0; i < elements; i++) {
		cin >> tree[i];
	}

	solve(0, elements - 1, 1);

	for (int d = 1; d <= depth; d++) {
		for (int building : levels[d]) {
			cout << building << ' ';
		}
		cout << '\n';
	}
}
