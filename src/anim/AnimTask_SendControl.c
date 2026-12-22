/*
 * Project I.G.I. (2000) - decompiled function 004F4060
 *
 * Name      : AnimTask_SendControl
 * Module    : anim
 * Signature : void AnimTask_SendControl(AnimTask * animTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_SendControl(AnimTask * animTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  int32_t byId;
  uint32_t controlEvent;
  uint32_t localVar_8;
  int32_t localVar_4;

  byId = Task_FindById((int)(*(uint32_t *)(task + 0x2014c)));
  if (byId != 0) {
    localVar_8 = *(uint32_t *)(task + 0x20154);
    localVar_4 = task + 0x6c;
    controlEvent = Vehicle_GetControlEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,&localVar_8);
    }
  }
  return;

}
