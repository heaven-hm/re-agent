/*
 * Project I.G.I. (2000) - decompiled function 00450FF0
 *
 * Name      : HumanAI_EndAction
 * Module    : human
 * Signature : void HumanAI_EndAction(uint32_t parameter1,int32_t parameter2)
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

void HumanAI_EndAction(uint32_t parameter1,int32_t parameter2)
{
  if (*(CodePointer **)(parameter2 + 0x20) != (CodePointer *)0x0) {
    (**(CodePointer **)(parameter2 + 0x20))(parameter1,parameter2);
  }
  List_Remove(parameter2);
  *(uint8_t *)(parameter2 + 0x2c) = 0;
  if (*(int32_t *)(parameter2 + 0x28) != 0) {
    HumanAI_FreeParam(parameter1,*(int32_t *)(parameter2 + 0x28));
  }
  return;
}
