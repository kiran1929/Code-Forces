<h2><a href="https://codeforces.com/contest/2296/problem/B" target="_blank" rel="noopener noreferrer">2296B — Broken Log</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2296B](https://codeforces.com/contest/2296/problem/B) |

## Topics
`binary search` `brute force` `dfs and similar` `graphs` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">B. Broken Log</div><div class="time-limit"><div class="property-title">time limit per test</div>3 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>1024 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>An electric heater ran for $$$n$$$ equal time intervals. During interval $$$i$$$, it operated at a current of $$$x_i$$$. The units are chosen so that this consumed $$$x_i^2$$$ units of energy. Its controller maintained a cumulative energy counter, initially zero, and logged its value after each interval.</p><p>The controller uses an unusual unsigned integer type whose arithmetic wraps around modulo $$$10^9+7$$$. It stores values from $$$0$$$ to $$$10^9+6$$$. Thus, the $$$i$$$-th log entry was $$$(x_1^2+\cdots+x_i^2)\bmod (10^9+7)$$$.</p><p>A malfunction shuffled the log entries and may have corrupted some of their values. Given the resulting log $$$a_1,\ldots,a_n$$$, determine whether it can be explained by reordering alone. If so, find any sequence $$$x_1,\ldots,x_n$$$, with $$$0 \le x_i \le 10^9+6$$$, that produces these log entries in some order. Otherwise, report that at least one recorded value must have been corrupted.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ — the number of test cases ($$$1 \le t \le 100$$$).</p><p>The first line of each test case contains a single integer $$$n$$$ — the number of log entries ($$$1 \le n \le 200$$$).</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, \ldots, a_n$$$ — the recorded values ($$$0 \le a_i \le 10^9 + 6$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single line. If no suitable sequence $$$x_1,\ldots,x_n$$$ exists, print $$$-1$$$.</p><p>Otherwise, print $$$n$$$ integers $$$x_1,\ldots,x_n$$$ ($$$0 \le x_i \le 10^9+6$$$) such that the values $$$(x_1^2+\cdots+x_i^2)\bmod (10^9+7)$$$, for $$$i=1,\ldots,n$$$, match $$$a_1,\ldots,a_n$$$ up to a permutation.</p><p>If there are multiple suitable sequences, you may print any of them.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0012559941099005334" id="id003264754228574527" class="input-output-copier">Copy</div></div><pre data-content="4
5
25 5 1 9 5
2
5 30
3
999993107 999993156 100
4
2 1 1000000006 1000000005
" id="id0012559941099005334"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">5</div><div class="test-example-line test-example-line-odd test-example-line-1">25 5 1 9 5</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">5 30</div><div class="test-example-line test-example-line-odd test-example-line-3">3</div><div class="test-example-line test-example-line-odd test-example-line-3">999993107 999993156 100</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">2 1 1000000006 1000000005</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id004169822047733197" id="id004964998360179077" class="input-output-copier">Copy</div></div><pre id="id004169822047733197">1 2 0 2 4
-1
10 1000000 1000000000
-1
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the sequence $$$x=[1,2,0,2,4]$$$ gives squared values $$$[1,4,0,4,16]$$$ and cumulative counter readings $$$[1,5,5,9,25]$$$. These readings match the given log $$$[25,5,1,9,5]$$$ up to a permutation.</p><p>In the second test case, no suitable sequence $$$x$$$ exists.</p></div>