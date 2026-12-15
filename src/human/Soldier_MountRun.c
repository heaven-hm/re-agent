/*
 * Project I.G.I. (2000) - decompiled function 0045C9B0
 *
 * Name      : Soldier_MountRun
 * Module    : human
 * Signature : void Soldier_MountRun(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_MountRun(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;

  unsignedValue2 = Human_GetClimbObject(parameter2);
  if (((*(float *)(parameter2 + 0x210) != 0.0) && (*(float *)(parameter2 + 0x170) == 0.0)) ||
     ((*(uint32_t *)(parameter1 + 8) & 0x20000) != 0)) {
    HumanView_UnlockPitch(*(uint32_t *)(parameter2 + 0x4ec));
    Human_UnfreezeView(parameter2);
    StationaryGun_Release(unsignedValue2);
    Human_EndUse(parameter2);
    Human_SetClimbObject(parameter2,0);
    Human_ClearPlatform(parameter2);
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0x10);
    *(uint32_t *)(parameter1 + 0x10) = 0;
    codePointer1 = (CodePointer *)**(uint32_t **)(parameter1 + 4);
    *(CodePointer **)(parameter1 + 0x14) = codePointer1;
    (*codePointer1)(parameter1,parameter2);
  }
  return;
}
