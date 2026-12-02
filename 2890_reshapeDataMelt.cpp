#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Record {
	string product;
	vector<int> sales; // 依次为 quarter_1 ~ quarter_4 的销售额
};

struct MeltedRow {
	string product;
	string quarter;
	int sales;
};

class Solution2890 {
public:
	vector<MeltedRow> melt(vector<Record>& report) {
		vector<MeltedRow> result;
		int n = report.size();
		// 按列优先展开，与 pandas melt 的输出顺序一致
		for (int q = 0;q < 4;q++) {
			for (int i = 0;i < n;i++) {
				MeltedRow row;
				row.product = report[i].product;
				row.quarter = "quarter_" + to_string(q + 1);
				row.sales = report[i].sales[q];
				result.push_back(row);
			}
		}
		return result;
	}
};

//int main() {
//	Solution2890 solution;
//	vector<Record> report = {
//		{"Umbrella", {417, 224, 379, 611}},
//		{"SleepingBag", {800, 936, 93, 875}}
//	};
//	vector<MeltedRow> result = solution.melt(report);
//	for (auto& row : result) {
//		cout << row.product << " " << row.quarter << " " << row.sales << endl;
//	}
//	return 0;
//}
