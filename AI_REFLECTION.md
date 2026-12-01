# AI Reflection – Lab 11

I used ChatGPT to help break the assignment into steps, review the array-reversal logic, and organize the testing process. I used OnlineGDB with C++17 to compile and run the program.

One important decision was to reverse the array in place instead of creating a second array. The program uses a temporary variable to swap the values at opposite ends. The loop stops at `SIZE / 2` because the elements only need to be swapped once.

I tested the program with the assignment's nine-element example, an even-length array, a single-element array, and an array containing repeated and negative values. I compared the expected output with the actual output for each test. All four fixed-array tests passed.

For the final test, I restored the random-number generation code. The program generated nine integers between 1 and 20. I manually reversed the original sequence and checked it against the program's output. Every position matched.

This lab helped me understand how array indices work when accessing elements from opposite ends. I also learned why testing different array sizes is important. For future programming assignments, I will continue testing normal cases and edge cases before submitting my code.
