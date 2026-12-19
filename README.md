C++ Namespace & Ambiguity Demonstration

A console-based C++ program that demonstrates how custom namepsaces organize identically
named functions and illustrates what happens when conflicting namespaces are brought into the same
space.

Overview

This project defines two separate namespaces (`BasicMath` and `AdvancedMath`),
each containing its own `square()` function tailored to different numeric types.
It walks through explicit scope resolution (`::`) for user input before intentionally
triggering a namespace ambiguity scenario to show how compiler conflicts occur.

Key Concepts Demonstrated

* Custom Namespaces:** Grouping related functions inside `BasicMath`
(handling `int` values) and `AdvancedMath` (handling `double` values) to prevent naming collisions.
* Scope Resolution Operator (`::`):** Explicitly calling `BasicMath::square(number)`
and `AdvancedMath::square(number2)` to target the exact function needed.
* Namespace Ambiguity:** Using `using namespace BasicMath;` and `using namespace AdvancedMath;`
together in `main()` to demonstrate why calling an unqualified `square(5)`
creates an ambiguous call when multiple matching overloads are in scope.
* Standard Console I/O:** Prompting for and reading integer and floating-point input with `cin` and
formatting output with `cout`.

How to Run

1. Open the solution or `.cpp` file in **Visual Studio** (or your preferred C++ compiler).
2. **Note on Compilation:** 
Because the final section intentionally includes an ambiguous call (`square(5)`)
for demonstration purposes, comment out lines 22–26 if you want the program to compile cleanly
without errors.
3. Build and run the program, then enter an integer and a decimal number when prompted.

Example Output:

Enter an Integer: 4
Square of 4 = 16

Enter a Decimal Number: 2.5
Square of 2.5 = 6.25