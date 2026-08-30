Day 1 — MCQs (Concept check)

1) Which header is required for std::cout?
A) <stdio.h>  B) <iostream>  C) <string>  D) <cstring>

2) Which type should you prefer to read a line of text with spaces?
A) char[] with gets  B) std::string with std::getline  C) std::cin >> s  D) fgets

3) What is printed by: `int a = 5/2; std::cout << a;` ?
A) 2.5  B) 2  C) 3  D) 0

4) Which of the following is undefined behavior?
A) Accessing a[10] when a has size 5  B) Using std::string empty()  C) Returning 0 from main  D) Using ++i in a for loop

5) Which compiles with C++17 standard flag?
A) g++ -std=c++03  B) g++ -std=c++17  C) gcc -std=c11  D) javac

6) Which operator gives remainder?
A) /  B) %  C) //  D) &

7) Which is the correct entry point for a portable C++ program?
A) void main()  B) int main()  C) main()  D) start()

8) To avoid leftover newline when mixing >> and getline, what helps?
A) std::cin.clear()  B) std::cin.ignore(...)  C) use gets()  D) nothing

9) Which is safer and recommended for strings?
A) char buf[100]; gets(buf);  B) std::string s; std::getline(std::cin, s);  C) scanf("%s", buf);  D) using gets_s

10) Which statement is true about integer division?
A) 7/2 == 3.5  B) 7/2 == 3  C) 7/2 == 4  D) 7/2 fails to compile

Answers: 1-B, 2-B, 3-B, 4-A, 5-B, 6-B, 7-B, 8-B, 9-B, 10-B

Explanations are in `solutions/day1_solutions.md` (short notes after you attempt the MCQ).
