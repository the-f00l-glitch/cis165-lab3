# CIS-165-B030 — Lab 3: C++ Output and Time Calculations

**Name:** Jeydann Diaz  
**Course Section:** CIS-165-B030  
**GitHub Repository:** `https://github.com/the-f00l-glitch/cis165-lab3`

---

## 1. Initial Program Plans

### Plan for `diamond.cpp`
1. Use standard C++ `cout` statements inside `main()` without loops or user input.
2. Print seven lines total, carefully counting leading spaces before the asterisks on each line:
   - Line 1: 3 spaces, 1 asterisk
   - Line 2: 2 spaces, 3 asterisks
   - Line 3: 1 space, 5 asterisks
   - Line 4: 0 spaces, 7 asterisks
   - Line 5: 1 space, 5 asterisks
   - Line 6: 2 spaces, 3 asterisks
   - Line 7: 3 spaces, 1 asterisk

### Plan for `game_time.cpp`
1. Store the assigned values (`78` and `144`) and `60` (minutes per hour) in named integer constants.
2. Calculate hours using integer division (`/ 60`) and remaining minutes using the remainder operator (`% 60`) for Level 1.
3. Repeat the same division and remainder calculations for Level 2.
4. Subtract Level 1 minutes from Level 2 minutes (`144 - 78`), then convert that difference into hours and remaining minutes.
5. Store every calculated value in its own variable before printing labeled results with `cout`.

---

## 2. How to Compile and Run

### Option A: Using `g++` in a Terminal
Compile and run each program separately:

```bash
g++ -std=c++17 -Wall -Wextra diamond.cpp -o diamond
./diamond

g++ -std=c++17 -Wall -Wextra game_time.cpp -o game_time
./game_time