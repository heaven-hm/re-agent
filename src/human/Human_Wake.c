/*
 * Project I.G.I. (2000) - decompiled function 0045F240
 *
 * Name      : Human_Wake
 * Module    : human
 * Signature : uint32_t Human_Wake(int32_t arg1)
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

uint32_t Human_Wake(int32_t arg1)
{
  uint32_t uVal1;

  if (*(char *)(arg1 + 0xd8) != '\0') {
    *(uint8_t *)(arg1 + 0xd8) = 0;
    BoneObj_Update(arg1 + 0x78,arg1 + 0x68);
    uVal1 = Anim_GetId(arg1 + 0x68,0);
    Human_ApplyLook(arg1,uVal1);
  }
  return;
}
