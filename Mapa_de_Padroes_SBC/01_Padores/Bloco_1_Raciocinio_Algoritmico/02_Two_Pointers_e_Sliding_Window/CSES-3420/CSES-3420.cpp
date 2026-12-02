#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	
	vector<int> vec(n);
	
	map<int, int> nums;
	
	for (int i = 0; i < n; i++) cin >> vec[i];
	
	int pe = 0, pf = 0;
	long long cont = 0;
	
	while (pf < n && pe < n) {
		auto ptr = nums.insert(make_pair(vec[pf], pf));
		if (nums[vec[pf]] >= pe && ptr.second == false) {
			pe = nums[vec[pf]] + 1;
			nums[vec[pf]] = pf;
			cont += pf - pe + 1;
			pf++;
		} else {
			nums[vec[pf]] = pf;
			cont += pf - pe + 1;
			pf++;
		}
	}
	
	cout << cont << "\n";
	
	
}
