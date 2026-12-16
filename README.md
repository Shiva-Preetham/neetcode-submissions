# Data structures and algorithms in C++

These are my NeetCode submissions. The platform supplies the test harness. Individual files may omit headers, shared types and `main()`.

## Three solutions to inspect

| Problem | Key idea | Complexity |
| --- | --- | --- |
| [Median of a data stream](Data%20Structures%20%26%20Algorithms/find-median-in-a-data-stream/submission-0.cpp) | A max-heap holds the lower half and a min-heap the upper half. Their sizes differ by at most one. | O(log n) insert, O(1) median, O(n) space |
| [Design a news feed](Data%20Structures%20%26%20Algorithms/design-twitter-feed/submission-0.cpp) | Seed a heap with each user’s latest post. Pop the newest and advance only that author’s timeline. | O((f + k) log(f + 1)) time, O(f) auxiliary space for f timelines and up to k results, assuming average constant-time hash lookups |
| [Minimum window substring](Data%20Structures%20%26%20Algorithms/minimum-window-with-characters/submission-0.cpp) | Expand until all required characters are covered, then shrink from the left. | O(n + m) time for the two input lengths, fixed ASCII frequency table |

## Review notes

For the median, trace an odd-length stream and then insert a duplicate. For the feed, compare a follow and unfollow sequence. For the window, use a target with repeated characters. These cases exercise the invariants behind the implementations.

Multiple submissions in one folder are revisions of the same problem.
