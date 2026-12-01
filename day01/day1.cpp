#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cstdio>
#include <stdio.h>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
#include <regex>
#include <sstream>
#include <numeric>

using namespace std;

int main()
{
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);

  string line;
  vector<pair<int, int>> numbers;
  int sum = 0;
  map<int, int> fr;

  while (getline(cin, line)) {
    if (line != "")
    {
      fr[stoi(line)]++;
    }
  }

  for (auto i : fr)
  {
    numbers.push_back(make_pair(i.second, i.first));
  }

  sort(numbers.rbegin(), numbers.rend());
  cout << "Part 1: " << 1ll * numbers[0].second * numbers[1].second * numbers[2].second << endl;
  sort(numbers.begin(), numbers.end());
  cout << "Part 2: " << 1ll * numbers[0].second * numbers[1].second * numbers[2].second;
}