/*
 * Project I.G.I. (2000) - decompiled function 00527320
 *
 * Name      : DirlightKeyframe_Changed
 * Module    : render
 * Signature : void DirlightKeyframe_Changed(DirlightKeyframe * dirlightKeyframe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void DirlightKeyframe_Changed(DirlightKeyframe * dirlightKeyframe)
{
  int32_t itemIndex = (int32_t)igi_guest_addr((const void *)(dirlightKeyframe));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  uint32_t changedEvent;
  uint32_t type;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;

  if (globalData_00a83d54 == 0) {
    globalData_00a83d54 = itemIndex;
  }
  *(uint32_t *)(itemIndex + 0x28) = 0x3f800000;
  *(uint32_t *)(itemIndex + 0x2c) = 0;
  *(uint32_t *)(itemIndex + 0x30) = 0;
  Matrix_SetEuler
            ((Matrix *)(uintptr_t)(&stackFloat_28), (float)(0), (float)(6.2831855 - *(float *)(itemIndex + 0x20)), (float)(6.2831855 - *(float *)(itemIndex + 0x24)));
  floatValue1 = *(float *)(itemIndex + 0x28);
  floatValue2 = *(float *)(itemIndex + 0x2c);
  floatValue3 = *(float *)(itemIndex + 0x28);
  *(float *)(itemIndex + 0x28) =
       stackFloat_28 * *(float *)(itemIndex + 0x28) +
       stackFloat_24 * *(float *)(itemIndex + 0x2c) + stackFloat_20 * *(float *)(itemIndex + 0x30);
  *(float *)(itemIndex + 0x2c) =
       stackFloat_1c * floatValue1 +
       stackFloat_18 * *(float *)(itemIndex + 0x2c) + stackFloat_14 * *(float *)(itemIndex + 0x30);
  _globalData_00a83d44 = *(uint32_t *)(itemIndex + 0x4c);
  *(uint32_t *)(itemIndex + 0x50) = _globalData_00a83d44;
  *(float *)(itemIndex + 0x30) =
       stackFloat_10 * floatValue3 + stackFloat_c * floatValue2 + stackFloat_8 * *(float *)(itemIndex + 0x30);
  intValue4 = *(int32_t *)(itemIndex + 0x14);
  if ((intValue4 != 0) && (*(int16_t *)(intValue4 + 0x1c) == globalData_00a83d34)) {
    changedEvent = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue4 + 0x1c)])
              (intValue4,itemIndex);
  }
  type = Lensflare_GetType(0);
  type = Param_GetChangedEvent(type);
  type = Level_Get();
  Task_BroadcastType((Task *)(uintptr_t)((Task *)(type)), (uint8_t)((uint8_t)0), (uint16_t)((uint16_t)0), (void *)(uintptr_t)((void *)0));
  if (globalData_00a83d54 == itemIndex) {
    globalData_00a83d54 = 0;
  }
  return;

}
