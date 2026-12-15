/*
 * Project I.G.I. (2000) - decompiled function 0044FE50
 *
 * Name      : HumanAI_FreeEvent
 * Module    : human
 * Signature : void HumanAI_FreeEvent(int32_t parameter1,uint32_t *parameter2)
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

void HumanAI_FreeEvent(int32_t parameter1,uint32_t *parameter2)
{
  List_Remove(parameter2);
  if (parameter2[0xb] != 0) {
    Qtask_UpdateList(parameter2[0xb]);
    parameter2[0xb] = 0;
  }
  if (parameter2[10] != 0) {
    Qtask_UpdateList(parameter2[10]);
    parameter2[10] = 0;
  }
  parameter2[1] = 0;
  *parameter2 = 0;
  List_AddTail(parameter1 + 0x810,parameter2);
  *(int32_t *)(parameter1 + 0x8e0) = *(int32_t *)(parameter1 + 0x8e0) + -1;
  return;
}
