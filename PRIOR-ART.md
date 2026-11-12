# Prior art

OEIS searches on 2026-11-13, `https://oeis.org/search` with `fmt=json` (the counts below are returned result counts):

| Exact query | Results |
|---|---:|
| `1,8,16,10960,1768` | 0 |
| `8,16,10960,1768` | 0 |
| `16,10960,1768` | 0 |
| `no four coplanar maximum configurations` | 2 |

The keyword results were [A280537](https://oeis.org/A280537), the maximum size, and [A399138](https://oeis.org/A399138), a different three-dimensional problem forbidding three collinear points. Neither counts these labelled maximizers. A subsequent shifted search for the companion class sequence found [A280538](https://oeis.org/A280538), which counts maximizers up to cube symmetry rather than labelled maximizers. The shifted searches also cover the natural omission of the n=1 or n=1,2 terms; they are not a proof of novelty.

[A280537](https://oeis.org/A280537) gives maximum sizes beginning at n=2 and links the following sources. In [Ed Pegg's question and Oleg567's answer](https://math.stackexchange.com/questions/553431/no-four-in-plane-can-11-points-be-picked-from-a-4-times4-times4-grid), the 3-grid unique class, 4-grid maximum 10 with 232 classes and 5-grid maximum 13 with 38 classes were already public. The [2016 contest page](https://w.azspcs.com/Contest/Tetrahedra) attributes the class counts 1, 232 and 38 to Ed Pegg's 2014 report. The class counts are not labelled counts; these sources do not establish 10960 or 1768 labelled sets. The OEIS entry also links Pegg's [Wolfram demonstration](https://demonstrations.wolfram.com/NoFourInPlaneProblem/), the [1992 rec.puzzles discussion](https://groups.google.com/forum/#!topic/rec.puzzles/pLH_gZeItq8), and Franckenstein, Kudriashov and Pfoertner's later configuration table for n=8..18. The latter is about configurations and bounds at larger sizes, not this labelled counting sequence. We did not independently audit the demonstration or discussion.

The lab's 2026 profile-orbit report gives 1768 at n=5 and a class checksum 38; the source's later independent-check audit cautions that its full-material n=5 count was checked by one implementation only. See the provenance in the README. No claim of priority is made for the class counts.
