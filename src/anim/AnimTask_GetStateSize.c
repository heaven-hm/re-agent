/*
 * Project I.G.I. (2000) - decompiled function 004F3CA0
 *
 * Name      : AnimTask_GetStateSize
 * Module    : anim
 * Signature : void AnimTask_GetStateSize(AnimTask * animTask, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_GetStateSize(AnimTask * animTask, int * intPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t byId;
  uint32_t stateSizeEvent;

  byId = Task_FindById((int)(*(uint32_t *)(task + 0x2014c)));
  if (byId == 0) {
    *out = 0xe8;
    return;
  }
  stateSizeEvent = Vehicle_GetStateSizeEvent();
  if ((&globalData_00a96ae0)[(stateSizeEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] == 0) {
    *out = 0xe8;
    return;
  }
  stateSizeEvent = Vehicle_GetStateSizeEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(stateSizeEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
            (byId,out);
  *out = *out + 0xe8;
  return;

}
