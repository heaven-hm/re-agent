/*
 * Project I.G.I. (2000) - decompiled function 004BA380
 *
 * Name      : Expr_IsLeftAssoc
 * Module    : script
 * Signature : int Expr_IsLeftAssoc(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Expr_IsLeftAssoc(int intValue)
{
  rt_native_method_enter(0x004BA380u, "Expr_IsLeftAssoc", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t opcode = (uint32_t)(intValue);

  /* Non-associative expression opcodes recovered from retail: assignment(3),
   * comparison(4), and four others (0xD, 0x14, 0x19, 0x1D). Every remaining
   * opcode associates left. */
  switch (opcode) {
  case 3:
  case 4:
  case 0xd:
  case 0x14:
  case 0x19:
  case 0x1d:
    return 0;
  default:
    return 1;
  }
}
