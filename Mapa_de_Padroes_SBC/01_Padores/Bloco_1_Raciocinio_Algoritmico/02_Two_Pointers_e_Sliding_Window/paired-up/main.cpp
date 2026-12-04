#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	freopen("pairup.in", "r", stdin); 
	freopen("pairup.out", "w", stdout);
	
	int n;
	cin >> n;
	
	vector<pair<long long,int>> cows(n);
	
	for (int i = 0; i < n; i++) {
		int p, q; cin >> p >> q;
		cows[i] = make_pair(q, p);
	}
	
	sort(cows.begin(), cows.end());
	
	int l = 0, r = n-1;
	long long cont = 0, aux = 0;
	
	while (l <= r) {
		if (l == r) {
			aux = cows[l].first + cows[r].first;
			if (cont < aux) cont = aux;
			break;
		} else {
			int minimo = min(cows[l].second, cows[r].second);
			aux = cows[l].first + cows[r].first;
		
			cows[l].second -= minimo;
			cows[r].second -= minimo;
			
			if (cows[l].second == 0) l++;
			if (cows[r].second == 0) r--;
			
			if (cont < aux) cont = aux;
		}
		
		

	}
	
	cout << cont << "\n";
	
	
	return 0;
	
}
