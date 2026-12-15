/*
 * Project I.G.I. (2000) - decompiled function 0047A8E0
 *
 * Name      : Gun_CollFilter
 * Module    : weapon
 * Signature : uint32_t Gun_CollFilter(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_CollFilter(int32_t arg1, uint8_t *arg2)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;
  uint16_t extraOutVar;

  if ((((*(int32_t *)(arg2 + 8) == arg1) ||
       (iVal1 = *(int32_t *)(arg1 + 0x14), *(int32_t *)(arg2 + 8) == iVal1)) ||
      (*(int32_t *)(arg2 + 0xc) == arg1)) || (*(int32_t *)(arg2 + 0xc) == iVal1)) {
label_0047a935:
    *arg2 = 0;
    return;
  }
  if (iVal1 != 0) {
    uVal3 = MagicObj_GetType();
    cVal2 = TaskType_IsA
                      (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(arg1 + 0x14) + 0x1c)) & 0xFFFFULL))),uVal3
                      );
    if ((cVal2 != '\0') && (*(int32_t *)(arg2 + 8) == *(int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x130)))
    goto label_0047a935;
  }
  *arg2 = 1;
  return;
}
