<h2><a href="https://www.codechef.com/DSAMONDAY029/problems/SANAGRA?tab=submissions" target="_blank" rel="noopener noreferrer">SANAGRA — Others' Submissions</a></h2>

| | |
|---|---|
| **Difficulty** | Beginner |
| **Language** | C++​ |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [CodeChef SANAGRA](https://www.codechef.com/DSAMONDAY029/problems/SANAGRA?tab=submissions) |

## Topics
_No tags available_

---

## Problem Statement

<div class="_problemStatementWrapper_bh3c4_33"><div class="_problemBodyContent_bh3c4_71"><h3 class="notranslate">Sentence Anagrams</h3><p>You are developing a feature for a plagiarism detection tool. A simple check determines whether two sentences contain the same words arranged in a different order.</p>
<p>Given two sentences, determine whether they are <strong>sentence anagrams</strong>. Two sentences are sentence anagrams if they contain exactly the same words with the same frequencies, regardless of letter case or word order.</p>
<p>A <strong>word</strong> is a sequence of consecutive English letters (<code>A</code>–<code>Z</code> or <code>a</code>–<code>z</code>). All non-letter characters, including spaces, punctuation, and digits, act as separators. For example, <code>hello-world</code> contains two words: <code>hello</code> and <code>world</code>.</p>
<p>If neither sentence contains any words, they are considered anagrams.</p>
<div class="notranslate">
<h3>Input Format</h3>
<p>The input consists of two lines.</p>
<ul>
<li>The first line contains the first sentence.</li>
<li>The second line contains the second sentence.</li>
</ul>
</div><div class="notranslate">
<h3>Output Format</h3>
<ul>
<li>Print "The sentences are anagrams." if the two sentences are anagrams.</li>
<li>Otherwise, print "The sentences are not anagrams.".</li>
</ul>
</div>
<h3 class="notranslate">Constraints</h3>
<div class="_html_code__block_bh3c4_219 notranslate">
<ul>
<li>The length of each sentence is between <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mn>1</mn></mrow><annotation encoding="application/x-tex">1</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6444em;"></span><span class="mord">1</span></span></span></span></span> and <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><msup><mn>10</mn><mn>5</mn></msup></mrow><annotation encoding="application/x-tex">10^5</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.8141em;"></span><span class="mord">1</span><span class="mord"><span class="mord">0</span><span class="msupsub"><span class="vlist-t"><span class="vlist-r"><span class="vlist" style="height: 0.8141em;"><span style="top: -3.063em; margin-right: 0.05em;"><span class="pstrut" style="height: 2.7em;"></span><span class="sizing reset-size6 size3 mtight"><span class="mord mtight">5</span></span></span></span></span></span></span></span></span></span></span></span> characters, inclusive.</li>
<li>Each character is a printable ASCII character with a value between <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mn>32</mn></mrow><annotation encoding="application/x-tex">32</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6444em;"></span><span class="mord">32</span></span></span></span></span> and <span class="math math-inline"><span class="katex"><span class="katex-mathml"><math xmlns="http://www.w3.org/1998/Math/MathML"><semantics><mrow><mn>126</mn></mrow><annotation encoding="application/x-tex">126</annotation></semantics></math></span><span class="katex-html" aria-hidden="true"><span class="base"><span class="strut" style="height: 0.6444em;"></span><span class="mord">126</span></span></span></span></span>, inclusive.</li>
<li>All non-letter characters, including digits, act as word separators.</li>
</ul>
</div>
<h3 class="notranslate">Sample 1:</h3>
<div class="_input_output__table_bh3c4_231 notranslate"><div class="_text_copy__container_bh3c4_235"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254"><div class="_values_bh3c4_254"><pre>The quick brown fox
Brown fox the quick</pre></div><div class="_values_bh3c4_254"><pre>The sentences are anagrams.</pre></div></div></div>
<h3 class="notranslate">Explanation:</h3>
<div class="notranslate">
<p>Both sentences contain the words <code>the</code>, <code>quick</code>, <code>brown</code>, and <code>fox</code> exactly once, ignoring case.</p>
</div>
<h3 class="notranslate">Sample 2:</h3>
<div class="_input_output__table_bh3c4_231 notranslate"><div class="_text_copy__container_bh3c4_235"><div class="_text_copy_bh3c4_235 _input_top__box_bh3c4_248"><span>Input</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div><div class="_text_copy_bh3c4_235 _ouput_top__box_bh3c4_251"><span>Output</span><div aria-label="Copy to clipboard" class="undefined css-1eiukdk" style="pointer-events: all;"><span class="_icon__box_10bs7_2 _dark_10bs7_27 undefined"><i class="_copy__icon_10bs7_14"></i></span></div></div></div><div class="_values__container_bh3c4_254"><div class="_values_bh3c4_254"><pre>Hello, world! Hello.
WORLD-hello hello</pre></div><div class="_values_bh3c4_254"><pre>The sentences are anagrams.</pre></div></div></div>
<h3 class="notranslate">Explanation:</h3>
<div class="notranslate">
<p>Both sentences contain <code>hello</code> twice and <code>world</code> once. Punctuation separates the words, and case does not affect the comparison.</p>
</div><div></div></div></div>