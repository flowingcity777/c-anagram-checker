# C Anagram Checker

## Overview

A beginner-friendly C programming project that checks whether two strings are anagrams by comparing the frequency of individual characters.

The program uses character-counting arrays to determine whether both strings contain the same number of each letter, regardless of their order.

## Features

- Counts individual character occurrences in two strings.
- Uses arrays to store character frequencies.
- Ignores spaces when counting characters.
- Compares character frequencies to determine whether the strings are anagrams.
- Prints the comparison result.

## Concepts Practiced

- C programming fundamentals
- Arrays and initialization
- String handling with `strlen()`
- Character comparison
- `for` loops
- `if`, `else if`, and `else` statements
- Increment operators (`++`)
- Conditional comparison
- Basic program control flow

## How It Works

1. Initialize two arrays to store character frequencies.
2. Iterate through the first string and count occurrences of each supported character.
3. Repeat the process for the second string.
4. Compare the corresponding array elements.
5. If all character counts match, print `Anagram!`; otherwise, print `Not an anagram.`

## Example

**Input strings (hardcoded):**

```c
char s1[] = "dbb cccccaacb cdbababdcdcdab dcdad";
char s2[] = "bbbcc bdddccccad cdbbaaacaccdabdd";
```

**Expected output:**

```text
Anagram!
```

## Current Limitations

- Supports lowercase letters `a`, `b`, `c`, and `d` only.
- Ignores spaces.
- Does not currently support user input.
- Does not handle uppercase letters or punctuation.

## Future Improvements

- Expand character counting to support all alphabetic letters.
- Make character comparison case-insensitive.
- Accept strings entered by the user.
- Improve input handling and validation.
- Refactor repeated counting logic into reusable functions.

## Purpose

This project is part of my ongoing journey in learning C programming, strengthening problem-solving skills, and understanding fundamental programming concepts through practical exercises.

---

**Language:** C  
**Project Type:** Beginner Programming Exercise
