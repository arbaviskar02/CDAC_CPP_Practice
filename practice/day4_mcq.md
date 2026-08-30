Day 4 — MCQs (Concept check)

1) Which header is needed for std::vector?
A) <vector>  B) <array>  C) <list>  D) <deque>

2) How to convert string s to uppercase in modern C++?
A) std::toupper(s)  B) std::transform(s.begin(), s.end(), s.begin(), ::toupper)  C) strupr(s)  D) s.upper()

3) For a matrix a with rows R and cols C, valid indices are:
A) 0..R-1 and 0..C-1  B) 1..R and 1..C  C) negative indices allowed  D) depends

4) Which initializes max safely for matrix with negatives?
A) int max = 0;  B) int max = a[0][0];  C) int max = INT_MAX;  D) int max = -1

5) Which signature avoids copying vector when reading only?
A) void f(vector<int> v)  B) void f(const vector<int>& v)  C) void f(vector<int>& v)  D) void f(vector<int>*)

6) Which function returns length of std::string s?
A) strlen(s)  B) s.size()  C) s.length()  D) both B and C

7) What does std::string::c_str() return?
A) a copy of the string  B) const char* pointer to internal buffer  C) length of the string  D) none

8) For replacing digits in a string, which check is correct?
A) if (ch >= '0' && ch <= '9')  B) if (isdigit(ch))  C) both A and B  D) neither

9) To store employee records, which is convenient?
A) parallel arrays  B) vector<struct Employee>  C) multiple files  D) global maps

10) Which is true about passing struct to function by reference?
A) function can't modify it  B) passing by reference avoids copying  C) always slower  D) not allowed

Answers: 1-A, 2-B, 3-A, 4-B, 5-B, 6-D, 7-B, 8-C, 9-B, 10-B
