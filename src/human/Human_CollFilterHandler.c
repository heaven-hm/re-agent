/*
 * Project I.G.I. (2000) - decompiled function 0045E3E0
 *
 * Name      : Human_CollFilterHandler
 * Module    : human
 * Signature : uint32_t Human_CollFilterHandler(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CollFilterHandler(int32_t arg1, uint8_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  long double fVal5;

  if (((arg1 != *(int32_t *)(arg2 + 4)) && (arg1 != *(int32_t *)(arg2 + 8))) &&
     (arg1 != *(int32_t *)(arg2 + 0xc))) {
    cVal1 = Human_IsPlayer(arg1);
    if (cVal1 == '\0') {
      if (*(int32_t *)(arg2 + 0xc) != 0) {
        iVal3 = Human_GetTeam(*(int32_t *)(arg2 + 0xc));
        iVal4 = Human_GetTeam(arg1);
        if (iVal3 == iVal4) goto label_0045e448;
      }
      *arg2 = 1;
      return;
    }
    uVal2 = Game_GetRandom();
    fVal5 = (long double)Random_Float(uVal2);
    if (fVal5 <= (long double)*(float *)(arg2 + 0x10)) {
      *arg2 = 1;
      return;
    }
  }
label_0045e448:
  *arg2 = 0;
  return;
}
