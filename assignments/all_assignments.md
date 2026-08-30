# All Assignments — Consolidated

This file collects all assignment questions extracted from the original Day1–Day5 lecture notes. Work through them in order (Day1→Day5). Each item includes a short description and, where present in the original, sample input/output.

---

## Day 1 Assignments
1. Convert rupees to paise
   - Input: rupees (integer)
   - Output: paise (rupees * 100)
   - Example: 12 -> 1200 paise

2. Convert hours to minutes and seconds
   - Input: hours (integer)
   - Output: minutes and seconds
   - Example: 2 -> months/minutes? (original phrasing used years -> months/days earlier, but here implement hours: minutes = hours * 60, seconds = hours * 3600)

3. Student details and print marksheet
   - Input: student details (name, roll, marks for subjects) — follow teaching format
   - Output: formatted marksheet with totals and average

4. Product information
   - Input: product name, rate, quantity
   - Output: print amount = rate * quantity

---

## Day 2 Assignments (Control flow & Loops)
1. Check leap year
   - Input: year (integer)
   - Output: print whether leap year or not

2. Divisible by 7
   - Input: number
   - Output: whether divisible by 7

3. Age classification
   - Input: age (integer)
   - Output: Minor / Major / Senior citizen / Invalid age

4. Student marksheet with class
   - Input: student marks; Output: marksheet with class (graded classification)

5. Number to word (0..10)
   - Input: integer between 0 and 10
   - Output: word in uppercase (e.g., 4 -> FOUR)

6. Menu program (two options)
   - Implement menu with at least:
     1) Largest from 3 numbers
     2) Check eligibility for voting (age >= 18)

7. Loop: count total even numbers
   - Input: 10 numbers
   - Output: count of even numbers

8. Leap years between 2000 and 2026
   - Output: list leap years and total count

9. Sum of digits
   - Input: integer (e.g., 547)
   - Output: sum of digits (e.g., 16)

10. Print even number series from 1 to 100

---

## Day 3 Assignments (For/Nested loops, Arrays, Strings)
1. Fibonacci series
   - Input: n
   - Output: first n Fibonacci numbers (0,1,1,2,3,5,...)

2. Reverse number
   - Input: integer (e.g., 234)
   - Output: reversed (e.g., 432)

3. Pattern printing (letter blocks)
   - Example for n=4:
     A B C D
     E F G
     H I
     J

4. Array: replace negatives with 0 and count replacements
   - Input: array with positive and negative numbers
   - Output: modified array and total replacements

5. Alternate merging of two arrays
   - Input: two arrays
   - Output: third array formed by alternating elements from the two arrays

6. Copy positives to second array
   - Input: array containing positive and negative numbers
   - Output: second array with only positive numbers and count of copied elements

---

## Day 4 Assignments (Strings advanced, 2D arrays, Functions, Structs)
1. Replace character in string & count replacements
   - Input: string, target character, replacement character
   - Output: modified string and total replacements
   - Example: "have a nice day", replace 'a' by 'Z' -> "hZve Z nice dZy", Total Replacement 3

2. Count spaces and replace with '$'
   - Input: string
   - Output: modified string with spaces replaced by '$' and total spaces count
   - Example: "Have A Nice Day" -> "Have$A$Nice$Day", Total Empty space=3

3. Replace all digits with 'Z'
   - Input: string with digits
   - Output: modified string with digits replaced
   - Example: "flat no 807 sai park A5 Wing" -> "flat no ZZZ sai park AZ Wing"

4. Print incremental pattern from string
   - Input: string like "CDAC"
   - Output:
     C
     C D
     C D A
     C D A C
     C D A
     C D
     C

5. Count total vowels in string
   - Input: string
   - Output: total vowels (a,e,i,o,u)

6. Count each vowel frequency
   - Input: string
   - Output: counts for a, e, i, o, u
   - Example: "have a nice day" -> a=3, e=2, i=1, o=0, u=0

7. Factorial using function with return
   - Input: n
   - Output: n! (use suitable type / warn about overflow)

8. Array sum and average using function (with return)
   - Input: array
   - Output: sum and average

9. String length using function
   - Implement function to compute length (or use std::string::size())

10. Sum of digits using function

11. Join two strings into third
   - Input: two strings
   - Output: concatenated string

12. Check palindrome string
   - Input: string
   - Output: whether palindrome

---

## Day 5 Assignments (OOP Basics: Classes, Constructors, Encapsulation)
1. Student class: marksheet for two students
   - Create Student class and print marksheets for two students

2. Bank FD class
   - Create Bank_FD class and compute simple interest and amount for 3 account holders
   - Formula: si = p * r * n / 100; amount = p + si

3. Constructor overloading
   - Implement a class demonstrating default constructor, parameterized constructor, and copy constructor

4. Employee class with attendance-based salary update
   - Read id, name, salary and present days (out of 365). If present >= 200 add 5000 to salary else add 2500. Perform for two employees and print updated salary and info.

---

Notes & next actions
- I can (optionally) convert each assignment into a separate Markdown file under `assignments/` with sample I/O, difficulty tags, and starter templates in `practice/code_templates/`.
- If you want, I can also add testcases for each assignment and a CI job to run them.

Tell me if you want these assignments split into individual files (one per assignment), or kept as this single consolidated file. I can commit the file to `assignments/all_assignments.md` now.