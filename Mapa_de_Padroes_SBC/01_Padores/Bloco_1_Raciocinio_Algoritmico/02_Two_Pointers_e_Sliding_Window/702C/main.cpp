#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, m;
	cin >> n >> m;
	
	vector<long long> citys(n), towers(m);
	
	for (int i = 0; i < n; i++) cin >> citys[i];
	for (int i = 0; i < m; i++) cin >> towers[i];
	
	int t = 0, c = 0;
	long long cont = 0, aux = 0;
	
	sort(citys.begin(), citys.end());
	sort(towers.begin(), towers.end());
	while (c < n) {
	
		if (t < m-1) {
			if (abs(citys[c] - towers[t]) < abs(citys[c] - towers[t+1])) aux = abs(citys[c] - towers[t]);
			else {
				while (abs(citys[c] - towers[t]) >= abs(citys[c] - towers[t+1])) t++;
				aux = abs(citys[c] - towers[t]);
			}
		} else aux = abs(citys[c] - towers[t]);
		c++;
		if (cont < aux) cont = aux;
	}
	
	cout << cont << "\n";
	
	return 0;
	
}
