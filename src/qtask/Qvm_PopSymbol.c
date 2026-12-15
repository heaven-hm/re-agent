/*
 * Project I.G.I. (2000) - decompiled function 004BCD90
 *
 * Name      : Qvm_PopSymbol
 * Module    : qtask
 * Signature : uint32_t Qvm_PopSymbol(char *arg1, uint32_t arg2)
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

uint32_t Qvm_PopSymbol(char *arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;
  uint8_t local_4 [4];

  cPtr7 = arg1;
  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x28) + *(int32_t *)(arg1 + 0x1c) * 4);
  if (iVal3 == 6) {
    uVal2 = Qvm_Pop(arg1,arg2,0,0);
    return uVal2;
  }
  if (iVal3 == 4) {
    Qvm_PopString(arg1,&arg1,local_4,4);
    iVal3 = Script_FindSymbol(arg1,arg2);
    if (iVal3 != 0) {
      return 1;
    }
    uVal2 = *(uint32_t *)(cPtr7 + 0x14);
    cPtr7[0x20] = '\a';
    cPtr7[0x21] = '\0';
    cPtr7[0x22] = '\0';
    cPtr7[0x23] = '\0';
    *(uint32_t *)(cPtr7 + 0x10) = uVal2;
    Qvm_PushString(cPtr7,arg1,4);
    uVal4 = 0xffffffff;
    do {
      cPtr6 = arg1;
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cPtr6 = arg1 + 1;
      cVal1 = *arg1;
      arg1 = cPtr6;
    } while (cVal1 != '\0');
    uVal4 = ~uVal4;
    cPtr6 = cPtr6 + -uVal4;
    cPtr7 = cPtr7 + 0x68;
    for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
      *(uint32_t *)cPtr7 = *(uint32_t *)cPtr6;
      cPtr6 = cPtr6 + 4;
      cPtr7 = cPtr7 + 4;
    }
    for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
      *cPtr7 = *cPtr6;
      cPtr6 = cPtr6 + 1;
      cPtr7 = cPtr7 + 1;
    }
  }
  return 0;
}
