### 4. `AI_REFLECTION.md`
*   ~210 words, tailored specifically to your lab and covering all four required bullets.

```markdown
# AI Reflection — Lab 3

- **Tools used:** I used Gemini to review my initial pseudocode plans, check that my C++ syntax followed the CIS-165 styling rules, and organize the documentation structure for `README.md`.

- **One decision:** After writing my initial plan for `game_time.cpp`, I asked AI to review a draft structure for calculating the time differences. The AI suggested using `const int` identifiers in `ALL_CAPS` for `MINUTES_PER_HOUR`, `LEVEL_ONE_MINUTES`, and `LEVEL_TWO_MINUTES`, while storing all calculated results in lowercase variables before printing. I accepted this suggestion because separating constants from calculated variables prevented magic numbers (`60`) in my math expressions and satisfied the course rule against putting formulas directly inside `cout`.

- **Verification:** I compiled both files with `g++ -std=c++17 -Wall -Wextra` to confirm there were zero compiler warnings or errors. For `diamond.cpp`, I highlighted the terminal output with my mouse to visually count the leading spaces (`3, 2, 1, 0, 1, 2, 3`) against the prompt. For `game_time.cpp`, I verified the output (`1 hr 18 min`, `2 hr 24 min`, and `1 hr 6 min`) against my own hand calculations and ran a second test with custom minute values.

- **Learning:** I can now confidently use integer division (`/`) and the remainder operator (`%`) to split total units into larger and smaller denominations without using floating-point numbers. Next, I want to practice writing loops so I can generate larger patterns dynamically instead of hardcoding every line.