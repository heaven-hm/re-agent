/*
 * Project I.G.I. (2000) - decompiled function 00495B50
 *
 * Name      : Mixer_Shutdown
 * Module    : misc
 * Signature : uint32_t Mixer_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Mixer_Shutdown(void)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  iVal2 = 0;
  if (0 < globalData_005ca150) {
    uPtr1 = &globalData_006771b0;
    do {
      if (uPtr1[-0xd6] != 0) {
        if (uPtr1[-0xc9] != 0) {
          if ((uPtr1[-0x9f] != 0) && (uPtr1[-0x4b] != 0)) {
            Mixer_SetVolume(uPtr1[-0xd6],uPtr1 + -0x9f,uPtr1 + -0x4b,uPtr1[-1],*uPtr1);
          }
          if (uPtr1[-0x75] != 0) {
            Mixer_SetVolume(uPtr1[-0xd6],uPtr1 + -0x75,uPtr1 + -0x26,uPtr1[1],uPtr1[2]);
          }
        }
        mixerClose((HMIXER)uPtr1[-0xd6]);
      }
      iVal2 = iVal2 + 1;
      uPtr1 = uPtr1 + 0xd9;
    } while (iVal2 < globalData_005ca150);
  }
  return;
}
