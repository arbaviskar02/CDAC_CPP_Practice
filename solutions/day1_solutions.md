# Day 1 — Solutions and Walkthrough

This file explains solutions to the practice problems and MCQs. Try the problems first, then open this.

Problem 1: Rupees to paise
- Multiply by 100. Watch for overflow if R is huge (but for beginner problems R fits 32-bit int).

Problem 2: Hours to minutes and seconds
- minutes = H * 60
- seconds = H * 3600

Problem 3: Marksheet
- Read name and marks. Total = m1+m2+m3, average = total / 3 (integer division unless you want float)

Problem 4: Product amount
- amount = rate * quantity. If rate is float, use double for accuracy.

Problem 5: n = n + n/2
- Using integer division: n/2 truncates. To do exact half, use double.

Problem 6: Simple interest
- si = p * r * n / 100. Use double for r and si.

Problem 7: Read char + a line
- Use `char ch; std::cin >> ch; std::cin.ignore(...); std::getline(std::cin, name);`

Problem 8: Range check
- if (x >=1 && x <= 100) print ok else print "Out of range"

MCQ explanations: see inline comments in mcq file; answers are listed.
