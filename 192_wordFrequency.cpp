#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <sstream>

using namespace std;

class Solution192 {
public:
	string wordFrequency(const string& text) {
		// 1. 按空白切分并统计每个单词出现次数
		unordered_map<string, int> cnt;
		stringstream ss(text);
		string word;
		while (ss >> word) {
			cnt[word]++;
		}
		// 2. 转入数组，按频率降序、频率相同按字典序升序排序
		vector<pair<string, int>> words(cnt.begin(), cnt.end());
		sort(words.begin(), words.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
			if (a.second != b.second) {
				return a.second > b.second;
			}
			return a.first < b.first;
		});
		// 3. 拼接结果，每行格式为 "单词 频率"
		string result;
		for (int i = 0;i < (int)words.size();i++) {
			result += words[i].first + " " + to_string(words[i].second) + "\n";
		}
		return result;
	}
};

//int main() {
//	Solution192 s;
//	string text = "the day is sunny the the\nthe sunny is is";
//	cout << s.wordFrequency(text);
//	return 0;
//}
