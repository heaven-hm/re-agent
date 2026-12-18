/*
 * Project I.G.I. (2000) - decompiled function 004EB8A0
 *
 * Name      : SoundDefGroup_SetGlobal
 * Module    : sound
 * Signature : void SoundDefGroup_SetGlobal(SoundDefGroup * soundDefGroup, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_SetGlobal(SoundDefGroup * soundDefGroup, void * dataPtr)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(soundDefGroup));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * ptrVal1;
  uint32_t setGlobalEvent;
  uint32_t * uintPtr3;

  uintPtr3 = *(uint32_t **)(group + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        setGlobalEvent = 0;
      }
      else {
        setGlobalEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = setGlobalEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      setGlobalEvent = Sound_GetSetGlobalEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(setGlobalEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(setGlobalEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return;

}
