"""Dedicated differential test for Model_SetDir (US retail VA 0x004CFBD0).

Source under test: src/model/Model_SetDir.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail measures the NUL-terminated string, then copies it (terminator included) to the
global model path buffer at 0x00A4ED6C:

    004cfbd0 push esi; 004cfbd1 push edi; 004cfbd2 mov edi, dword ptr [esp + 0xc];
    004cfbd6 or ecx, 0xffffffff; 004cfbd9 xor eax, eax; 004cfbdb repne scasb;
    004cfbdd not ecx; 004cfbdf sub edi, ecx; 004cfbe1 mov eax, ecx; 004cfbe3 mov esi, edi;
    004cfbe5 mov edi, 0xa4ed6c; 004cfbea shr ecx, 2; 004cfbed rep movsd;
    004cfbef mov ecx, eax; 004cfbf1 and ecx, 3; 004cfbf4 rep movsb;
    004cfbf6 pop edi; 004cfbf7 pop esi; 004cfbf8 ret
"""
from __future__ import annotations

MODEL_PATH = 0x00A4ED6C
PATH_SIZE = 0x60


def test_Model_SetDir_copies_the_directory_string_and_its_terminator(h) -> None:
    assert h.emu.has_func("Model_SetDir"), "Model_SetDir left the active table"
    source = h.alloc(PATH_SIZE)
    text = b"models\\level1\\gate.igi\x00"
    result = h.check("Model_SetDir", [source],
                     mem={source: text + b"\xff" * (PATH_SIZE - len(text)),
                          MODEL_PATH: b"\x5a" * PATH_SIZE},
                     watch={MODEL_PATH: PATH_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(MODEL_PATH, len(text)) == text
    assert h.emu.read(MODEL_PATH + len(text), 4) == b"\x5a" * 4
