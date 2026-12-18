/*
 * Project I.G.I. (2000) - decompiled function 004EBCD0
 *
 * Name      : SoundSysMicrophone_Run
 * Module    : sound
 * Signature : void SoundSysMicrophone_Run(SoundSysMicrophone * soundSysMicrophone)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSysMicrophone_Run(SoundSysMicrophone * soundSysMicrophone)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(soundSysMicrophone));
  CodePointer * charPtr1;
  int32_t * ptrVal2;
  int32_t tasks;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t stackInt_8;
  uint8_t stackUint_4;

  stackInt_8 = matrix;
  stackUint_4 = 1;
  intValue7 = 0;
  ptrVal2 = (int32_t *)Sound_GetTasks();
  if (0 < *ptrVal2) {
    intValue6 = 8;
    do {
      tasks = Sound_GetTasks();
      charPtr1 = (CodePointer *)(&globalData_00a96ae0)
                       [(uint32_t)*(uint16_t *)(*(int32_t *)(tasks + intValue6) + 0x1c) +
                        (uint32_t)globalData_0054db6a * 0x180];
      tasks = Sound_GetTasks();
      (*charPtr1)(*(uint32_t *)(tasks + intValue6));
      intValue7 = intValue7 + 1;
      intValue6 = intValue6 + 4;
      ptrVal2 = (int32_t *)Sound_GetTasks();
    } while (intValue7 < *ptrVal2);
  }
  uintPtr5 = *(uint32_t **)(matrix + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr5[7] * 4))(uintPtr5);
      }
      uintPtr5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
