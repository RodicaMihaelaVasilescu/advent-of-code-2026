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
  string pattern = "roygbv";
  int sum = 0;

  char prevChar = 'r';
  int prevDist = 0;

  getline(cin, line);
  for (auto current : line)
  {
    int currentDist = pattern.find(current);
    prevDist = pattern.find(prevChar);
    if (currentDist > prevDist)
      sum += currentDist - prevDist;
    else
      sum += 6 - prevDist + currentDist;
    prevChar = current;
  }

  cout << "Part 1: " << sum << endl;
}