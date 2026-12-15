/*
 * Project I.G.I. (2000) - decompiled function 004BCCC0
 *
 * Name      : Qvm_Pop
 * Module    : qtask
 * Signature : uint32_t Qvm_Pop(int32_t arg1, int32_t *arg2, int32_t *arg3, uint32_t *arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_Pop(int32_t arg1, int32_t *arg2, int32_t *arg3, uint32_t *arg4)
{
  int32_t iVal1;
  int32_t iVal2;

  if (arg4 != (uint32_t *)0x0) {
    *arg4 = *(uint32_t *)(*(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg1 + 0x1c) * 4);
  }
  iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg1 + 0x1c) * 4);
  if (((iVal2 == 1) || (iVal2 == 2)) || (iVal2 == 5)) {
label_004bcd14:
    if (arg2 != (int32_t *)0x0) {
      *arg2 = *(int32_t *)(*(int32_t *)(arg1 + 0x24) + *(int32_t *)(arg1 + 0x18) * 4);
    }
    iVal1 = 4;
    *(int32_t *)(arg1 + 0x1c) = *(int32_t *)(arg1 + 0x1c) + 1;
    iVal2 = *(int32_t *)(arg1 + 0x18) + 1;
  }
  else {
    if ((iVal2 != 3) && (iVal2 != 4)) {
      if (iVal2 == 6) goto label_004bcd14;
      if (iVal2 != 7) {
        Error_Show(string_Unknown_data_type_00547ab4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    if (arg2 != (int32_t *)0x0) {
      *arg2 = *(int32_t *)(arg1 + 0x24) + 4 + *(int32_t *)(arg1 + 0x18) * 4;
    }
    iVal2 = *(int32_t *)(arg1 + 0x18);
    iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x24) + iVal2 * 4) + 1;
    *(int32_t *)(arg1 + 0x1c) = *(int32_t *)(arg1 + 0x1c) + 1;
    iVal2 = iVal2 + 1 + *(int32_t *)(*(int32_t *)(arg1 + 0x24) + iVal2 * 4);
  }
  *(int32_t *)(arg1 + 0x18) = iVal2;
  if (arg3 != (int32_t *)0x0) {
    *arg3 = iVal1;
  }
  return 1;
}
