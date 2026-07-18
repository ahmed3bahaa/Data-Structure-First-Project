# Project Explanation

## Goal

This project demonstrates linked-list based data modeling in C++. Instead of storing each input value as a normal integer only, the project models the data in two levels:

1. A number is stored as a linked list of digit nodes.
2. The collection of numbers is stored as a linked list of number nodes.

This makes the assignment useful for practicing pointer handling, dynamic memory allocation, list traversal, node relinking, and custom comparison logic.

## Main Classes

### `basamak`

`basamak` represents one digit node. It stores:

- the digit value
- a pointer to the next digit

This class is the smallest building block in the project.

### `sayi`

`sayi` represents one full number as a linked list of `basamak` nodes.

Responsibilities:

- append digits
- reverse digit order
- detect whether the number is odd
- convert the linked digits back to text
- compare two numbers safely
- free all digit nodes in the destructor

The comparison method normalizes leading zeroes and compares values as strings. This avoids overflow problems that could happen if very large numbers were converted to `int` or `long long`.

### `dugum`

`dugum` represents one node in the outer linked list. It stores:

- one `sayi`
- a pointer to the next number node

### `sayilarlistesi`

`sayilarlistesi` represents the full list of numbers.

Responsibilities:

- read numbers from a text file
- append number nodes
- move odd numbers to the beginning
- reverse the digit nodes of every number
- find the largest number
- print the list in a readable linked-list format
- free all number nodes in the destructor

## Algorithms

### Move Odd Numbers To The Beginning

The method `tekleriBasaAl()` traverses the list once and separates nodes into two temporary chains:

- odd numbers
- even numbers

After traversal, it links the odd chain before the even chain. The original relative order inside each group is preserved.

Time complexity: `O(n)`

Space complexity: `O(1)` extra node storage, because existing nodes are relinked instead of copied.

### Reverse Digit Nodes

The method `basamaklariTersCevir()` traverses each number and calls `sayi::tersCevir()`.

For each number, digit nodes are reversed by changing their `next` pointers.

Time complexity: `O(total_digits)`

Space complexity: `O(1)`

### Find Largest Number

The method `enBuyuk()` traverses the outer list and compares each `sayi`.

The comparison does not convert values to a fixed-size numeric type. It compares normalized string representations, so large values remain safe.

Time complexity: `O(n * d)`, where `n` is the number count and `d` is the average digit count.

Space complexity: `O(d)` for temporary normalized strings during comparison.

## Input Format

The input file contains numbers separated by whitespace:

```text
1 22 33 456 798 5432
```

The default input path is:

```text
source/sayilar.txt
```

## Verification Command

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1 -Demo
```
