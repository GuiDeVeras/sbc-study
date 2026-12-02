#include <bits/stdc++.h>
using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n, x;
	cin >> n >> x;
	
	vector<int> nums(n);
	
	for (int i = 0; i < n; i++) cin >> nums[i];
	
	int pi = 0, pf = 0, cont = 0;
	long long sum = 0;
	
	
	while (pf < n) {
		if (nums[pf] + sum < x) sum += nums[pf++];
		else if (nums[pf] + sum > x)sum -= nums[pi++];
		else {
			cont++;
			sum -= nums[pi++];
			sum += nums[pf++];
		}
	}
	cout << cont << "\n";
	
	return 0;
	
}
