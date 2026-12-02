#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int k, n;
	cin >> k >> n;
	
	vector<int> vec(k);
	
	for (int i = 0; i < k; i++) cin >> vec[i];
	
	map<int, int> nums;
	
	int l = 0, r = 0;
	long long cont = 0;
	
	while (l < k && r < k) {
		nums.insert(make_pair(vec[r], 0));
		if ((int)nums.size() > n) {
			while ((int)nums.size() > n) {
				nums[vec[l]]--;
				if (nums[vec[l]] == 0) nums.erase(vec[l]);
				l++;
			}
			nums[vec[r]]++;
			cont += r - l + 1;
			r++;
		} else {
			nums[vec[r]]++;
			cont += r - l + 1;
			r++;
		}
		
	}
	
	cout << cont << "\n";
	
}
