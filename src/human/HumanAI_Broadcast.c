/*
 * Project I.G.I. (2000) - decompiled function 00450CE0
 *
 * Name      : HumanAI_Broadcast
 * Module    : human
 * Signature : uint32_t HumanAI_Broadcast(uint32_t arg1)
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

uint32_t HumanAI_Broadcast(uint32_t arg1)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  int32_t * ptrVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;

  iVal6 = 0;
  ptrVal3 = (int32_t *)Human_GetList();
  if (0 < *ptrVal3) {
    iVal7 = 8;
    do {
      iVal4 = Human_GetList();
      uVal1 = *(uint16_t *)(*(int32_t *)(iVal4 + iVal7) + 0x1c);
      uVal5 = HumanAI_GetEventSlot();
      cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal5 & 0xff) * 0x180];
      iVal4 = Human_GetList(arg1);
      (*cPtr2)(*(uint32_t *)(iVal4 + iVal7));
      iVal6 = iVal6 + 1;
      iVal7 = iVal7 + 4;
      ptrVal3 = (int32_t *)Human_GetList();
    } while (iVal6 < *ptrVal3);
  }
  return;
}
