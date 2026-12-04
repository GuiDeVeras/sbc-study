#include <bits/stdc++.h>

using namespace std;

int main() {
	
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	
	set<char> qtt;
	map<char, int> qttaux;
	
	vector<char> nums(n);
	
	for (int i = 0; i < n; i++) {
		char o; cin >> o;
		nums[i] = o;
		qtt.insert(o);
	}
	
	int l = 0, r = 0;
	long long cont = 1e9, aux = 0;
	
	while (l < n && !(r >= n && qttaux.size() < qtt.size())) {
		if (qttaux.size() == qtt.size()) {
			while (true) {
				if (qttaux.size() == qtt.size() && cont > aux) cont = aux;
				qttaux[nums[l]]--;
				aux--;
				if (qttaux[nums[l]] == 0) {
					qttaux.erase(nums[l]);
					l++;
					break;
				}
				l++;
			}
		} else {
			qttaux.insert(make_pair(nums[r], 0));
			qttaux[nums[r]]++;
			r++;
			aux++;
		}
	}
	
	cout << cont << "\n";
	
	return 0;
	
}
