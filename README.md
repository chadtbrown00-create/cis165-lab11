# CIS-165 Lab 11: Reverse an Array In Place

**Course Section:** CIS-165-W198

## Initial Plan

I will create an integer array with a named constant for its size. I will use `rand()` and a loop to populate the array with random integers within a documented range. I will display the original array before reversing it.

To reverse the array, I will use a loop that starts at the beginning and swaps each element with its corresponding element at the opposite end. I will use a temporary variable to hold one value during each swap. The loop will stop at the midpoint so that elements are not swapped twice. Finally, I will display the modified array to verify that the original array was reversed in place.

## Program Details

- Array size: 9 integers.
- Random value range: 1–20, inclusive.
- Reversal method: In-place swapping using a temporary variable.
- Language standard: C++17.

## Compile and Run

Compile with:

`g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array`

Run with:

`./reverse_array`

The program can also be compiled and run using OnlineGDB with the C++17 setting.

## Testing

### Test 1: Assignment example

**Original:** `1 4 9 16 9 7 4 9 11`

**Expected:** `11 9 4 7 9 16 9 4 1`

**Actual:** `11 9 4 7 9 16 9 4 1`

**Result:** Passed.

### Test 2: Even-length array

**Original:** `1 2 3 4`

**Expected:** `4 3 2 1`

**Actual:** `4 3 2 1`

**Result:** Passed.

### Test 3: Single-element array

**Original:** `5`

**Expected:** `5`

**Actual:** `5`

**Result:** Passed.

### Test 4: Repeated and negative values

**Original:** `-3 7 7 0 -3 12`

**Expected:** `12 -3 0 7 7 -3`

**Actual:** `12 -3 0 7 7 -3`

**Result:** Passed.

### Test 5: Final random-array run

**Original:** `16 7 17 5 17 7 4 12 12`

**Expected:** `12 12 4 7 17 5 17 7 16`

**Actual:** `12 12 4 7 17 5 17 7 16`

**Result:** Passed. All nine values were within the documented random range, and every position matched the expected reverse.

## Explanation

### 1. How do the left and right indices work, and when does the loop stop?

The loop uses `i` as the left index, starting at zero. The matching right index is `SIZE - 1 - i`. Each iteration swaps those two positions using a temporary variable. The loop condition is `i < SIZE / 2`, so it stops at the midpoint and does not swap elements twice.

### 2. Trace the first two swaps in the nine-element example.

Starting array:

`1 4 9 16 9 7 4 9 11`

First swap: index 0 and index 8.

`11 4 9 16 9 7 4 9 1`

Second swap: index 1 and index 7.

`11 9 9 16 9 7 4 4 1`

The remaining swaps continue toward the midpoint until the array is fully reversed.

### 3. How is changing the array different from printing it backward?

Reversing the array in place changes the actual values stored at each index. Printing an array backward only changes the order in which values are displayed; it does not modify the original array.

### 4. How did you check odd, even, and single-element arrays?

I tested a nine-element odd-length array, a four-element even-length array, and a one-element array. I also tested repeated and negative values. I compared each program output against the expected reverse. All tests passed.
