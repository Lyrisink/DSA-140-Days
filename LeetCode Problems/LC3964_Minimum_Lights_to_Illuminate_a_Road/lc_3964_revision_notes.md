# LC 3964: Minimum Lights to Illuminate a Road

**Difficulty:** Medium  
**Core Patterns:** Greedy + Difference Array (Prefix Sum)  
**Complexity:** $O(n)$ Time | $O(n)$ Space  

---

## 1. Core Intuition (Greedy)
1. Identify every position on the road already illuminated by the initial working bulbs.
2. Any remaining unlit road breaks into independent contiguous segments of dark positions.
3. Each new bulb installed at position $j$ covers 3 positions ($[j - 1, j + 1]$). Therefore, a contiguous unlit stretch of length $k$ requires:
   $$\left\lceil \frac{k}{3} \right\rceil = \frac{k + 2}{3} \text{ additional bulbs}$$

---

## 2. Initial Approach & What Tripped Me Up
My first attempt used a `vector<bool> lit(n, false)` and a nested `for` loop to paint `[start, end]` for every working bulb, then counted contiguous `false` stretches.

**Bugs fixed during dry-run:**
* **Variable scope:** Declared `int count = 0;` *inside* the loop instead of outside, resetting it on every iteration.
* **Range typo:** Wrote `min(n - 1, i + 1)` instead of `min(n - 1, i + v)`.
* **Trailing dark stretch:** Using an `alloff` flag missed cases where the road *ended* in darkness (e.g., `[1, 0, 0, 0, 0]`). **Fix:** Drop the flag and simply process the leftover `count` once after the loop ends.

**Why it TLE'd:**
* Painting `[start, end]` inside a nested loop is $O(n^2)$. With $n \le 10^5$, large bulb ranges cause up to $10^{10}$ operations.

---

## 3. Final Optimization: Difference Array ($O(n)$)
Instead of marking every index inside `[start, end]`, only record where a bulb's light **starts** and **stops** using `vector<int> diff(n + 1, 0)`:
* At `start`: `diff[start]++` (1 more bulb turns on)
* At `end + 1`: `diff[end + 1]--` (that bulb turns off; size `n + 1` avoids out-of-bounds when `end == n - 1`)

Then do a single left-to-right sweep with a running sum `active += diff[i]`:
* `active > 0` $\rightarrow$ position `i` is lit.
* `active == 0` $\rightarrow$ position `i` is dark (`count++`).

This drops range marking from $O(n)$ per bulb to $O(1)$ per bulb and removes the need for a separate `lit` array.

---

## 4. Final C++ Solution
```cpp
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // 1. Mark illumination boundaries in O(1) per bulb
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);
                diff[start]++;
                diff[end + 1]--;
            }
        }

        // 2. Sweep left-to-right to count unlit stretches
        int num = 0, active = 0, count = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) {
                count++;
            } else {
                num += (count + 2) / 3;
                count = 0;
            }
        }

        // Handle any trailing unlit stretch
        num += (count + 2) / 3;

        return num;
    }
};
```

---

## 5. Quick Revision Takeaways
* **Range updates + final state query** $\rightarrow$ think **Difference Array** (`diff[L]++`, `diff[R+1]--`, then prefix sum).
* **Ceiling division shortcut:** For any non-negative integer `count`, $\lceil \text{count} / k \rceil = (\text{count} + k - 1) / k$.
* **Trailing streaks:** Always flush your streak counter once *after* the loop finishes.