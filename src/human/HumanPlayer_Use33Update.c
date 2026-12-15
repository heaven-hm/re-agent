/*
 * Project I.G.I. (2000) - decompiled function 0040CAE0
 *
 * Name      : HumanPlayer_Use33Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use33Update(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_Use33Update(int32_t arg1, int32_t arg2)
{
  CodePointer * cPtr1;
  bool bVal2;
  uint32_t uVal3;

  uVal3 = Human_GetClimbObject(arg2);
  bVal2 = false;
  if ((*(float *)(arg2 + 0x1d4) != 0.0) && (*(float *)(arg2 + 0x134) == 0.0)) {
    bVal2 = true;
  }
  if (((*(uint32_t *)(arg1 + 8) & 0x20000) != 0) || (bVal2)) {
    *(uint8_t *)(arg2 + 0x4d0) = 1;
    HumanPlayer_ClearFlagD44(arg2);
    HumanView_UnlockPitch(*(uint32_t *)(arg2 + 0x4ec));
    Human_UnfreezeView(arg2);
    StationaryGun_Release(uVal3);
    Human_EndUse(arg2);
    Human_SetClimbObject(arg2,0);
    Human_ClearPlatform(arg2);
    Human_ClearExactMotion(arg2);
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 0;
    cPtr1 = (CodePointer *)**(uint32_t **)(arg1 + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr1;
    (*cPtr1)(arg1,arg2);
  }
  return;
}
