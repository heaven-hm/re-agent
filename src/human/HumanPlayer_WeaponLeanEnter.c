/*
 * Project I.G.I. (2000) - decompiled function 0040F370
 *
 * Name      : HumanPlayer_WeaponLeanEnter
 * Module    : human
 * Signature : void HumanPlayer_WeaponLeanEnter(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_WeaponLeanEnter(int32_t parameter1,int32_t parameter2)
{
  CodePointer *codePointer1;

  HumanPlayer_SetWeaponAnim(parameter2,1);
  Human_BeginUse(parameter2);
  *(uint32_t *)(parameter2 + 0x2f8) = *(uint32_t *)(parameter2 + 0x2fc);
  *(uint32_t *)(parameter2 + 0x2fc) = 0x2c;
  codePointer1 = *(CodePointer **)(*(int32_t *)(parameter2 + 0x2f0) + 0xb0);
  *(CodePointer **)(parameter2 + 0x300) = codePointer1;
  (*codePointer1)(parameter2 + 0x2ec,parameter2);
  HumanView_SetWeaponTarget
            (*(uint32_t *)(parameter2 + 0x4ec),0xbf1c61aa,0xbeb2b8c3,0x3d6e4bae,0x3d082b3f);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_WeaponLeanRun;
  return;
}
