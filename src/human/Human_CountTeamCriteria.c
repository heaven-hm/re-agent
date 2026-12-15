/*
 * Project I.G.I. (2000) - decompiled function 00460A10
 *
 * Name      : Human_CountTeamCriteria
 * Module    : human
 * Signature : uint32_t Human_CountTeamCriteria(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CountTeamCriteria(uint32_t *arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;

  ptrVal2 = (int32_t *)Human_GetList();
  iVal6 = *ptrVal2;
  uVal3 = AreaActivate_GetMask(*arg1);
  if (0 < iVal6) {
    iVal5 = 8;
    do {
      iVal4 = Human_GetList();
      if ((((&globalData_005bdad8)[*(int32_t *)(*(int32_t *)(iVal4 + iVal5) + 0xfc)] & uVal3) != 0) &&
         (cVal1 = AreaActivate_Contains(*arg1,*(int32_t *)(iVal4 + iVal5) + 0x20), cVal1 != '\0')) {
        arg1[1] = arg1[1] + 1;
      }
      iVal5 = iVal5 + 4;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
  }
  return;
}
