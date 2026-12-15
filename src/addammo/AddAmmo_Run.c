/*
 * Project I.G.I. (2000) - decompiled function 0046DC40
 *
 * Name      : AddAmmo_Run
 * Module    : addammo
 * Signature : uint32_t AddAmmo_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

uint32_t AddAmmo_Run(int32_t arg1)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;
  int32_t iVal4;

  iVal1 = *(int32_t *)(arg1 + 0x14);
  uVal3 = Human_GetType();
  cVal2 = TaskType_IsA(*(uint16_t *)(iVal1 + 0x1c),uVal3);
  if (cVal2 != '\0') {
    iVal4 = AmmoType_Find(*(uint32_t *)(arg1 + 0x20));
    if (iVal4 != 0) {
      AmmoList_Add(iVal1 + 0x340,*(uint32_t *)(arg1 + 0x20),(int32_t)*(int16_t *)(arg1 + 0x44));
    }
  }
  QTask_FindType(arg1);
  return;
}
