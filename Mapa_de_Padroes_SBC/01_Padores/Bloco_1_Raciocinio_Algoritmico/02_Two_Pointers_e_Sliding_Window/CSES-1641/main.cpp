#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<pair<long long, int>> nums(n);
	
	for (int i = 0; i < n; i++) {
		long long o; cin >> o;
		nums[i] = make_pair(o, i+1);
	}
	
	sort(nums.begin(), nums.end());
	
	for (int i = 0; i < n; i++) {
		int fix = i, l = i+1, r = n-1;
		while (l < r) {
			if (nums[l].first + nums[r].first + nums[fix].first == x) {
				cout << nums[l].second << " " << nums[r].second << " " << nums[fix].second << "\n";
				return 0;
			} else if (nums[l].first + nums[r].first + nums[fix].first > x) r--;
			else l++;
		}
	}
	
	cout << "IMPOSSIBLE\n";
	
	return 0;
	
}
