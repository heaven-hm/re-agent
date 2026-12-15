/*
 * Project I.G.I. (2000) - decompiled function 0045F240
 *
 * Name      : Human_Wake
 * Module    : human
 * Signature : void Human_Wake(int32_t parameter1)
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

void Human_Wake(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if (*(char *)(parameter1 + 0xd8) != '\0') {
    *(uint8_t *)(parameter1 + 0xd8) = 0;
    BoneObj_Update(parameter1 + 0x78,parameter1 + 0x68);
    unsignedValue1 = Anim_GetId(parameter1 + 0x68,0);
    Human_ApplyLook(parameter1,unsignedValue1);
  }
  return;
}
