/*
 * Project I.G.I. (2000) - decompiled function 004EBFC0
 *
 * Name      : AnimTrigger_Shutdown
 * Module    : anim
 * Signature : void AnimTrigger_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTrigger_Shutdown(void)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  if (0 < globalData_00a5ef84) {
    pointerValue1 = &globalData_00a5ec88;
    do {
      if (*pointerValue1 != 0) {
        Mem_Free(*pointerValue1);
        *pointerValue1 = 0;
      }
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 3;
    } while (integerValue2 < globalData_00a5ef84);
  }
  QTask_InitContext(((uint32_t)(((uint64_t)((int3)((uint32_t)globalData_00a5ef84 >> 8)) << 8) | ((uint64_t)(globalData_0054db80) & 0xFFULL))));
  globalData_0054db80 = 0xff;
  QTask_InitContext(globalData_0054db81);
  globalData_0054db81 = 0xff;
  QTask_InitContext(globalData_0054db82);
  globalData_0054db82 = 0xff;
  return;
}
