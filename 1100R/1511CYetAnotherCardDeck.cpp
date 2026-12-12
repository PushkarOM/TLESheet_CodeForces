#include <bits/stdc++.h>

using namespace std;

int main() {

    int n, q;
    cin >> n >> q;

    vector<int> pos(51, -1);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (pos[x] == -1) {
            pos[x] = i + 1;
        }
    }

    while (q--) {
        int t;
        cin >> t;

        int p = pos[t];

        cout << p << " ";

        for (int color = 1; color <= 50; color++) {
            if (pos[color] != -1 && pos[color] < p) {
                pos[color]++;
            }
        }

        pos[t] = 1;
    }

    cout << '\n';

    return 0;
}


/**
 * Problem: C. Yet Another Card Deck
 *
 * Approach: First Occurrence Tracking (Position Array)
 *
 * INTUITION:
 * We don't need to simulate the entire deck.
 * Since there are only 50 possible colors, we can maintain
 * the current position of the highest (first) card of each color.
 *
 * KEY OBSERVATION:
 * When a card of color t is moved to the front:
 * 1. Its current position is the answer to the query.
 * 2. Every other color whose first occurrence was before this
 *    position shifts one position to the right.
 * 3. The queried color now occupies position 1.
 *
 * INITIALIZATION:
 * - Maintain pos[51], where pos[c] stores the current position
 *   of the highest card having color c.
 * - Initially, record only the FIRST occurrence of each color.
 * - Ignore subsequent occurrences because they cannot be the
 *   highest card of that color initially.
 *
 * QUERY PROCESSING:
 * For each queried color t:
 *
 * 1. Store its current position:
 *      p = pos[t]
 *
 * 2. Print p as the answer.
 *
 * 3. Iterate through all possible colors [1, 50]:
 *      - If a color's first position is before p, increment
 *        its position by one.
 *      - These cards have shifted right because t was moved
 *        ahead of them.
 *
 * 4. Update the queried color:
 *      pos[t] = 1
 *
 * WHY THIS WORKS:
 * Moving a card to the front only changes the relative positions
 * of cards that were originally ahead of it.
 * All other cards retain their relative order.
 *
 * Since we only care about the first occurrence of each color,
 * tracking at most 50 positions is sufficient.
 *
 * COMPLEXITY:
 * - Initialization: O(n)
 * - Each query: O(50)
 * - Total Time: O(n + 50*q), effectively O(n + q)
 * - Auxiliary Space: O(51) = O(1)
 *
 * IMPORTANT:
 * This optimization works because the color range is very small.
 * For a much larger number of distinct elements, a different
 * data structure (such as a Fenwick Tree) may be appropriate.
 */
