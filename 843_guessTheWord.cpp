#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// 评测系统提供的接口：master.guess(word) 返回与秘密单词相同位置上字符相同的个数
class Solution843 {
public:
    void findSecretWord(vector<string>& words, Master& master) {
        srand(time(0));
        // 最多只能猜 10 次
        for (int i = 0;i < 10;i++) {
            // 随机选一个候选单词去猜
            string guess_word = words[rand() % words.size()];
            int matched = master.guess(guess_word);
            if (matched == 6) {
                return;
            }
            // 秘密单词与 guess_word 的匹配数必然也是 matched，据此筛选候选词
            vector<string> next_words;
            for (string& word : words) {
                if (matchCount(word, guess_word) == matched) {
                    next_words.push_back(word);
                }
            }
            words = next_words;
        }
    }

private:
    // 统计两个单词相同位置上字符相同的个数
    int matchCount(string& a, string& b) {
        int count = 0;
        for (int i = 0;i < 6;i++) {
            if (a[i] == b[i]) {
                count++;
            }
        }
        return count;
    }
};

// 本地测试用的模拟 Master，秘密单词固定为 acckzz
//class Master {
//public:
//	string secret = "acckzz";
//	int guess(string word) {
//		int count = 0;
//		for (int i = 0;i < 6;i++) {
//			if (word[i] == secret[i]) {
//				count++;
//			}
//		}
//		cout << "guess " << word << " -> " << count << endl;
//		return count;
//	}
//};

//int main() {
//	vector<string> words = {"acckzz","ccbazz","eiowzz","abcczz"};
//	Master master;
//	Solution843 solution;
//	solution.findSecretWord(words, master);
//	return 0;
//}
