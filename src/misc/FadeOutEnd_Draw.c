/*
 * Project I.G.I. (2000) - decompiled function 004E93B0
 *
 * Name      : FadeOutEnd_Draw
 * Module    : misc
 * Signature : void FadeOutEnd_Draw(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FadeOutEnd_Draw(void)
{
  rt_native_method_enter(0x004E93B0u, "FadeOutEnd_Draw", 0u);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x28))));
  if (0xfe < intValue3) {
    intValue3 = 0xff;
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x24))));
  if (0xfe < intValue2) {
    intValue2 = 0xff;
  }
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x20))));
  if (0xfe < intValue1) {
    intValue1 = 0xff;
  }
  FadeOut_Draw(((FadeOut *)igi_ptr((uintptr_t)((globalData_00a5ec74)))), (int)(intValue1), (int)(intValue2), (int)(intValue3), (int)(*((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x2c))))));
  globalData_00a5ec74 = 0;
  return;

}
