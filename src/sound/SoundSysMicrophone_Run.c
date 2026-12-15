/*
 * Project I.G.I. (2000) - decompiled function 004EBCD0
 *
 * Name      : SoundSysMicrophone_Run
 * Module    : sound
 * Signature : uint32_t SoundSysMicrophone_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundSysMicrophone_Run(int32_t arg1)
{
  CodePointer * cPtr1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t stackI_8;
  uint8_t stackU_4;

  stackI_8 = arg1;
  stackU_4 = 1;
  iVal7 = 0;
  ptrVal2 = (int32_t *)Sound_GetTasks();
  if (0 < *ptrVal2) {
    iVal6 = 8;
    do {
      iVal3 = Sound_GetTasks();
      cPtr1 = (CodePointer *)(&globalData_00a96ae0)
                       [(uint32_t)*(uint16_t *)(*(int32_t *)(iVal3 + iVal6) + 0x1c) +
                        (uint32_t)globalData_0054db6a * 0x180];
      iVal3 = Sound_GetTasks(&stackI_8);
      (*cPtr1)(*(uint32_t *)(iVal3 + iVal6));
      iVal7 = iVal7 + 1;
      iVal6 = iVal6 + 4;
      ptrVal2 = (int32_t *)Sound_GetTasks();
    } while (iVal7 < *ptrVal2);
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr5[7] * 4))(uPtr5);
      }
      uPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
