/*
 * Project I.G.I. (2000) - decompiled function 004EBCD0
 *
 * Name      : SoundSysMicrophone_Run
 * Module    : sound
 * Signature : void SoundSysMicrophone_Run(int32_t parameter1)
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

void SoundSysMicrophone_Run(int32_t parameter1)
{
  CodePointer *codePointer1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t stackIntegerValue_8;
  uint8_t stackUnsignedValue_4;

  stackIntegerValue_8 = parameter1;
  stackUnsignedValue_4 = 1;
  integerValue7 = 0;
  pointerValue2 = (int32_t *)Sound_GetTasks();
  if (0 < *pointerValue2) {
    integerValue6 = 8;
    do {
      integerValue3 = Sound_GetTasks();
      codePointer1 = (CodePointer *)(&globalData_00a96ae0)
                       [(uint32_t)*(uint16_t *)(*(int32_t *)(integerValue3 + integerValue6) + 0x1c) +
                        (uint32_t)globalData_0054db6a * 0x180];
      integerValue3 = Sound_GetTasks(&stackIntegerValue_8);
      (*codePointer1)(*(uint32_t *)(integerValue3 + integerValue6));
      integerValue7 = integerValue7 + 1;
      integerValue6 = integerValue6 + 4;
      pointerValue2 = (int32_t *)Sound_GetTasks();
    } while (integerValue7 < *pointerValue2);
  }
  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer5;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer5[7] * 4))(unsignedPointer5);
      }
      unsignedPointer5 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
