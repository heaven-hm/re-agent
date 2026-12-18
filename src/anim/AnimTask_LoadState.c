/*
 * Project I.G.I. (2000) - decompiled function 004F3DB0
 *
 * Name      : AnimTask_LoadState
 * Module    : anim
 * Signature : void AnimTask_LoadState(AnimTask * animTask, void ** msg)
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

void AnimTask_LoadState(AnimTask * animTask, void ** msg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  int32_t byId;
  uint32_t loadEvent;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  uint32_t * stackUintPtr_8;
  uint32_t stackUint_4;

  byId = Task_FindById((int)(*(uint32_t *)(task + 0x2014c)));
  stackUint_4 = message[1];
  stackUintPtr_8 = (uint32_t *)*message + 0x3a;
  uintPtr4 = (uint32_t *)*message;
  uintPtr5 = (uint32_t *)(task + 0x6c);
  for (intValue3 = 0x3a; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  *(uint32_t *)(task + 0x20154) = message[1];
  if (byId != 0) {
    loadEvent = Vehicle_GetLoadEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(loadEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(loadEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,&stackUintPtr_8);
    }
  }
  return;

}
