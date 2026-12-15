/*
 * Project I.G.I. (2000) - decompiled function 0040CAE0
 *
 * Name      : HumanPlayer_Use33Update
 * Module    : human
 * Signature : void HumanPlayer_Use33Update(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_Use33Update(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  bool byteValue2;
  uint32_t unsignedValue3;

  unsignedValue3 = Human_GetClimbObject(parameter2);
  byteValue2 = false;
  if ((*(float *)(parameter2 + 0x1d4) != 0.0) && (*(float *)(parameter2 + 0x134) == 0.0)) {
    byteValue2 = true;
  }
  if (((*(uint32_t *)(parameter1 + 8) & 0x20000) != 0) || (byteValue2)) {
    *(uint8_t *)(parameter2 + 0x4d0) = 1;
    HumanPlayer_ClearFlagD44(parameter2);
    HumanView_UnlockPitch(*(uint32_t *)(parameter2 + 0x4ec));
    Human_UnfreezeView(parameter2);
    StationaryGun_Release(unsignedValue3);
    Human_EndUse(parameter2);
    Human_SetClimbObject(parameter2,0);
    Human_ClearPlatform(parameter2);
    Human_ClearExactMotion(parameter2);
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
  }
  return;
}
