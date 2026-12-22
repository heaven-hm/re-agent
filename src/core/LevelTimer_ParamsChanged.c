/*
 * Project I.G.I. (2000) - decompiled function 0051BEE0
 *
 * Name      : LevelTimer_ParamsChanged
 * Module    : core
 * Signature : void LevelTimer_ParamsChanged(LevelTimer * levelTimer, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_ParamsChanged(LevelTimer * levelTimer, const char * text)
{
  int32_t timeValue = (int32_t)igi_guest_addr((const void *)(levelTimer));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  uint32_t changedEvent;
  uint32_t * uintPtr3;

  if ((((name == (char *)0x0) || (*name == '\0')) &&
      (uintPtr3 = *(uint32_t **)(timeValue + 8), *uintPtr3 != 0)) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(timeValue + 0x6c), (Task *)(uintptr_t)(timeValue));
  VarString_Bind((VarString *)(uintptr_t)(timeValue + 0xbc), (Task *)(uintptr_t)(timeValue));
  return;

}
