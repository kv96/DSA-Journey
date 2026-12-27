# 🚀 DSA Journey

Author - K V Singh

A personal repository documenting my Data Structures and Algorithms (DSA) learning journey. This repo contains solutions to coding problems, algorithm implementations, notes, and practice exercises from various platforms. The goal is to strengthen problem-solving skills, improve coding efficiency, and track progress consistently.

Topics Covered:

* Arrays & Strings
* Linked Lists
* Stacks & Queues
* Trees & Graphs
* Recursion & Backtracking
* Dynamic Programming
* Greedy Algorithms
* Searching & Sorting
* Hashing
* Bit Manipulation

Learning, practicing, and growing one problem at a time. 💡

## Progress overview

**Last updated** 28 December 2026 · **Language** C++

| Metric | Count |
| --- | ---: |
| Problems practiced | 109 |
| Total problems solved | Unknown |
| Source files | 133 |
| Topics with code | 17 |

I count each problem once, even when I try several approaches. Some entries are drafts, and I don't have a verified pass record for every solution.

| Difficulty | Easy | Medium | Hard | Unknown |
| --- | ---: | ---: | ---: | ---: |
| Problems | 2 | 1 | 0 | 106 |

Only the three [LeetCode](#leetcode) entries have confirmed ratings.

## Topic-wise progress

| Topic | Problems | C++ files |
| --- | ---: | ---: |
| [Arrays](#arrays) | 14 | 17 |
| [Linear search](#linear-search) | 1 | 2 |
| [Binary search](#binary-search) | 9 | 10 |
| [Sorting](#sorting) | 5 | 7 |
| [STL comparators](#stl-comparators) | 2 | 2 |
| [Number systems and functions](#number-systems-and-functions) | 10 | 16 |
| [LeetCode](#leetcode) | 3 | 3 |
| [Arithmetic and bit operations](#arithmetic-and-bit-operations) | 3 | 3 |
| [Strings and character arrays](#strings-and-character-arrays) | 12 | 19 |
| [Matrices](#matrices) | 3 | 3 |
| [Backtracking](#backtracking) | 2 | 2 |
| [Linked lists](#linked-lists) | 10 | 12 |
| [Stacks](#stacks) | 2 | 2 |
| [Binary trees](#binary-trees) | 1 | 1 |
| [Heaps](#heaps) | 1 | 1 |
| [Loops](#loops) | 6 | 8 |
| [Patterns](#patterns) | 25 | 25 |
| **Total** | **109** | **133** |

### Learning checklist

- [x] Compare iterative and recursive search.
- [x] Reverse a string with two pointers, recursion and a stack.
- [x] Remove duplicates from both sorted and unsorted linked lists.
- [ ] Finish the XOR exercise's input driver and check missing-key cases in search.
- [ ] Test unequal digit arrays, empty inputs and linked list deletions at both ends.

### Reading the tables

- **†** marks a draft or a known case to revisit in the first linked file. Other entries may still need testing.
- Costs describe the **first link** and the core algorithm on valid inputs. They exclude example setup, input and final output buffers, and include temporary copies and the call stack. Sorting estimates assume a logarithmic library sort stack.
- **n** and **m** are input sizes, **r × c** is the matrix size, and **h** is tree height. **d** counts digits, **b** is the bit width or exponent, and **k** counts set bits. Arithmetic uses fixed-width values.

## Arrays

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 001 | Sum of array elements | Running total | O(n) | O(1) | [Input](Array/Addition_of_ArrayElements.cpp) · [Trial](Array/Trial.cpp) · [Fixed](Language_C%2B%2B/Array/traversing_array.cpp) |
| 002 | Minimum and maximum | Two scans | O(n) | O(1) | [Code](Array/Max_Element_of_Array.cpp) |
| 003 | Merge sorted arrays | Two pointers and a result buffer | O(n + m) | O(1) | [Forward](Array/mergeSorted_array.cpp) · [Backward](Array/mergeSorted_array_assignSecondArray_inFirstArray.cpp) |
| 004 | Move zeros to the end | Stable swaps | O(n) | O(1) | [Code](Array/move_zeros.cpp) |
| 005 | Reverse a suffix | Inward swaps | O(n) | O(1) | [Code](Array/reverse_array.cpp) |
| 006 | Reverse an array | Inward swaps | O(n) | O(1) | [Code](Array/Reverse_of_Array.cpp) |
| 007 | Swap adjacent pairs | Stride of two | O(n) | O(1) | [Code](Array/Swap_Alternate.cpp) |
| 008 | Unique element † | XOR cancellation | O(n) | O(1) | [Code](Array/Unique_Element_In_Array.cpp) |
| 009 | Flip a binary array | Toggle each element | O(n) | O(1) | [Code](Language_C%2B%2B/Array/flip_binary_numbers.cpp) |
| 010 | Count even elements † | Shared counter | Unknown | Unknown | [Code](Language_C%2B%2B/Pass_By_Ref/count_even_no.cpp) |
| 011 | Sorted and rotated array check | Count circular drops | O(n) | O(1) | [Code](Love_Babbar/L_21/check_if_array_sorted_rotated.cpp) |
| 012 | Right rotation by k | Modular indexing | O(n) | O(n) | [Code](Love_Babbar/L_21/rotate_array.cpp) |
| 013 | Add numbers stored as arrays † | Digit addition with carry | Unknown | Unknown | [Code](Love_Babbar/L_21/sum_of_two_array.cpp) |
| 014 | Check sorted order | Recursive adjacent comparisons | O(n) | O(n) | [Code](Love_Babbar/L_33/recursion_isSorted_array.cpp) |

[Back to topics](#topic-wise-progress)

## Linear search

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 015 | Linear search | Scan until a match | O(n) | O(1) | [Loop](Linear%20Search/Find_Key_In_Array.cpp) · [Recursive](Love_Babbar/L_33/linear_search_recursion.cpp) |

[Back to topics](#topic-wise-progress)

## Binary search

D is the distance between the outermost stalls. S is the total page count.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 016 | Binary search | Halve the interval | O(log n) | O(1) | [Loop](Binary%20Search/binarySearch1.cpp) · [Recursive trace](Love_Babbar/L_33/binary_search_recursion.cpp) |
| 017 | Aggressive Cows | Sort, then search feasible gaps | O(n log n + n log(D + 2)) | O(log n) | [Code](Binary%20Search/Agressive_Cows_Problem.cpp) |
| 018 | Book allocation | Search feasible page limits | O(n log(S + 2)) | O(1) | [Code](Binary%20Search/Book_Allocation_Problem.cpp) |
| 019 | Rotation pivot † | Compare against the first element | O(log n) | O(1) | [Code](Binary%20Search/Find_Pivot_Element.cpp) |
| 020 | First and last occurrences | Left and right boundary searches | O(log n) | O(1) | [Code](Binary%20Search/First_%26_Last_Occurence.cpp) |
| 021 | Count occurrences † | Inclusive boundary difference | O(log n) | O(1) | [Code](Binary%20Search/Total_No_of_Occurence.cpp) |
| 022 | Mountain peak | Compare neighboring heights | O(log n) | O(1) | [Code](Binary%20Search/Peak_Mountain_Element.cpp) |
| 023 | Search a rotated array | Find pivot, then search one side | O(log n) | O(1) | [Code](Binary%20Search/Search_Element_In_RotatedSorted_Array.cpp) |
| 024 | Square root | Integer search and decimal refinement | O(log n) | O(1) | [Code](Binary%20Search/Square_root_of_a_number.cpp) |

[Back to topics](#topic-wise-progress)

## Sorting

The first three algorithms rearrange elements in place. Their drivers also receive a returned vector copy.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 025 | Bubble sort | Adjacent swaps | O(n²) | O(1) | [Loop](Sorting/Bubble_Sort.cpp) · [Recursive](Love_Babbar/L_35/bubble_sort_recursion.cpp) |
| 026 | Insertion sort | Shift the sorted prefix | O(n²) | O(1) | [Practice](Pcartice.cpp) · [Sorting](Sorting/Insertion_Sort.cpp) |
| 027 | Selection sort | Select each suffix minimum | O(n²) | O(1) | [Code](Sorting/Selection_Sort.cpp) |
| 028 | Merge sort | Merge sorted halves | O(n log n) | O(n) | [Code](Love_Babbar/L_35/mergeSort_recursion.cpp) |
| 029 | Quicksort | First-element partition | O(n²) | O(n) | [Code](Love_Babbar/L_36/quick_sort_recursion.cpp) |

[Back to topics](#topic-wise-progress)

## STL comparators

Costs assume bounded student names and logarithmic sorting stack space.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 030 | Rank students | Descending marks, then name | O(n log n) | O(log n) | [Code](STL_C%2B%2B/Functors/functor_class_element_sort.cpp) |
| 031 | Student priority queue | Max heap by marks | O(n log n) | O(n) | [Code](STL_C%2B%2B/Functors/custom_priority.cpp) |

[Back to topics](#topic-wise-progress)

## Number systems and functions

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 032 | Binary to decimal | Place values and bit shifts | O(d) | O(1) | [Powers](Binary_to_Dec_to_Binary/Bin_to_Dec.cpp) · [Two methods](Language_C%2B%2B/Number_System/binary_to_dec.cpp) |
| 033 | Decimal to binary | Extract low bits | O(b) | O(1) | [Mask](Binary_to_Dec_to_Binary/Dec_to_Bin.cpp) · [Two methods](Language_C%2B%2B/Number_System/dec_to_binary.cpp) |
| 034 | Classify a character | Character ranges | O(1) | O(1) | [Code](Condition/char-is-upper-lower-numeric-special.cpp) |
| 035 | Arithmetic progression | Evaluate 3n + 7 | O(1) | O(1) | [Code](Function/Arithematic_Progression.cpp) |
| 036 | Set bits in two numbers | Clear the lowest set bit | O(k + 1) | O(1) | [Code](Function/Count_Set_Bit.cpp) |
| 037 | Even or odd | Low-bit mask | O(1) | O(1) | [Code](Function/Even_Odd.cpp) |
| 038 | Binomial coefficient | Factorial quotient | O(n) | O(1) | [Code](Function/Factorial.cpp) |
| 039 | Nth Fibonacci number | Rolling pair | O(n) | O(1) | [Code](Function/Fibonacci_nth_term.cpp) |
| 040 | Integer powers | Recursive squaring | O(log b) | O(log b) | [Recursion](Love_Babbar/L_34/power_of_any_number_recursion.cpp) · [Loop draft](Function/Power.cpp) |
| 041 | Primality test | Trial division | O(n) | O(1) | [Lesson](Love_Babbar/L_24/prime.cpp) · [Function](Function/PrimeNumber.cpp) · [For loop](Loop/For%20Loop/Prime_Number.cpp) · [While draft](Loop/Prime-Number.cpp) |

[Back to topics](#topic-wise-progress)

## LeetCode

Difficulty comes from the linked problem statements.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 042 | [1281. Digit product minus sum](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/) · Easy | Extract decimal digits | O(d) | O(1) | [Code](LeetCode/LeetCode1281.cpp) |
| 043 | [191. Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) · Easy | Mask and shift | O(b) | O(1) | [Code](LeetCode/LeetCode191.cpp) |
| 044 | [7. Reverse Integer](https://leetcode.com/problems/reverse-integer/) · Medium | Rebuild from trailing digits | O(d) | O(1) | [Code](LeetCode/LeetCode7.cpp) |

[Back to topics](#topic-wise-progress)

## Arithmetic and bit operations

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 045 | Add without arithmetic operators | XOR and shifted carry | O(b) | O(1) | [Code](Love_Babbar/L_21/sum_without_addition.cpp) |
| 046 | Maximize output | Handle a leading one separately | O(n) | O(1) | [Code](Maths_Problem/Maximize_Output.cpp) |
| 047 | Rupee note breakdown | Descending denominations | O(1) | O(1) | [Code](Switch_Break/Counts_Rupees_Notes_of_Given_Value.cpp) |

[Back to topics](#topic-wise-progress)

## Strings and character arrays

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 048 | Compare character arrays | Match through the terminator | O(n) | O(1) | [Direct](Language_C%2B%2B/Array/Arrays-2D/array_compare.cpp) · [Length first](Language_C%2B%2B/Array/Char_Array/compare_array.cpp) |
| 049 | Copy a character array | Copy through the last character | O(n) | O(1) | [Code](Language_C%2B%2B/Array/Char_Array/array_copy.cpp) |
| 050 | Concatenate character arrays | Append at the terminator | O(n + m) | O(1) | [Code](Language_C%2B%2B/Array/Char_Array/concatination_array.cpp) |
| 051 | String length | Scan to the null character | O(n) | O(1) | [Literal](Language_C%2B%2B/Array/Char_Array/find_lenght.cpp) · [Input](Love_Babbar/L_22/count_lengthof_charArray.cpp) |
| 052 | Toggle letter case | In-place conversion | O(n) | O(1) | [Code](Language_C%2B%2B/Strings/convert_case.cpp) |
| 053 | Palindrome check | Compare mirrored positions | O(n) | O(1) | [String](Language_C%2B%2B/Strings/palindrome_string.cpp) · [Buffer](Love_Babbar/L_22/check_palindrome_string.cpp) · [Recursive](Love_Babbar/L_34/check_palindrome_recursion.cpp) |
| 054 | Reverse a string | Swap from both ends | O(n) | O(1) | [String](Language_C%2B%2B/Strings/reverse_string.cpp) · [Buffer](Love_Babbar/L_22/reverse_string.cpp) · [Recursive](Love_Babbar/L_34/reverse_string_recursion.cpp) · [Stack](Love_Babbar/L_55_Stack_2/reverse_string_using_stack.cpp) |
| 055 | Valid anagram | Sort two string copies | O(n log n) | O(n) | [Code](Language_C%2B%2B/Strings/validAnagram.cpp) |
| 056 | Count vowels and consonants † | Lowercase and classify | O(n) | O(1) | [Code](Language_C%2B%2B/Strings/vowels_consonents_countString.cpp) |
| 057 | Most frequent letter | 26 counters and a string copy | O(n) | O(n) | [Code](Love_Babbar/L_22/count_maximu_occuringCharacter.cpp) |
| 058 | Permutation in a string † | Sliding frequency window | O(n + m) | O(1) | [Code](Love_Babbar/L_22/parmutation_of_string.cpp) |
| 059 | Replace spaces | Overwrite matching characters | O(n) | O(1) | [Code](Love_Babbar/L_22/replace_spaces_with_character.cpp) |

[Back to topics](#topic-wise-progress)

## Matrices

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 060 | Matrix row sums | Reset the sum each row | O(r × c) | O(1) | [Code](Love_Babbar/L_23/row_wiseSum_twoD.cpp) |
| 061 | Matrix search | Row-major scan | O(r × c) | O(1) | [Code](Love_Babbar/L_23/serach_twoD.cpp) |
| 062 | Spiral traversal | Shrink four bounds on a matrix copy | O(r × c) | O(r × c) | [Code](Love_Babbar/L_23/spiral_print.cpp) |

[Back to topics](#topic-wise-progress)

## Backtracking

P is the number of complete combinations for digits 2–9. Recursive calls copy strings or visited grids. For the maze, n is the side length.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 063 | Phone keypad combinations | Backtrack over mapped letters | O(n × P) | O(n²) | [Code](Love_Babbar/L_38/letter_Combinations_of_a_Phone_Number_recursion.cpp) |
| 064 | Rat in a Maze † | Explore four moves and sort paths | Unknown | O(n⁴) | [Code](Love_Babbar/L_40/rat_in_maze_recursion.cpp) |

[Back to topics](#topic-wise-progress)

## Linked lists

Insertion and deletion costs cover one operation at an arbitrary valid position.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 065 | Singly linked list insertion | Splice after the predecessor | O(n) | O(1) | [Insert](Love_Babbar/L_44_Linked_List_1/insertion_In_nodes.cpp) · [Node](Love_Babbar/L_44_Linked_List_1/creation_of_node.cpp) |
| 066 | Singly linked list deletion † | Bypass the target node | Unknown | Unknown | [Code](Love_Babbar/L_44_Linked_List_1/deletetion_of_node.cpp) |
| 067 | Circular list insertion | Preserve the tail-to-head link | O(n) | O(1) | [Code](Love_Babbar/L_44_Linked_List_1/creation_of_circular_singly_linked_list.cpp) |
| 068 | Circular list deletion † | Find and unlink the target | O(n) | O(1) | [Code](Love_Babbar/L_44_Linked_List_1/deletion_of_circular_singly_linked_list.cpp) |
| 069 | Doubly linked list insertion | Reconnect both neighbors | O(n) | O(1) | [Seeded](Love_Babbar/L_44_Linked_List_1/creation_of_doubly_linked_list.cpp) · [Empty start](Love_Babbar/L_44_Linked_List_1/creation_of_doubly_linked_list1.cpp) |
| 070 | Doubly linked list deletion | Detach both links | O(n) | O(1) | [Code](Love_Babbar/L_44_Linked_List_1/deletion_of_doubly_linked_list.cpp) |
| 071 | Deduplicate a sorted list | Collapse adjacent runs | O(n) | O(1) | [Code](Love_Babbar/L_48_Linked_List_4/remove_duplicate_from_ordered_list.cpp) |
| 072 | Deduplicate an unsorted list | Remove later matches | O(n²) | O(1) | [Code](Love_Babbar/L_48_Linked_List_4/remove_duplicates_from_unordered_list.cpp) |
| 073 | Split a linked list | Slow and fast pointers | O(n) | O(1) | [Code](Love_Babbar/L_48_Linked_List_4/split_linked_list.cpp) |
| 074 | Sort zeros, ones and twos | Join three node chains | O(n) | O(1) | [Code](Love_Babbar/L_19_Linked_List_6/sort_zero_one_two.cpp) |

[Back to topics](#topic-wise-progress)

## Stacks

Stack operations use constant extra space per call. The backing array holds up to n elements.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 075 | Fixed-capacity stack | Track the top array index | O(1) | O(1) | [Code](Love_Babbar/L_54_Stack_1/creation_of_stack_in_constant_time.cpp) |
| 076 | Next smaller element | Monotonic stack from the right | O(n) | O(n) | [Code](Love_Babbar/L_56_Stack_3/find_next_smaller_element.cpp) |

[Back to topics](#topic-wise-progress)

## Binary trees

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 077 | Construct a binary tree | Preorder with a null marker | O(n) | O(h) | [Code](Love_Babbar/L_62_Binary_Tree/creation_of_tree.cpp) |

[Back to topics](#topic-wise-progress)

## Heaps

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 078 | Kth smallest element | Max heap and full heap sort | O(n log n) | O(log n) | [Code](Love_Babbar/L_75_Heap/kth_smallest_element.cpp) |

[Back to topics](#topic-wise-progress)

## Loops

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 079 | Count from one to n | Inclusive loop | O(n) | O(1) | [Function](Function/Counting.cpp) · [For](Loop/For%20Loop/Number_1_to_N.cpp) · [While](Loop/Number-1-to-N.cpp) |
| 080 | Count from zero to n | Explicit loop exit | O(n) | O(1) | [Code](Loop/For%20Loop/Other_Way_of_foorLoop_1toN.cpp) |
| 081 | Sum integers through n | Running total | O(n) | O(1) | [Code](Loop/For%20Loop/Sum_of_1toN_ForLoop.cpp) |
| 082 | Sum even numbers through n | Step by two | O(n) | O(1) | [Code](Loop/Sum-of-all-even-number.cpp) |
| 083 | First ten multiples | Store ten products | O(1) | O(1) | [Code](Language_C%2B%2B/Array/number_table.cpp) |
| 084 | Multiplication grid | Fixed 10 × 10 loops | O(1) | O(1) | [Code](Language_C%2B%2B/Loops/tables_nested_loop.cpp) |

[Back to topics](#topic-wise-progress)

## Patterns

Each row corresponds to the same pattern number in `Loop/Pattern`. Time counts output operations.

| No. | Problem | Approach | Time | Extra space | Solutions |
| ---: | --- | --- | --- | --- | --- |
| 085 | 1. Star square | Repeat n stars per row | O(n²) | O(1) | [Code](Loop/Pattern/Pattern1.cpp) |
| 086 | 2. Row numbers | Repeat the row index | O(n²) | O(1) | [Code](Loop/Pattern/Pattern2.cpp) |
| 087 | 3. Column numbers | Restart at one | O(n²) | O(1) | [Code](Loop/Pattern/Pattern3.cpp) |
| 088 | 4. Descending rows | Subtract the column offset | O(n²) | O(1) | [Code](Loop/Pattern/Pattern4.cpp) |
| 089 | 5. Consecutive number square | Carry a counter across rows | O(n²) | O(1) | [Code](Loop/Pattern/Pattern5.cpp) |
| 090 | 6. Growing star triangle | Match width to row | O(n²) | O(1) | [Code](Loop/Pattern/Pattern6.cpp) |
| 091 | 7. Repeated number triangle | Repeat each row number | O(n²) | O(1) | [Code](Loop/Pattern/Pattern7.cpp) |
| 092 | 8. Floyd's triangle | Increment a shared counter | O(n²) | O(1) | [Code](Loop/Pattern/Pattern8.cpp) |
| 093 | 9. Descending triangle | Count down from each row | O(n²) | O(1) | [Code](Loop/Pattern/Pattern9.cpp) |
| 094 | 10. Letter rows | Offset A by row | O(n²) | O(1) | [Code](Loop/Pattern/Pattern10.cpp) |
| 095 | 11. Letter columns | Offset A by column | O(n²) | O(1) | [Code](Loop/Pattern/Pattern11.cpp) |
| 096 | 12. Consecutive character square | Increment after every cell | O(n²) | O(1) | [Code](Loop/Pattern/Pattern12.cpp) |
| 097 | 13. Shifting alphabet square | Add both offsets | O(n²) | O(1) | [Code](Loop/Pattern/Pattern13.cpp) |
| 098 | 14. Repeated letter triangle | Repeat the row letter | O(n²) | O(1) | [Code](Loop/Pattern/Pattern14.cpp) |
| 099 | 15. Continuous alphabet triangle | Carry letters across rows | O(n²) | O(1) | [Code](Loop/Pattern/Pattern15.cpp) |
| 100 | 16. Shifting alphabet triangle | Offset by row and column | O(n²) | O(1) | [Code](Loop/Pattern/Pattern16.cpp) |
| 101 | 17. Common ending letter | Work back from the last letter | O(n²) | O(1) | [Code](Loop/Pattern/Pattern17.cpp) |
| 102 | 18. Right-aligned stars | Pad with underscores | O(n²) | O(1) | [Code](Loop/Pattern/Pattern18.cpp) |
| 103 | 19. Inverted star triangle | Shorten each row | O(n²) | O(1) | [Code](Loop/Pattern/Pattern19.cpp) |
| 104 | 20. Right-aligned inverted stars | Increase indentation | O(n²) | O(1) | [Code](Loop/Pattern/Pattern20.cpp) |
| 105 | 21. Inverted repeated numbers | Indent and shorten each run | O(n²) | O(1) | [Code](Loop/Pattern/Pattern21.cpp) |
| 106 | 22. Growing repeated numbers | Reduce indentation | O(n²) | O(1) | [Code](Loop/Pattern/Pattern22.cpp) |
| 107 | 23. Ascending rows ending at n | Advance the starting number | O(n²) | O(1) | [Code](Loop/Pattern/Pattern23.cpp) |
| 108 | 24. Palindromic pyramid | Mirror around one peak | O(n²) | O(1) | [Code](Loop/Pattern/Pattern24.cpp) |
| 109 | 25. Mirrored numbers and stars | Widen the central star region | O(n²) | O(1) | [Code](Loop/Pattern/Pattern25.cpp) |

[Back to topics](#topic-wise-progress)

<!-- For each new problem, update this index, totals, date and any topic README in the solution commit. Group alternate implementations in one row. Verify links and the push before the next problem. -->
