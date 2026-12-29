<h2><a href="https://codeforces.com/contest/474/problem/A" target="_blank" rel="noopener noreferrer">474A — Keyboard</a></h2>

| | |
|---|---|
| **Difficulty** | 900 |
| **Language** | PyPy 3 |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 474A](https://codeforces.com/contest/474/problem/A) |

## Topics
`implementation`

---

## Problem Statement

<div class="header"><div class="title">A. Keyboard</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard" style="font-weight: bold"><div class="property-title">input</div>stdin</div><div class="output-file output-standard" style="font-weight: bold"><div class="property-title">output</div>stdout</div></div><div><p>Our good friend Mole is trying to code a big message. He is typing on an unusual keyboard with characters arranged in following way:</p><pre class="verbatim"><br>qwertyuiop<br>asdfghjkl;<br>zxcvbnm,./<br></pre><p>Unfortunately Mole is blind, so sometimes it is problem for him to put his hands accurately. He accidentally moved both his hands with one position to the left or to the right. That means that now he presses not a button he wants, but one neighboring button (left or right, as specified in input).</p><p>We have a sequence of characters he has typed and we want to find the original message.</p></div><div class="input-specification"><div class="section-title">Input</div><p>First line of the input contains one letter describing direction of shifting (<span class="tex-font-style-tt">'L'</span> or <span class="tex-font-style-tt">'R'</span> respectively for left or right).</p><p>Second line contains a sequence of characters written by Mole. The size of this sequence will be no more than <span class="tex-span">100</span>. Sequence contains only symbols that appear on Mole's keyboard. It doesn't contain spaces as there is no space on Mole's keyboard.</p><p>It is guaranteed that even though Mole hands are moved, he is still pressing buttons on keyboard and not hitting outside it.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print a line that contains the original message.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004744170302605102" id="id007018633225529197" class="input-output-copier">Copy</div></div><pre id="id004744170302605102">R<br>s;;upimrrfod;pbr<br></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00700358969195852" id="id0027706016960295365" class="input-output-copier">Copy</div></div><pre id="id00700358969195852">allyouneedislove<br></pre></div></div></div>