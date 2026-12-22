/*
 * Project I.G.I. (2000) - decompiled function 004E9AA0
 *
 * Name      : SoundDefTriggerOnce_Run
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Run(SoundDefTriggerOnce * soundDefTriggerOnce)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefTriggerOnce_Run(SoundDefTriggerOnce * soundDefTriggerOnce)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefTriggerOnce));
  int32_t * ptrVal1;
  int32_t rate;
  uint32_t uintValue3;
  uint32_t * uintPtr4;

  if (*(char *)(text + 0x124) != '\0') {
    Task_Delete((Task *)(uintptr_t)(text));
    return;
  }
  if (*(char *)(text + 0x123) == '\0') {
    SoundDefTriggerOnce_Update((SoundDefTriggerOnce *)(uintptr_t)(text));
  }
  else {
    SoundDefTriggerOnce_Update((SoundDefTriggerOnce *)(uintptr_t)(text));
    rate = Sound_GetRate();
    *(float *)(text + 0x128) = 1.0 / (float)rate + *(float *)(text + 0x128);
  }
  uintPtr4 = *(uint32_t **)(text + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4))(uintPtr4);
      }
      uintPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
