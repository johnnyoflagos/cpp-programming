# C++ programming

Exercises in classes, inheritance, input, algorithms, and file handling. From this folder, compile a complete example with `g++ -std=c++17 -Wall -Wextra ascii.cpp -o ascii-example`. On an ASCII-compatible system, enter `A` and then `65` to see the conversion in both directions. Files using conio.h or windows.h require a compatible Windows toolchain.

| Source | What it does and known limitations |
| --- | --- |
| [`01-24-03-22.cpp`](./01-24-03-22.cpp) | Starter file with iostream and a namespace declaration. Has no entry point. |
| [`03-17-03-22.cpp`](./03-17-03-22.cpp) | Defines car and motorcycle subclasses and prints vehicle descriptions. Demonstrates inheritance rather than virtual dispatch. The motorcycle output uses the car's mirror field. |
| [`1.cpp`](./1.cpp) | Sketches a vehicle class and creates an object. Its unsized array member is invalid in standard C++. |
| [`2.cpp`](./2.cpp) | Demonstrates public inheritance by printing an account salary and supplier bonus. |
| [`22-03-2022.cpp`](./22-03-2022.cpp) | Reads an age and demonstrates throw and catch for ages below 18. It assumes numeric input. |
| [`3.cpp`](./3.cpp) | Uses class methods to display a heading and print the hard-coded sum 120. |
| [`5.cpp`](./5.cpp) | Uses private inheritance to access a multiplication method through a public display method. Prints 400. |
| [`ade.c`](./ade.c) | Empty source file. |
| [`area of a circle.cpp`](./area%20of%20a%20circle.cpp) | Prints approximations of the circle area formula. It takes no radius and performs no calculation. |
| [`area of a rectangle.cpp`](./area%20of%20a%20rectangle.cpp) | Prints a rectangle formula with incorrect factors. Rectangle area is length times breadth. |
| [`Area_Perimeter.cpp`](./Area_Perimeter.cpp) | Calculates an approximate sample standard deviation for four integer scores. The mean truncates and the helper falls off a non-void function. |
| [`arithmetic.cpp`](./arithmetic.cpp) | Creates a derived object with initialized base and child fields. Produces no output. |
| [`ascii.cpp`](./ascii.cpp) | Converts a character to its numeric code and an integer back to a character. Values outside the ASCII range depend on implementation. |
| [`assi.cpp`](./assi.cpp) | Demonstrates private inheritance by printing the sum of 2 and 3. |
| [`constructors1.cpp`](./constructors1.cpp) | Constructs three student objects with names, courses, and admission years and prints their fields. |
| [`cpp.cpp`](./cpp.cpp) | Prints a five-line asterisk pattern spelling C++. |
| [`csc002.cpp`](./csc002.cpp) | Drafts a static running sum and February day calculation. A duplicated int blocks compilation, and the leap-year branches and return paths are incomplete. |
| [`csc003.cpp`](./csc003.cpp) | Defines an array-sum helper. Main prints an undeclared sum instead of calling the helper. |
| [`csc212_Assignment.cpp`](./csc212_Assignment.cpp) | Discount exercise for multiple customers. A stray d blocks compilation and exact cutoff amounts receive no discount. |
| [`csc212_Assignment2.cpp`](./csc212_Assignment2.cpp) | Prompts for parallelogram dimensions and four scores. Integer area and score totals truncate fractions, and helpers lack return statements. |
| [`Csc212_Assignment3.cpp`](./Csc212_Assignment3.cpp) | Reads integers and prints them recursively. The requested count should be between 0 and 100 because the input loop has no bounds check. |
| [`customer_bonus.cpp`](./customer_bonus.cpp) | Applies 3% or 7% discounts to customer amounts using strict thresholds. Prompts for a first amount even when the count is zero. |
| [`display.cpp`](./display.cpp) | Prints two fixed student rows using console output. |
| [`equation1.cpp`](./equation1.cpp) | Displays four hard-coded variable values. |
| [`equation2.cpp`](./equation2.cpp) | Uses private inheritance and integer division to calculate 3900. The printed formula differs from the implemented expression. |
| [`firstt.cpp`](./firstt.cpp) | Creates three objects and prints their names and marks using public members. |
| [`grade.cpp`](./grade.cpp) | Maps scores from 0 to 100 to grade bands and rejects numeric scores outside that range. |
| [`gs reviewed.cpp`](./gs%20reviewed.cpp) | Collects student fields and grades a score, including an E band. Formatted input reads only one token per text field. |
| [`gs.cpp`](./gs.cpp) | Collects student fields and grades a score. All scores below 50 map to F, and text fields accept one token each. |
| [`hello.cpp`](./hello.cpp) | Prints a temperature prompt using printf. It does not read or convert a temperature. |
| [`inheritance.cpp`](./inheritance.cpp) | Placeholder for derived-class syntax. Its class declaration is invalid and it has no main. |
| [`kmph_to_mph.cpp`](./kmph_to_mph.cpp) | Converts kilometres per hour to miles per hour. The prompt describes distance even though the units are speed. |
| [`Linear_binary_search.cpp`](./Linear_binary_search.cpp) | Drafts a linear search that returns the matching index or -1. An extra closing brace blocks compilation, and there is no binary search. |
| [`multidimArray.cpp`](./multidimArray.cpp) | Declares a matrix-sum function for arrays with two columns. The body is empty and there is no main. |
| [`nc - Copy.cpp`](./nc%20-%20Copy.cpp) | Copy of the free-function student input and grading exercise in nc.cpp. |
| [`nc.cpp`](./nc.cpp) | Separates student input and grading into free functions. Formatted text input accepts single tokens. |
| [`new.cpp`](./new.cpp) | Uses public inheritance to display two fixed operands and their sum, 120. |
| [`poly.cpp`](./poly.cpp) | Incomplete include and namespace sketch. The using declaration lacks its semicolon. |
| [`pq.cpp`](./pq.cpp) | Implements Gregorian leap-year rules and returns 28 or 29 February days. A trailing unmatched brace blocks compilation. |
| [`printstudent.cpp`](./printstudent.cpp) | Sets a student's ID and name with an insert method and prints them with a display method. |
| [`QuadraticEqn.cpp`](./QuadraticEqn.cpp) | Calculates real roots from three coefficients. It takes sqrt before checking the discriminant, leaves a = 0 unchecked, and prints an array address. |
| [`school management system.cpp`](./school%20management%20system.cpp) | Drafts a Windows student menu and record-entry prompts. The insert member declaration and placement are invalid, and record persistence is unfinished. |
| [`sms.cpp`](./sms.cpp) | Windows console prototype for storing and searching student and teacher records in text files. Deletion removes individual matching lines, and some readers use a different field order from writers. Use disposable sample data. |
| [`sorting.cpp`](./sorting.cpp) | Sketches selection sort and a minimum-index helper. Misspelled identifiers and mismatched arguments block compilation. |
| [`student.cpp`](./student.cpp) | Assigns a student ID and name directly to public members and prints them. |
| [`test.cpp`](./test.cpp) | Empty source file. |
| [`testing.cpp`](./testing.cpp) | Runs another multi-customer discount calculation. Exact thresholds receive no discount, and one amount is read even for zero customers. |
| [`throw.cpp`](./throw.cpp) | Prints a character's numeric code. The exception-handling example is commented out. |
| [`tossp.cpp`](./tossp.cpp) | Prints the same C++ asterisk pattern as cpp.cpp. |
| [`try.cpp`](./try.cpp) | Starter containing iostream and a namespace declaration. Has no main. |
| [`Untitled1.cpp`](./Untitled1.cpp) | Empty source file. |
| [`Untitled9.cpp`](./Untitled9.cpp) | Prints street ten times with a while loop and then invokes the Windows pause command. |
