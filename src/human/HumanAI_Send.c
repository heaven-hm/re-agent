/*
 * Project I.G.I. (2000) - decompiled function 00450D50
 *
 * Name      : HumanAI_Send
 * Module    : human
 * Signature : void HumanAI_Send(Task * task2, AIMessage * aiMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Send(Task * task2, AIMessage * aiMessage)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t matrix = (uint32_t)igi_guest_addr((const void *)(aiMessage));
  uint32_t eventSlot;

  eventSlot = HumanAI_GetEventSlot();
  (*(CodePointer *)(&globalData_00a96ae0)[(eventSlot & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])
            (task,matrix);
  return;

}
