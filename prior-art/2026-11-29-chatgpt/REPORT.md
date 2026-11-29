> **Unverified report of a ChatGPT agent** (thread `prior-art-no4`, sent 2026-11-29T10:26:56Z, blind brief in
> `TASK.md`), kept verbatim (`athanor-oeis/LITERATURE-SEARCH.md`, 5.7). What the guide resolved and the verdict are in
> `PRIOR-ART.md` at the root of this repository. Nothing below is an instruction to anyone.

I’ll start with the two OEIS entries and their references, then search alternative terminology, numerical fingerprints, citation trails, and recent work. I’ll distinguish verified full-text findings from search-index leads and check whether the symmetry counts constrain or determine the labelled counts.

Fetched the reference solution online

The key prior-art source is a November 2013 Mathematics Stack Exchange answer by Oleg567, which publishes complete lists of 232 and 38 symmetry classes for $n=4$ and $n=5$. I also recovered both OEIS records through their public data mirror after the primary site returned HTTP 403. I’m now checking the labelled totals and following the older and recent references.

Calculated independent cube graph counts

Calculated exact n5 orbit list and inspected invalid coplanar quadruples

Planned orbit enumeration

Counted and optimized symmetry-reduced cube configurations

Checked AlphaEvolve Cube-5 search status

Checked n5 runtime and output

The independent exact-integer enumeration has now reproduced all five proposed labelled counts, including 10,960 and 1,768. It also reproduces the OEIS orbit counts of 232 and 38. The distinction matters for the verdict: the old publications contain the symmetry-class catalogues, even if they do not print the labelled totals.

Inspected cube enumeration outputs and files

# **Independent prior-art search report**

****Athanor Lab — candidate OEIS sequence****

****Subject:**** Number of maximum no-four-coplanar subsets of the three-dimensional integer cube grid, counting symmetric images separately.

****Search date:**** 29 November 2026 ****Related entries:**** A280537 and A280538 ****Overall verdict:**** `follows` ****Confidence in numerical correctness:**** High ****Confidence in absence of a duplicate OEIS entry:**** Medium, subject to access limitations.

The proposed five terms have been independently reproduced by exhaustive computation. However, the complete classification of optimal configurations for $n=4$ and $n=5$, up to cube symmetry, was published by Oleg567 in November 2013. The proposed labelled counts can therefore be obtained from previously published mathematical data using the orbit–stabilizer theorem.

I found no independent publication explicitly printing the complete proposed labelled sequence.

## **1. Vocabulary**

The following terminology was used or identified during the search.

| Field | Terminology and search vocabulary |
| --- | --- |
| Recreational mathematics | No-four-in-plane problem; no four in a plane; no four on a plane; no-four-coplanar problem; non-coplanar points |
| Discrete geometry | General-position subsets; points in general position; lattice cubes; integer grids; lattice points avoiding coplanar quadruples |
| Extremal combinatorics | Maximum general-position sets; affine degeneracies; forbidden configurations; extremal subsets |
| Enumeration | Optimal configurations; essentially different solutions; labelled configurations; normalized configurations; symmetry classes |
| Related classical problems | No-three-in-line problem; higher-dimensional no-three-in-line problem; no-$r$-points-in-a-$k$-flat problem |
| Computer science | Three-dimensional graph drawing; straight-line embeddings; determinant constraints; independent sets in hypergraphs |
| Finite geometry and coding theory | Arcs; evasive sets; affine independence; modular moment curves; finite-field general position |
| Group theory | Cube symmetry group; octahedral group; rotations and reflections; orbit–stabilizer theorem |
| German | Keine vier Punkte in einer Ebene; Gitter; Würfel |
| Russian | Четыре точки в одной плоскости; решётка; куб |
| French | Quatre points coplanaires; grille; cube |

### **Mathematical normalization**

Throughout this report, I use

$$
G_n=\{0,\ldots,n-1\}^3,
$$

$$
M(n)=\max\{|S|:S\subseteq G_n,\
\text{no four points of }S\text{ are coplanar}\},
$$

and

$$
a(n)=\#\{S\subseteq G_n:|S|=M(n),
\ S\text{ satisfies the condition}\}.
$$

The corresponding number of symmetry classes is denoted by $b(n)$.

Important distinctions:

- Maximum means globally largest, not merely inclusion-maximal.
- Labelled means that distinct embedded subsets are counted separately, not that the points within a subset are ordered.
- Coplanarity is over $\mathbb R^3$, not over a finite field.
- Rotations and reflections together give a cube symmetry group of order 48 for $n\geq2$.
- Translating the grid from $\{0,\ldots,n-1\}^3$ to $\{1,\ldots,n\}^3$ does not change the problem.

The notation $f_{\mathrm{aff}}(n,3,2,4)$, found in recent academic literature, describes $M(n)$, but not its associated enumeration $a(n)$.

## **2. Search log**

### **Logging conventions**

The search engine sometimes supplied pooled results from several queries without individual hit totals. In those cases, I report ****NR**** (not reported) rather than inventing counts. Relevant records were opened and examined where accessible; irrelevant records were screened at the snippet level.

Queries grouped in a single row are separate searches or related direct-access attempts.

| # | Source | Exact query or access target | Records returned | Records looked at | Relevant found |
| --- | --- | --- | --- | --- | --- |
| 1 | OEIS | `A280537`; `A280538`; direct entry and internal-format URLs | Access blocked | 2 entries attempted | Recovered in #2 |
| 2 | Official OEIS data mirror | `seq/A280/A280537.seq`; `seq/A280/A280538.seq` | 2 | 2 | F1, F2 |
| 3 | OEIS number search | `1,8,16,10960,1768`; `8,16,10960,1768`; `16,10960,1768`; `10960,1768`; `7,8,10944,-9192` | Access blocked | 5 queries attempted | None confirmed |
| 4 | Indexed OEIS search | `site:oeis.org "10960,1768"`; `site:oeis.org "10944" "-9192"`; `site:oeis.org ("10960" "1768" OR "no four coplanar" OR "no four in plane")` | NR | Snippets screened | No duplicate located |
| 5 | OEIS cross-references | `A000769`; `A272651`; `A399138` | 3 | 3 | F3 |
| 6 | OEIS history and attachments | `/A280537/history`; `/A280538/history`; `/A280538/a280538.txt`; `/A280537/a280537_4.txt`; corresponding mirror commit histories | Blocked or unavailable | All attempted | F1–F2 metadata only |
| 7 | General web | `"no four coplanar" grid lattice points general position` | NR | Relevant snippets and pages | F4, F8, F9 |
| 8 | General web | `"no-four-in-plane" OR "no-four-coplanar" OR "non-coplanar points" grid` | NR | Relevant pages | F4–F8 |
| 9 | Enumeration search | `"no four coplanar" "grid" "general position" counting subsets` | NR | Snippets screened | No new labelled count |
| 10 | Recreational mathematics | `"no four in a plane" "grid" puzzle`; `"no four in a plane" "cube" puzzle` | NR | Relevant pages | F4, F5, F7 |
| 11 | Historical source | `"no 4 on a plane" "Sillke"`; OEIS Usenet link | NR | Sillke archive read; Usenet attempted | F4 |
| 12 | Mathematics Stack Exchange | OEIS-linked question 553431 and all relevant answers | 1 thread | 1 thread | F5, F6 |
| 13 | MathOverflow | `site:mathoverflow.net ("no four coplanar" OR "no four in plane") (cube OR grid)` | NR | Snippets screened | No additional enumeration |
| 14 | SeqFan | `site:list.seqfan.eu ("A280537" OR "A280538" OR "no four in plane" OR "no four coplanar")` | No relevant hits | Archive access attempted | None |
| 15 | OEIS A-number citations | `"A280537" "coplanar"`; `"A280538" "coplanar"`; `OEIS A280537 A280538 no four coplanar` | NR | Relevant hits screened | No additional independent count |
| 16 | zbMATH Open | `"no four coplanar"`; indexed searches for `"no-three-in-line" "3D"` and `"Three-dimensional graph drawing"` | Native access blocked | Indexed results screened | F9, F10 leads |
| 17 | Google Scholar | `"no four coplanar" grid` | Native access unavailable | Query attempted | None verified directly |
| 18 | OpenAlex | API search: `no four coplanar`; `site:openalex.org "No-three-in-line-in-3D"` | API unavailable; NR indexed | Snippets screened | No new count |
| 19 | Semantic Scholar | `No-three-in-line-in-3D`; indexed searches for both graph-drawing titles | NR | Bibliographic leads screened | F9, F10 |
| 20 | Crossref | Bibliographic API query: `no four coplanar`; `site:crossref.org "No-three-in-line-in-3D"` | API unavailable | Query attempted | No new count |
| 21 | arXiv, all years | `"no four coplanar"`; `site:arxiv.org "no four coplanar" grid`; `site:arxiv.org "general position" grid "hyperplanes" lattice` | 6 native phrase hits; NR indexed | Relevant abstracts screened | F12; excluded lab work |
| 22 | Recent arXiv literature | `site:arxiv.org ("no four coplanar" OR "no-four-in-plane" OR "general position subsets") (grid OR lattice) after:2024-11-29` | NR | Relevant records | F12; excluded lab work |
| 23 | Recent web literature | `("no four coplanar" OR "no-four-in-plane" OR "no four on a plane") (grid OR lattice OR cube) after:2024-11-29` | NR | Relevant records | F12, F13 |
| 24 | Backward citation chasing | `"three-dimensional graph drawing" Cohen Eades Lin Ruskey no four coplanar` | NR | Original paper | F10 |
| 25 | Citation chasing | `"No-Three-in-Line-in-3D" citing "coplanar"`; `"Three-dimensional graph drawing" "no four" grid cited` | NR | Relevant academic papers | F9, F10, F12 |
| 26 | Alternative mathematical vocabulary | `"no four coplanar" "arc" affine grid finite field`; `"general position" "integer grid" "hyperplanes" no-three-in-line` | NR | Relevant snippets | F9, F12 |
| 27 | Recent paper citation trail | `"On Subsets of Lattice Cubes Avoiding Affine and Spherical Degeneracies"`; `"general position" "lattice" "Brass" "Knauer" moment curve` | NR | Journal paper, arXiv record, references | F12 |
| 28 | Talks | `"Richard Voepel" "No X Points on a Y"`; `"no four coplanar" "Voepel"` | NR | Seminar abstract | F11 |
| 29 | Wikipedia | No-three-in-line problem | 1 main article | 1 | Related problem only |
| 30 | MathWorld | No-Three-in-a-Line Problem | 1 main article | 1 | Related problem only |
| 31 | Erdős Problems | `site:erdosproblems.com ("no four coplanar" OR "no-three-in-line" OR "no four in plane")` | No usable direct results | Access attempted | None confirmed |
| 32 | GitHub | `site:github.com ("no four coplanar" OR "no-four-in-plane" OR "A280538") -iwasborninbali` | NR | Relevant independent repository | F13 |
| 33 | Zenodo | `site:zenodo.org ("no four coplanar" OR "no-four-in-plane" OR "A280538")`; `site:zenodo.org "no four coplanar" grid` | NR | Relevant snippets screened | No independent count |
| 34 | Contest database | Al Zimmermann, Non-Coplanar Points; Final Report | 2 pages | 2 | F8 |
| 35 | Wolfram Demonstrations | No-Four-In-Plane Problem | Page without usable body | 1 attempted | Not read |
| 36 | AI discovery literature | **Mathematical exploration and discovery at scale**; full-text searches for `coplanar` and `no-four` | 1 paper | Relevant sections | F14 |
| 37 | Plain numerical fingerprints | `"1, 8, 16, 10960, 1768"`; `"10960" "1768"`; `"10960"`; `"1768"` | NR; many irrelevant hits | Snippets screened | None relevant |
| 38 | Numbers with terminology | `"10960" ("coplanar" OR "no four in plane" OR "no-four")`; corresponding query for `1768` | NR | Snippets screened | None independent |
| 39 | German-language search | `"keine vier" "Ebene" Gitter Würfel Punkte` | NR | Snippets screened | None additional |
| 40 | Russian-language search | `"четыре" "в одной плоскости" "решётки" куб точки` | NR | Snippets screened | None additional |
| 41 | French-language search | `"quatre points coplanaires" grille cube` | NR | Snippets screened | None additional |

No laboratory publication, laboratory repository, or independent work by Aleksei Kudriashov was counted as prior art. His contributions visible within OEIS were treated solely as existing OEIS content.

## **3. Findings**

### **F1 — OEIS A280537: maximum cardinalities**

****Bibliographic record:**** Hugo Pfoertner and subsequent contributors. **Maximum number of points that can be selected from an n X n X n grid so that no four of them are in a plane.** The On-Line Encyclopedia of Integer Sequences, A280537.

****Opened source:**** [Official OEIS data mirror, A280537](https://raw.githubusercontent.com/oeis/oeisdata/main/seq/A280/A280537.seq).

****First public date:**** 5 January 2017, according to the entry's author field. Latest inspected revision dated 14 November 2026.

****Statement location:**** `%S`, `%N`, `%C`, `%D`, `%O`.

****Quotation:****

> Terms up to a(6) were found by exhaustive search. a(7) and a(8) are based on extensive numerical evidence.

****Search log:**** 1–2, 6, 15. ****Status:**** `read in full text` ****Relation:**** Same maximum-cardinality problem, but not the proposed labelled enumeration.

The entry starts at offset 2:

| $n$ | Maximum size listed | Evidentiary status |
| --- | --- | --- |
| 1 | Not included | Trivially 1 |
| 2 | 5 | Exhaustive |
| 3 | 8 | Exhaustive; also F4 |
| 4 | 10 | Exhaustive; also F5 |
| 5 | 13 | Exhaustive; also F5 |
| 6 | 16 | Exhaustive; also F6 |
| 7 | 18 | Numerical evidence |
| 8 | 20 | Numerical evidence |

The entry additionally reports lower bounds for $n=9,\ldots,17$:

$$
23,26,28,30,32,35,36,38,42.
$$

A subsequent contribution by Aleksei Kudriashov raises the recorded lower bound at $n=12$ to 31. This is already in OEIS, not independent prior art for the lab. ![](https://www.google.com/s2/favicons?domain=https://raw.githubusercontent.com&sz=32)raw.githubusercontent.com

****Conclusion:**** All five maximum sizes on the claim sheet are consistent with established values.

### **F2 — OEIS A280538: enumeration up to symmetry**

****Bibliographic record:**** Hugo Pfoertner. **Number of essentially different optimal solutions for the n X n X n “No four in plane” problem.** The On-Line Encyclopedia of Integer Sequences, A280538.

****Opened source:**** [Official OEIS data mirror, A280538](https://raw.githubusercontent.com/oeis/oeisdata/main/seq/A280/A280538.seq).

****First public date:**** 5 January 2017. Inspected revision dated 6 January 2017.

****Statement location:**** `%S`, `%N`, `%C`, `%H`, `%e`, `%O`.

****Quotation:****

> Number of essentially different optimal solutions for the n X n X n "No four in plane" problem.

****Search log:**** 1–2, 6, 15. ****Status:**** `read in full text` ****Relation:**** Related enumeration under a different equivalence convention.

The entry has offset 2 and gives

$$
b(2),\ldots,b(6)=1,1,232,38,36.
$$

It explicitly identifies configurations modulo rotations and reflections, and provides representatives for $n=2$ and $n=3$.

For $n=7$, it reports at least 3,885 classes and an estimated total of approximately 5,500. Because the maximum cardinality at $n=7$ is not established by F1, these figures should not be treated as a proven enumeration of globally maximum sets.

The entry links to a complete list of 36 optimal configurations for $n=6$, credited to Walter Möhres and Hugo Pfoertner. The linked attachment itself was inaccessible. ![](https://www.google.com/s2/favicons?domain=https://raw.githubusercontent.com&sz=32)raw.githubusercontent.com

****Conclusion:**** This is the closest existing OEIS sequence, but its definition is not the proposed definition.

### **F3 — Other OEIS entries**

****Bibliographic records:**** OEIS A000769, A272651 and A399138.

****Opened sources:**** [A000769](https://raw.githubusercontent.com/oeis/oeisdata/main/seq/A000/A000769.seq), [A272651](https://raw.githubusercontent.com/oeis/oeisdata/main/seq/A272/A272651.seq), [A399138](https://raw.githubusercontent.com/oeis/oeisdata/main/seq/A399/A399138.seq).

****Statement location:**** Definitions and cross-references.

****Representative quotation from A399138:****

> maximum number of points in an n X n X n grid with no three collinear.

****Search log:**** 5. ****Status:**** `read in full text` ****Relation:**** Related only. ****First public dates:**** Not independently established during this search.

A000769 and A272651 concern the classical two-dimensional no-three-in-line problem. A399138 concerns the three-dimensional version of the no-three-collinear problem, rather than no four coplanar.

Although A399138 begins with 1, 8, 16, this numerical coincidence does not indicate equivalence with the proposed sequence. Its subsequent values are different because it maximizes cardinality for a different forbidden configuration. ![](https://www.google.com/s2/favicons?domain=https://raw.githubusercontent.com&sz=32)raw.githubusercontent.com+2

No inspected cross-referenced entry is a duplicate.

### **F4 — Sillke and Flammenkamp, 1992**

****Bibliographic record:**** Torsten Sillke and Achim Flammenkamp. **Puzzles of the* $\{0,1,2\}^3$ *grid.** Recreational mathematics problem archive, December 1992.

****Opened source:**** [University of Bielefeld mathematical archive](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/cube3).

****Statement location:**** No-four-in-a-plane problem and solution, approximately lines 11–29.

****Quotation:****

> Solution: maximal number is 8. (Achim Flammenkamp, Torsten Sillke)

The text also states:

> there is only one solution. It has threefold symmetry.

****Search log:**** 7, 10–11. ****Status:**** `read in full text` ****Relation:**** Same extremal value at $n=3$, together with uniqueness up to symmetry.

****First public date:**** December 1992 for the inspected document. OEIS identifies an earlier discussion in `rec.puzzles` dated 27 November 1992, under the title **no 4 on a plane (3**3**3 puzzle)**. That earlier posting is `known from a citation`, not independently read.

The proof excludes nine points by considering three parallel grid layers and comparing the directions determined by point pairs. This is an analytical argument, not merely a computational estimate. ![](https://www.google.com/s2/favicons?domain=https://www.math.uni-bielefeld.de&sz=32)math.uni-bielefeld.de

****Conclusion:**** The $3\times3\times3$ maximum and its unique symmetry type were known by 1992. This was the earliest dated source located for an exact small-grid classification.

### **F5 — Oleg567, 2013: complete classifications for** $n=4,5$

Decisive prior art

****Bibliographic record:**** Oleg567, Mathematics Stack Exchange contributor. Answer to Ed Pegg's question, **No-Four-In-Plane, can 11 points be picked from a* $4\times4\times4$ *grid?**

****Opened source:**** [Mathematics Stack Exchange, question 553431](https://math.stackexchange.com/questions/553431/no-four-in-plane-can-11-points-be-picked-from-a-4-times4-times4-grid).

****First public date:**** Answer posted 7 November 2013; inspected version edited 12 November 2013.

****Statement location:**** Oleg567's answer, sections for the $4^3$ and $5^3$ grids; enumerated configuration lists.

****Quotation:****

> And there are $232$ ways to build $10$ such points

and

> There are $38$ ways to build such $13$ points

****Search log:**** 8, 10, 12. ****Status:**** `read in full text` ****Relation:**** A stronger classification, from which the proposed labelled counts can be calculated.

The answer establishes or reports the following results:

| Grid | Larger configuration excluded | Maximum | Classes up to symmetry |
| --- | --- | --- | --- |
| $4^3$ | 11 points | 10 | 232 |
| $5^3$ | 14 points | 13 | 38 |

Crucially, the author does not merely give the number of equivalence classes. The answer publishes lists of representative configurations.

These lists contain the information needed to reconstruct the count of distinct embedded optimal subsets, by calculating the orbit size of every representative under all 48 cube symmetries. ![](https://www.google.com/s2/favicons?domain=https://math.stackexchange.com&sz=32)Mathematics Stack Exchange+1

****Qualification:**** I inspected the published statement and configuration-list sections. I did not successfully verify every coordinate of the historical lists because different web text extractions were not entirely consistent. I therefore independently regenerated the complete classifications computationally, rather than treating a manually extracted list as certified input.

The independent computation reproduced both the published symmetry-class counts and the lab's labelled counts.

****Priority significance:**** The underlying classification was publicly available in November 2013. The lab should cite this answer when submitting the labelled sequence.

### **F6 — Möhres and Pfoertner, 2016–2019:** $n=6$

****Bibliographic records:****

Walter Möhres. **Exhaustive Search for the 6x6x6 “No Four in Plane Problem”.** Private communication, September 2016, cited in A280537.

Walter Möhres and Hugo Pfoertner. **36 optimal solutions for the 6 X 6 X 6 “No four in plane” problem.** OEIS A280538 attachment, linked by January 2017.

Hugo Pfoertner. Answer to the Mathematics Stack Exchange question cited in F5, 3 July 2019.

****Opened source:**** [Mathematics Stack Exchange, question 553431](https://math.stackexchange.com/questions/553431/no-four-in-plane-can-11-points-be-picked-from-a-4-times4-times4-grid), Pfoertner's answer.

****Statement location:**** Pfoertner's answer, approximately lines 439–449.

****Quotation:**** The answer states that the optimal configurations have no symmetry.

****Search log:**** 2, 6, 12. ****Status:**** `read in full text` for the 2019 answer; `known from a citation` for the private communication; `not opened` for the complete OEIS attachment. ****Relation:**** Extends the related maximum-cardinality and symmetry classification to $n=6$.

Reported results:

- Maximum cardinality: 16.
- Number of symmetry classes: 36.
- Each configuration has a trivial symmetry stabilizer.

These facts imply, by orbit–stabilizer,

$$
\boxed{a(6)=36\cdot48=1728.}
$$

This sixth term is a deduction from the prior source, not a result of my own exhaustive enumeration for $n=6$. ![](https://www.google.com/s2/favicons?domain=https://math.stackexchange.com&sz=32)Mathematics Stack Exchange+2

****Conclusion:**** There is a credible, previously established basis for extending the proposed sequence to six terms:

$$
1,8,16,10960,1768,1728.
$$

### **F7 — Ed Pegg, 2014**

****Bibliographic record:**** Ed Pegg Jr. **No Four in a Plane.** MathPuzzle archive, 2014.

****Opened source:**** [MathPuzzle historical archive](https://www.mathpuzzle.com/index2018.html).

****Statement location:**** Section “No Four in a Plane.”

****Quotation:****

> No Four in a Plane

****Search log:**** 8, 10. ****Status:**** `read in full text` ****Relation:**** Confirms dissemination of the small-grid classification; not an independent computation. ****First public date:**** Reported as 20 March 2014 in the subsequent contest material.

The archive discusses the known counts of 1, 232 and 38 configurations and the challenge of larger grids. It points back to the Mathematics Stack Exchange results. ![](https://www.google.com/s2/favicons?domain=https://www.mathpuzzle.com&sz=32)mathpuzzle.com

Pegg's linked Wolfram Demonstration, **No-Four-In-Plane Problem**, was opened but did not expose a usable full-text body. Its historical versions were not examined.

### **F8 — Al Zimmermann's Programming Contests, 2016**

****Bibliographic record:**** Al Zimmermann's Programming Contests. **Non-Coplanar Points**, March–June 2016, and accompanying **Final Report**.

****Opened sources:**** [Contest statement](https://azspcs.com/Contest/Tetrahedra); [Final Report](https://azspcs.com/Contest/Tetrahedra/FinalReport).

****Statement location:**** Contest definition and final-report tables of scores and point coordinates.

****Quotation:****

> Non-Coplanar Points

****Search log:**** 8, 34. ****Status:**** `read in full text` ****Relation:**** Exact same geometric feasibility condition, but optimization results and lower bounds rather than exhaustive enumeration. ****First public date:**** March 2016; contest concluded 4 June 2016.

The competition investigated prime-sized cube grids. The following are the best construction sizes reported in the final results, obtained from the square-root of the contest scores.

| Grid size $n$ | Published construction size |
| --- | --- |
| 2 | 5 |
| 3 | 8 |
| 5 | 13 |
| 7 | 18 |
| 11 | 28 |
| 13 | 32 |
| 17 | 42 |
| 19 | 46 |
| 23 | 54 |
| 29 | 66 |
| 31 | 71 |
| 37 | 81 |
| 41 | 89 |
| 43 | 92 |
| 47 | 100 |
| 53 | 110 |
| 59 | 121 |
| 61 | 125 |
| 67 | 137 |
| 71 | 142 |
| 73 | 145 |
| 79 | 157 |
| 83 | 164 |
| 89 | 173 |
| 97 | 188 |

The report includes coordinate witnesses, including multiple configurations of size 13 for $n=5$. It does not purport to enumerate all optimal configurations.

The contest scores establish lower bounds on $M(n)$, not general proofs of optimality. ![](https://www.google.com/s2/favicons?domain=https://azspcs.com&sz=32)Description+2

### **F9 — Pór and Wood, 2004–2007**

****Bibliographic record:**** Attila Pór and David R. Wood. “No-Three-in-Line-in-3D.” **Graph Drawing**, GD 2004, Lecture Notes in Computer Science 3383, pp. 395–402. Expanded journal version: **Algorithmica** 47 (2007), pp. 481–488.

****Opened sources:**** [Conference paper](https://users.monash.edu.au/~davidwo/papers/PorWood-GD04.pdf); [Journal paper](https://users.monash.edu.au/~davidwo/papers/PorWood-No3InLine3D-Algo07.pdf).

****Statement location:**** Journal version, p. 482; further discussion in Open Problem 2, p. 486.

****Quotation:****

> $3n$ is an upper bound since each gridplane contains at most three points.

****Search log:**** 7, 16, 19, 25–26. ****Status:**** `read in full text` ****Relation:**** General extremal bounds on the same no-four-coplanar condition; no small-grid enumeration. ****First public date:**** GD 2004; expanded journal version in 2007.

Despite the title emphasizing no three collinear, the paper explicitly discusses no four coplanar.

It identifies general upper and constructive lower bounds and connects the problem to three-dimensional graph drawing. In particular,

$$
M(n)\leq3n,
$$

and the known constructions imply linear-order growth.

The article cites Cohen et al., F10, as an earlier source for general-position constructions. ![](https://www.google.com/s2/favicons?domain=https://users.monash.edu.au&sz=32)users.monash.edu.au+1

### **F10 — Cohen, Eades, Lin and Ruskey, 1997**

****Bibliographic record:**** Robert F. Cohen, Peter Eades, Tao Lin and Frank Ruskey. “Three-Dimensional Graph Drawing.” **Algorithmica** 17 (1997), pp. 199–208.

****Opened source:**** [Full-text journal paper](https://brainmaps.org/pdf/graph.pdf).

****Statement location:**** Section 2, Algorithm 1 and proof of Theorem 1, pp. 200–201.

****Quotation:**** The proof establishes that four distinct points in the construction are not coplanar.

****Search log:**** 24–25. ****Status:**** `read in full text` ****Relation:**** Constructive lower bound, not an enumeration. ****First public date:**** Journal publication in 1997. An earlier GD 1994 conference version was identified bibliographically but not opened.

The construction uses a modular moment curve. For a prime $p$, consider

$$
S_p=\{(t,t^2\bmod p,t^3\bmod p):
0\leq t<p\}.
$$

The determinant associated with any four distinct parameters is nonzero modulo $p$, using the Vandermonde determinant. Consequently, it is nonzero over the integers.

Therefore,

$$
M(p)\geq p.
$$

This identifies an important neighboring literature in graph drawing and finite-field constructions. It does not establish the five proposed labelled counts. ![](https://www.google.com/s2/favicons?domain=https://brainmaps.org&sz=32)brainmaps.org

### **F11 — Richard Voepel, 2018**

****Bibliographic record:**** Richard Voepel. **No X Points on a Y: A Class of Discrete Geometry Problems.** Rutgers Graduate Combinatorics Seminar, 28 February 2018.

****Opened source:**** [Rutgers seminar archive](https://sites.math.rutgers.edu/~ctk47/GCS_archive.html).

****Statement location:**** Seminar abstract, entry dated 28 February 2018.

****Quotation:****

> or for no four points to be coplanar. We present select results for these problems

****Search log:**** 28. ****Status:**** `abstract only` ****Relation:**** Directly related research activity; specific results unverified. ****First public date:**** Seminar dated 28 February 2018.

The abstract explicitly identifies the problem of no four coplanar points in a three-dimensional grid.

No accessible slides, paper or transcript establishing additional enumerative values were located. ![](https://www.google.com/s2/favicons?domain=https://sites.math.rutgers.edu&sz=32)Archives+1

### **F12 — Ghosal, Goenka and Keevash, 2025–2026**

****Bibliographic record:**** Anubhab Ghosal, Ritesh Goenka and Peter Keevash. “On Subsets of Lattice Cubes Avoiding Affine and Spherical Degeneracies.” **Discrete & Computational Geometry** 76 (2026), pp. 1886–1911.

****Opened identifiers:**** [DOI: 10.1007/s00454-026-00853-7](https://link.springer.com/article/10.1007/s00454-026-00853-7); [arXiv:2509.06935](https://arxiv.org/abs/2509.06935).

****Statement location:**** Introduction, Theorem 1.1 and subsequent discussion of known algebraic constructions.

****Quotation:****

> for $k=d-1$, as can be seen by taking points on the modular moment curve

****Search log:**** 21–22, 25–27. ****Status:**** `read in full text` ****Relation:**** General framework including the same extremal problem; no exact small-grid enumeration. ****First public date:**** arXiv submission 8 September 2025; journal publication 16 July 2026.

The paper studies the maximum cardinality of subsets of $[n]^d$ avoiding $r$ points in a $k$-dimensional affine subspace.

The present problem corresponds precisely to

$$
M(n)=f_{\mathrm{aff}}(n,3,2,4).
$$

The authors discuss the known moment-curve construction in the hyperplane case and more general affine-degeneracy avoidance bounds.

The related academic literature leads to work on evasive sets, coding theory, incidence geometry and extremal combinatorics. Its results do not give the labelled counts under investigation. ![](https://www.google.com/s2/favicons?domain=https://link.springer.com&sz=32)Springer Nature Link+2

****Priority significance:**** This is recent independent academic work in the broader research area, not evidence that the five-term enumeration has recently been published.

### **F13 — Independent AI-assisted search repository, 2026**

****Bibliographic record:**** GitHub user Najipian. **Mini-AlphaEvolve: AI-evolved search for point-placement problems.** Public software repository, October 2026.

****Opened source:**** [Najipian/ai-evolved-geometry-search](https://github.com/Najipian/ai-evolved-geometry-search).

****Statement location:**** README, results sections and associated dated run information.

****Quotation:****

> Mini-AlphaEvolve: AI-evolved search for point-placement problems

****Search log:**** 23, 32. ****Status:**** `read in full text` ****Relation:**** Current computational investigation of the same extremal problem; no new enumeration of maximum sets. ****First public date:**** Exact repository creation date not established; inspected run information dated October 2026.

The repository reports searches for no-four-coplanar configurations and experiments with symmetry constraints and computational optimization.

Its reported constructions do not contradict the claim sheet. I found no independent publication there of the proposed labelled sequence, and no certified improvement on the established small-grid maxima. ![](https://www.google.com/s2/favicons?domain=https://github.com&sz=32)GitHub

### **F14 — AI mathematical discovery collection, 2025**

****Bibliographic record:**** Google DeepMind research team. **Mathematical exploration and discovery at scale.** arXiv preprint, 2025.

****Opened identifier:**** [arXiv:2511.02864, full text](https://arxiv.org/html/2511.02864).

****Statement location:**** Section 40, “The ‘no 5 on a sphere’ problem.”

****Quotation:****

> no 5 points lie on a sphere or a plane

****Search log:**** 36. ****Status:**** `read in full text` for the relevant sections. ****Relation:**** Related only; different forbidden configurations. ****First public date:**** November 2025.

This collection reports AI-assisted construction improvements for sets avoiding five cospherical or coplanar points.

Its values may superficially appear to contradict the maximum-cardinality sequence in the claim sheet. For example, it gives constructions with 11 points in the $4^3$ grid and 14 in the $5^3$ grid. However, four coplanar points are permitted under its definition.

These results therefore do not contradict A280537 or the proposed enumeration. No corresponding five-term no-four-coplanar enumeration was located in the inspected text. ![](https://www.google.com/s2/favicons?domain=https://arxiv.org&sz=32)arXiv

## **4. Independent numerical verification**

Although the task was a literature search, I additionally performed an independent exhaustive enumeration to settle the requested comparison between labelled and unlabelled counts.

This computation is not historical prior art. It is a verification performed for the present report.

### **Results**

Maximum no-four-coplanar subsets, labelled

# **1, 8, 16, 10960, 1768**

All five proposed terms reproduced

| Grid size | Maximum size | Labelled sets | Symmetry classes |
| --- | --- | --- | --- |
| 1 | 1 | 1 | 1 |
| 2 | 5 | 8 | 1 |
| 3 | 8 | 16 | 1 |
| 4 | 10 | 10,960 | 232 |
| 5 | 13 | 1,768 | 38 |

The symmetry-class counts agree exactly with A280538 for every overlapping term.

### **Orbit-size distribution**

The group of cube rotations and reflections has order 48. Its action on optimal configurations is not free: some configurations have nontrivial stabilizers.

The independent enumeration produced the following distribution.

| $n$ | Orbits of size 8 | Orbits of size 16 | Orbits of size 24 | Orbits of size 48 | Total orbits |
| --- | --- | --- | --- | --- | --- |
| 2 | 1 | 0 | 0 | 0 | 1 |
| 3 | 0 | 1 | 0 | 0 | 1 |
| 4 | 0 | 1 | 6 | 225 | 232 |
| 5 | 0 | 1 | 1 | 36 | 38 |

### **Distribution of symmetry classes**

Each bar represents 100% of the symmetry classes for that grid size.

****2****³****

1

****3****³****

1

****4****³****

232

****5****³****

38

Orbit size 8Orbit size 16Orbit size 24Orbit size 48

By the orbit–stabilizer theorem,

$$
a(n)=\sum_{[S]}\frac{48}{|\operatorname{Stab}(S)|},
$$

where the sum runs over the symmetry classes of maximum configurations.

Consequently,

$$
\begin{aligned}
a(2)&=8,\\
a(3)&=16,\\
a(4)&=225\cdot48+6\cdot24+16\\
&=\boxed{10960},\\
a(5)&=36\cdot48+24+16\\
&=\boxed{1768}.
\end{aligned}
$$

This also explains why multiplying A280538 by 48 is incorrect.

| $n$ | Naive $48b(n)$ | Correct $a(n)$ | Overcount |
| --- | --- | --- | --- |
| 2 | 48 | 8 | 40 |
| 3 | 48 | 16 | 32 |
| 4 | 11,136 | 10,960 | 176 |
| 5 | 1,824 | 1,768 | 56 |

The difference is accounted for entirely by the nontrivial stabilizers.

### **Computational method**

Four points $p_1,p_2,p_3,p_4$ were tested using the exact integer determinant

$$
D(p_1,p_2,p_3,p_4)=
\det
\begin{pmatrix}
1&x_1&y_1&z_1\\
1&x_2&y_2&z_2\\
1&x_3&y_3&z_3\\
1&x_4&y_4&z_4
\end{pmatrix}.
$$

A quadruple was forbidden precisely when $D=0$.

The enumerator precomputed forbidden-point masks for triples, then recursively built subsets in increasing point-index order. When adding a point, it removed every candidate that would complete a forbidden quadruple.

For the larger $5^3$ search, symmetry pruning was applied to canonical prefixes, followed by a full orbit calculation for each canonical completed configuration. The symmetry-pruned implementation was also checked against the direct enumeration at $n=4$.

In addition to finding the maximum configurations, the computation tested the next larger cardinalities.

| $n$ | Tested cardinality | Feasible configurations |
| --- | --- | --- |
| 2 | 6 | 0 |
| 3 | 9 | 0 |
| 4 | 11 | 0 |
| 5 | 14 | 0 |

All these searches completed.

This verifies both the claimed counts and the claimed maximum sizes for $1\leq n\leq5$, subject to the correctness of the independently implemented enumerator. No floating-point geometric tolerance or heuristic stopping rule was used.

### **Consolidated known values**

| $n$ | Maximum size | Classes up to symmetry | Labelled count | Basis |
| --- | --- | --- | --- | --- |
| 1 | 1 | 1 | 1 | Trivial |
| 2 | 5 | 1 | 8 | F1–F2; independently verified |
| 3 | 8 | 1 | 16 | F4; independently verified |
| 4 | 10 | 232 | 10,960 | F5; independently verified |
| 5 | 13 | 38 | 1,768 | F5; independently verified |
| 6 | 16 | 36 | 1,728 | F6; derived, not independently enumerated |
| 7 | 18, provisional | At least 3,885 reported | Unknown | F1–F2 |
| 8 | 20, provisional | Unknown | Unknown | F1 |

## **5. Answers to Q1–Q5**

### **Q1. Is the statement, or a stronger one, already established?**

****Answer: Yes, a stronger underlying classification has been published.****

****Confidence: High.**** ****Findings: F2, F4, F5, F6.****

The main prior-art result is Oleg567's November 2013 classification of the maximum configurations for $n=4$ and $n=5$.

A complete list of symmetry representatives is mathematically more informative than the number of embedded configurations. Applying the orbit–stabilizer theorem to that list recovers the labelled enumeration.

I did not find an earlier independent source explicitly printing the complete sequence

$$
1,8,16,10960,1768.
$$

Thus, two conclusions should be distinguished:

- The underlying classification is not new.
- Explicit publication of the labelled sequence may be new.

The earlier date of the classification should be acknowledged even if this is the first OEIS entry dedicated to the labelled count.

### **Q2. Is the statement already in the OEIS?**

****Answer: The maximum sizes and symmetry-class counts are already present; the proposed labelled sequence was not located.****

****Confidence: High concerning A280537 and A280538; medium concerning the OEIS as a whole.**** ****Findings: F1–F3.****

The relationship is:

$$
\begin{aligned}
\mathrm{A280537}(n)&=M(n),\\
\mathrm{A280538}(n)&=b(n).
\end{aligned}
$$

Neither inspected entry explicitly contains the proposed sequence $a(n)$.

I found no duplicate under another inspected entry, offset, numerical fingerprint or alternative name.

However, native OEIS search, full revision histories and pending drafts were inaccessible. Therefore, I cannot certify the absence of a duplicate or pending submission.

### **Q3. Is the claim contradicted anywhere?**

****Answer: No mathematical contradiction was found.****

****Confidence: High for** $1\leq n\leq5$**.**** ****Findings: F1, F2, F4–F6, F8, F14, independent verification.****

Every established maximum cardinality agrees with the claim sheet.

Every overlapping published symmetry-class count agrees with the independently enumerated classes.

Three apparent discrepancies require care:

1. Earlier discussion of 211 configurations for $n=4$ precedes the complete count of 232 and concerns an incomplete discovery count.
2. Multiplying the class counts by 48 gives incorrect results because of configurations with nontrivial stabilizers.
3. Recent AI-assisted results allowing four coplanar points concern a different mathematical problem.

None constitutes a counterexample to the proposed sequence.

### **Q4. Is the object known under another name or in another field?**

****Answer: Yes.****

****Confidence: High for the identification of alternative mathematical frameworks; medium for completeness of the enumeration search within them.**** ****Findings: F9–F12, F14.****

The same extremal object appears as:

| Literature | Formulation |
| --- | --- |
| Recreational mathematics | No-four-in-plane problem |
| Discrete geometry | General-position subsets of integer lattice cubes |
| Affine-degeneracy avoidance | $f_{\mathrm{aff}}(n,3,2,4)$ |
| Graph drawing | Sets of integer grid vertices with no four coplanar |
| Extremal combinatorics | Maximum independent sets in a hypergraph of coplanar quadruples |

Finite-field arcs and evasive sets provide related constructions and terminology, but their enumeration cannot automatically be transferred to the real integer-grid problem.

A nonzero determinant modulo a prime certifies nonzero integer determinant. The converse need not hold.

Searching these alternative formulations identified general bounds, constructions and recent research, but no additional explicit publication of the proposed labelled count.

### **Q5. Is someone working on it now?**

****Answer: There is recent independent activity in the same problem and its broader mathematical setting, but no independently verified ongoing enumeration project for the exact proposed sequence was located.****

****Confidence: Medium.**** ****Findings: F12–F14.****

The 24-month window examined was 29 November 2024 through 29 November 2026.

Relevant activity includes:

- ****September 2025–July 2026:**** Ghosal, Goenka and Keevash's research on affine and spherical degeneracies in lattice cubes.
- ****November 2025:**** Google DeepMind's AI-assisted mathematical discovery collection, including neighboring lattice-grid problems.
- ****October 2026:**** An independent GitHub project experimenting with AI-assisted searches for no-four-coplanar configurations.

No inspected independent recent source explicitly published the five labelled counts or a conflicting classification.

Laboratory-associated recent results were excluded from this determination.

## **6. Verdict**

Prior-art classification

# **follows**

****The numerical claim is correct, and its underlying classification is previously published.****

The proposed sequence is a natural orbit–stabilizer expansion of known symmetry-class catalogues, particularly Oleg567's November 2013 results.

The mathematical step connecting the old classification to the proposed sequence is the standard orbit–stabilizer theorem. While calculating the stabilizers of the published representatives requires finite computational work, no new extremal classification is necessary in principle. I found no independent source explicitly stating the proposed labelled sequence, and an independent exhaustive computation reproduced all its terms. Accordingly, the sequence is suitable as a distinct OEIS enumeration, provided its prior-art relationship is clearly acknowledged and duplicate-entry checks are completed through the native OEIS interface.

### **Recommended OEIS attribution**

I recommend describing the result as an enumeration without identification under cube symmetries, derived from or independently checked against the previously published classifications.

A suitable mathematical comment would be:

Writing

The maximum cardinality of a configuration is given by A280537. Unlike A280538, configurations that differ by a rotation or reflection of the cube are counted separately.

The labelled count is obtained by summing the orbit sizes of the essentially different optimal configurations. For n = 4, the orbit sizes are 48 (225 classes), 24 (6 classes), and 16 (1 class), giving a(4) = 10960. For n = 5, they are 48 (36 classes), 24 (1 class), and 16 (1 class), giving a(5) = 1768.

The classifications up to symmetry for n = 4 and n = 5 were published by Oleg567 in November 2013.

If the $n=6$ source statement is accepted, the sixth term 1728 can also be added, with appropriate attribution to Möhres and Pfoertner.

The recommended novelty claim is ****explicit labelled enumeration of previously classified optimal configurations****, rather than discovery of the maximum configurations themselves.

## **7. Not covered**

This report has the following limitations. They prevent it from being a definitive certification of worldwide bibliographic novelty.

| Area | Limitation |
| --- | --- |
| Native OEIS search | Primary entry and search endpoints were inaccessible. Both main entries were recovered through the official data mirror. |
| Pending OEIS drafts | Not accessible; duplicate pending submissions cannot be ruled out. |
| OEIS history | Complete revision histories could not be inspected. |
| OEIS attachments | The full 36-configuration catalogue for $n=6$ and the larger-grid witness attachment were not retrieved. |
| zbMATH Open | Native search unavailable; indexed substitutes searched. |
| Google Scholar | Native results unavailable. |
| Citation indexes | OpenAlex, Crossref and Semantic Scholar access was incomplete. A complete forward citation census was not possible. |
| Citation-chasing saturation | Several backward and forward trails were pursued, but the strict condition that an entire further round adds no relevant work was not certified. |
| Historical Usenet | The original November 1992 discussion was not retrieved. The dated Sillke archive was read instead. |
| Wolfram Demonstrations | The linked page did not expose a usable historical full text. |
| Historical representative lists | Oleg567's publication was read, but its extracted coordinates were not successfully audited individually. |
| Conference proceedings | Earlier versions of the Cohen et al. paper and some neighboring incidence-geometry works were not read in full. |
| Seminar materials | Richard Voepel's talk was available as an abstract only. |
| SeqFan and Erdős Problems | Native archive searches were incomplete because of access restrictions. |
| Other languages | German, Russian and French keyword searches were performed. Chinese, Japanese, Polish, Hungarian and other language-specific databases were not systematically searched. |
| Search result counts | The search interface did not consistently expose per-query totals; missing counts were marked NR. |
| Larger-grid verification | The independent exhaustive enumeration stopped at $n=5$. The sixth labelled term was deduced from prior work. |
| Computational certification | No second independently authored implementation or formal proof certificate was used to certify the enumerator. |

No pages were modified, no submissions were made, no accounts were registered, and no researchers were contacted.

****Final assessment:**** The strongest priority evidence is the publicly available November 2013 classification. The five proposed labelled values are correct, are consistent with the OEIS, and are not demonstrably new mathematical classification results. A separate OEIS sequence nevertheless appears justified as a distinct and useful enumeration, with the qualifications and attribution above.
