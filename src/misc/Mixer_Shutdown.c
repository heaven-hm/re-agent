/*
 * Project I.G.I. (2000) - decompiled function 00495B50
 *
 * Name      : Mixer_Shutdown
 * Module    : misc
 * Signature : void Mixer_Shutdown(void)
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

void Mixer_Shutdown(void)
{
  rt_native_method_enter(0x00495B50u, "Mixer_Shutdown", 0u);
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < globalData_005ca150) {
    uintPtr1 = &globalData_006771b0;
    do {
      if (uintPtr1[-0xd6] != 0) {
        if (uintPtr1[-0xc9] != 0) {
          if ((uintPtr1[-0x9f] != 0) && (uintPtr1[-0x4b] != 0)) {
            Mixer_SetVolume(((void *)igi_ptr((uintptr_t)(uintPtr1[-0xd6]))),uintPtr1 + -0x9f,uintPtr1 + -0x4b,uintPtr1[-1],*uintPtr1);
          }
          if (uintPtr1[-0x75] != 0) {
            Mixer_SetVolume(((void *)igi_ptr((uintptr_t)(uintPtr1[-0xd6]))),uintPtr1 + -0x75,uintPtr1 + -0x26,uintPtr1[1],uintPtr1[2]);
          }
        }
        mixerClose((HMIXER)uintPtr1[-0xd6]);
      }
      intValue2 = intValue2 + 1;
      uintPtr1 = uintPtr1 + 0xd9;
    } while (intValue2 < globalData_005ca150);
  }
  return;

}
