/*
 * Project I.G.I. (2000) - decompiled function 004082B0
 *
 * Name      : GameMaterial_Close
 * Module    : core
 * Signature : void GameMaterial_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void GameMaterial_Close(void)
{
  rt_native_method_enter(0x004082B0u, "GameMaterial_Close", 0u);
  int32_t * ptrVal1;

  ptrVal1 = &globalData_00569470;
  do {
    if ((char)ptrVal1[1] != '\0') {
      if (ptrVal1[-2] != 0) {
        Mem_Free(((void *)igi_ptr((uintptr_t)((ptrVal1[-2])))));
        ptrVal1[-2] = 0;
      }
      if (*ptrVal1 != 0) {
        Mem_Free(((void *)igi_ptr((uintptr_t)((*ptrVal1)))));
        *ptrVal1 = 0;
      }
      *((uint8_t *)igi_ptr((uintptr_t)((ptrVal1 + 1)))) = 0;
    }
    ptrVal1 = ptrVal1 + 0x9a;
  } while ((int32_t)ptrVal1 < 0x56e170);
  TaskEvent_Free(globalData_00538518);
  TaskEvent_Free(globalData_00538519);
  TaskEvent_Free(globalData_0053851a);
  return;

}
