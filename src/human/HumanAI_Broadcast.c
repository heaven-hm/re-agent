/*
 * Project I.G.I. (2000) - decompiled function 00450CE0
 *
 * Name      : HumanAI_Broadcast
 * Module    : human
 * Signature : void HumanAI_Broadcast(AIMessage * aiMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Broadcast(AIMessage * aiMessage)
{
  uint32_t matrix = (uint32_t)igi_guest_addr((const void *)(aiMessage));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  int32_t * ptrVal3;
  int32_t list;
  uint32_t eventSlot;
  int32_t intValue6;
  int32_t intValue7;

  intValue6 = 0;
  ptrVal3 = (int32_t *)Human_GetList();
  if (0 < *ptrVal3) {
    intValue7 = 8;
    do {
      list = Human_GetList();
      uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue7) + 0x1c);
      eventSlot = HumanAI_GetEventSlot();
      charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (eventSlot & 0xff) * 0x180];
      list = Human_GetList();
      (*charPtr2)(*(uint32_t *)(list + intValue7));
      intValue6 = intValue6 + 1;
      intValue7 = intValue7 + 4;
      ptrVal3 = (int32_t *)Human_GetList();
    } while (intValue6 < *ptrVal3);
  }
  return;

}
