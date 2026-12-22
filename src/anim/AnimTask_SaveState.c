/*
 * Project I.G.I. (2000) - decompiled function 004F3D30
 *
 * Name      : AnimTask_SaveState
 * Module    : anim
 * Signature : void AnimTask_SaveState(AnimTask * animTask, void ** msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_SaveState(AnimTask * animTask, void ** msg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  int32_t byId;
  uint32_t saveEvent;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t ** uintPtrPtr5;
  uint32_t * uintPtr6;
  uint32_t * stackPtrArray_14 [5];

  byId = Task_FindById((int)(*(uint32_t *)(task + 0x2014c)));
  uintPtr6 = (uint32_t *)*message;
  uintPtrPtr5 = stackPtrArray_14;
  for (intValue3 = 5; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtrPtr5 = (uint32_t *)*message;
    message = message + 1;
    uintPtrPtr5 = uintPtrPtr5 + 1;
  }
  stackPtrArray_14[0] = uintPtr6 + 0x3a;
  uintPtr4 = (uint32_t *)(task + 0x6c);
  for (intValue3 = 0x3a; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr6 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  if (byId != 0) {
    saveEvent = Vehicle_GetSaveEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(saveEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(saveEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,stackPtrArray_14);
    }
  }
  return;

}
