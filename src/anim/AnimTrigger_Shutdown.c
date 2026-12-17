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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTrigger_Shutdown(void)
{
  rt_native_method_enter(0x004EBFC0u, "AnimTrigger_Shutdown", 0u);
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < globalData_00a5ef84) {
    ptrVal1 = &globalData_00a5ec88;
    do {
      if (*ptrVal1 != 0) {
        Mem_Free(((void *)igi_ptr((uintptr_t)((*ptrVal1)))));
        *ptrVal1 = 0;
      }
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 3;
    } while (intValue2 < globalData_00a5ef84);
  }
  TaskEvent_Free(((uint32_t)(((uint64_t)((int3)((uint32_t)globalData_00a5ef84 >> 8)) << 8) | ((uint64_t)(globalData_0054db80) & 0xFFULL))));
  globalData_0054db80 = 0xff;
  TaskEvent_Free(globalData_0054db81);
  globalData_0054db81 = 0xff;
  TaskEvent_Free(globalData_0054db82);
  globalData_0054db82 = 0xff;
  return;

}
