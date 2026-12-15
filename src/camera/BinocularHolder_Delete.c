/*
 * Project I.G.I. (2000) - decompiled function 00471400
 *
 * Name      : BinocularHolder_Delete
 * Module    : camera
 * Signature : void BinocularHolder_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularHolder_Delete(int32_t parameter1)
{
  int32_t integerValue1;

  VarString_Free(parameter1 + 0x24);
  if ((*(int32_t **)(parameter1 + 0x20) != (int32_t *)0x0) && (integerValue1 = **(int32_t **)(parameter1 + 0x20), integerValue1 != 0))
  {
    QTask_FindType(integerValue1);
    Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x20));
    *(uint32_t *)(parameter1 + 0x20) = 0;
  }
  return;
}
