/*
 * Project I.G.I. (2000) - decompiled function 004BCCC0
 *
 * Name      : Qvm_Pop
 * Module    : qtask
 * Signature : uint32_t Qvm_Pop(int32_t parameter1,int32_t *parameter2,int32_t *parameter3,uint32_t *parameter4)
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

uint32_t Qvm_Pop(int32_t parameter1,int32_t *parameter2,int32_t *parameter3,uint32_t *parameter4)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (parameter4 != (uint32_t *)0x0) {
    *parameter4 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x28) + *(int32_t *)(parameter1 + 0x1c) * 4);
  }
  integerValue2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x28) + *(int32_t *)(parameter1 + 0x1c) * 4);
  if (((integerValue2 == 1) || (integerValue2 == 2)) || (integerValue2 == 5)) {
label_004bcd14:
    if (parameter2 != (int32_t *)0x0) {
      *parameter2 = *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + *(int32_t *)(parameter1 + 0x18) * 4);
    }
    integerValue1 = 4;
    *(int32_t *)(parameter1 + 0x1c) = *(int32_t *)(parameter1 + 0x1c) + 1;
    integerValue2 = *(int32_t *)(parameter1 + 0x18) + 1;
  }
  else {
    if ((integerValue2 != 3) && (integerValue2 != 4)) {
      if (integerValue2 == 6) goto label_004bcd14;
      if (integerValue2 != 7) {
        Error_Show(string_Unknown_data_type_00547ab4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
    if (parameter2 != (int32_t *)0x0) {
      *parameter2 = *(int32_t *)(parameter1 + 0x24) + 4 + *(int32_t *)(parameter1 + 0x18) * 4;
    }
    integerValue2 = *(int32_t *)(parameter1 + 0x18);
    integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue2 * 4) + 1;
    *(int32_t *)(parameter1 + 0x1c) = *(int32_t *)(parameter1 + 0x1c) + 1;
    integerValue2 = integerValue2 + 1 + *(int32_t *)(*(int32_t *)(parameter1 + 0x24) + integerValue2 * 4);
  }
  *(int32_t *)(parameter1 + 0x18) = integerValue2;
  if (parameter3 != (int32_t *)0x0) {
    *parameter3 = integerValue1;
  }
  return 1;
}
