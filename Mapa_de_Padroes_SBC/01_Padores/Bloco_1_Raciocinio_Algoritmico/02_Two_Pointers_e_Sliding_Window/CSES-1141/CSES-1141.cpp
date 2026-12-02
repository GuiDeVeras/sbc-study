#include <bits/stdc++.h>
using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	
	vector<int> nums(n);
		
	set<int> cds;

	for (int i = 0; i < n; i++) cin >> nums[i];
	
	cds.insert(nums[0]);
	
	int pi = 0, pf = 1, cont = 1, aux = 1;
	
	while (pf < n) {
		auto ptr = cds.insert(nums[pf]);
		if (ptr.second == true) {
			pf++;
			cont++;
		if (aux < cont) aux = cont;
		} else {
			while (nums[pi] != nums[pf]) {
				cds.erase(nums[pi++]);
				cont--;
			}
			pf++;
			pi++;
		}
	}
	
	cout << aux << "\n";
	
	return 0;
	
}
