#include <string>
#include <vector>


using namespace std;

vector<int> solution(string s) {
	vector<int> answer;
	int ZeroCount = 0;
	int Count = 0;
	if (s == "1") {
		answer.push_back(Count);
		answer.push_back(ZeroCount);
		return answer;
	}
	vector<int> reverse;
	int length = 0;
	for (char c : s) {
		if (c == '0') {
			ZeroCount++;
		}else {
			length++;
		}
	}
	while (length > 0) {
		reverse.push_back(length % 2);
		length /= 2;
	}
	Count++;
	while (reverse.size() > 1) {
		length = 0;
		for (int i : reverse) {
			if (i == 0) {
				ZeroCount++;
			}else {
				length++;
			}
		}
		reverse.clear();
		while (length > 0) {
			reverse.push_back(length % 2);
			length /= 2;
		}
		Count++;
	}
	answer.push_back(Count);
	answer.push_back(ZeroCount);
	return answer;
}

vector<int> solution(string s) {
	int zCnt = 0, bCnt = 0;
	while (s != "1") {
		int oCnt = 0;
		for (auto c : s) c == '0' ? zCnt++ : oCnt++;
		string str = "";
		for (int i = oCnt; i > 0; i /= 2) str += to_string(i % 2);
		s = str;
		bCnt++;
	}
	return vector<int>{ bCnt, zCnt };
}

#include <algorithm>

vector<int> solution(string s) {
	int zeros{ 0 }, num_transform{ 0 }; vector<bool> bin;
	for_each(s.cbegin(), s.cend(), [&bin](const char c) {bin.emplace_back(c == '1'); });  //s를 이진수로 변환
	while (true) {
		if (bin == vector<bool>{true}) break;
		int ones = count(bin.cbegin(), bin.cend(), true);    //1갯수를 셈
		zeros += bin.size() - ones;                          //0갯수를 셈
		bin.clear();
		while (ones > 0) { bin.emplace_back(ones % 2); ones /= 2; }//1갯수를 2진수로 바꿈. 순서는 거꾸로지만 계산에는 영향없음
		++num_transform;                                   //이진변환 횟수 기록
	}
	return { num_transform,zeros };
}