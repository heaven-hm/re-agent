"""The CFG-differential's score has to mean something before any native is judged by it.

These cases pin the two things that would silently make the whole report
vacuous: a score that cannot fall when the graphs disagree, and a normalisation
step that quietly stops redirecting the translation helpers.
"""
from __future__ import annotations

from tools import cfg_differential as cd


def metrics(**kw):
    base = {"blocks": 3, "cond": 2, "uncond": 0, "ret": 1, "out_degree": [1, 1, 1],
            "back_edges": 0, "calls": 1}
    base.update(kw)
    return base


def test_identical_graphs_score_one():
    score, parts = cd.score_cfgs(metrics(), metrics())
    assert score == 1.0
    assert set(parts) == set(cd.WEIGHTS)


def test_score_falls_when_the_graph_disagrees():
    straight = metrics(blocks=1, cond=0, uncond=0, ret=1, out_degree=[1, 0, 0], back_edges=0)
    loopy = metrics(blocks=40, cond=20, uncond=18, ret=2, out_degree=[1, 18, 21], back_edges=19)
    score, parts = cd.score_cfgs(straight, loopy)
    assert score < cd.THRESHOLD
    # Inflated counts are tolerated (log scale), a missing feature is not.
    assert parts["blocks"] < 0.4
    assert parts["cond"] == 0.0
    assert parts["back_edges"] == 0.0


def test_counts_are_compared_with_a_log_tolerance():
    # 2-3x inflation between compilers is normal; equal counts still score 1.0.
    assert cd.score_cfgs(metrics(), metrics())[0] == 1.0
    twice = cd.score_cfgs(metrics(blocks=4), metrics(blocks=8))[1]["blocks"]
    assert 0.6 < twice < 0.75
    assert cd.score_cfgs(metrics(blocks=0, ret=0), metrics(blocks=3, ret=3))[1]["blocks"] == 0.0


def test_missing_loop_is_visible_even_when_block_counts_agree():
    with_loop = metrics(back_edges=2)
    without = metrics(back_edges=0)
    score, parts = cd.score_cfgs(with_loop, without)
    assert parts["back_edges"] == 0.0
    assert score < 1.0


def test_cfg_metrics_counts_terminators_and_out_degree():
    blocks = [
        {"addr": 0x1000, "last": "je", "succ": [{"to": 0x1010, "kind": "cond"},
                                                {"to": 0x1005, "kind": "fallthrough"}]},
        {"addr": 0x1005, "last": "jmp", "succ": [{"to": 0x1000, "kind": "uncond"}]},
        {"addr": 0x1010, "last": "ret", "succ": []},
    ]
    m = cd.cfg_metrics(blocks, n_calls=2)
    assert m["blocks"] == 3
    assert m["cond"] == 1
    assert m["uncond"] == 1
    assert m["ret"] == 1
    assert m["out_degree"] == [1, 1, 1]
    assert m["back_edges"] == 1
    assert m["calls"] == 2


def test_normalisation_redirects_translation_helpers(tmp_path):
    src = tmp_path / "Example.c"
    src.write_text(
        '#include "example.h"\n'
        "void Example(void * p) {\n"
        "  uint32_t g = igi_guest_addr((const void *)(p));\n"
        "  void *q = igi_ptr((uintptr_t)(g));\n"
        "  (void)q;\n"
        "}\n"
    )
    out = cd.normalize_source(src, tmp_path / "Example_cfg.c")
    text = out.read_text()
    assert "igi_cfg_guest_addr(" in text
    assert "igi_cfg_ptr(" in text
    assert "igi_guest_addr((" not in text
    # headers are never rewritten, only the call sites, and quoted includes become
    # absolute so the scratch unit can live outside the source tree
    assert f'#include "{(tmp_path / "example.h").resolve()}"' in text


def test_compile_failure_reports_the_error(tmp_path):
    src = tmp_path / "Broken.c"
    src.write_text("void Broken( { }\n")
    ok, err = cd.compile_body(src, tmp_path / "Broken.o", "cc", [tmp_path])
    assert ok is False
    assert err
