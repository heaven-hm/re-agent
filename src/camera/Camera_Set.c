/*
 * Project I.G.I. (2000) - decompiled function 004D9870
 *
 * Name      : Camera_Set
 * Module    : camera
 * Signature : void Camera_Set(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3, uint32_t parameter4,uint32_t parameter5,float parameter6,int32_t parameter7, uint32_t parameter8,uint32_t parameter9,uint32_t parameter10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Camera_Set(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3, uint32_t parameter4,uint32_t parameter5,float parameter6,int32_t parameter7, uint32_t parameter8,uint32_t parameter9,uint32_t parameter10)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;

  parameter1[0x14] = parameter1[0x14] + 1;
  if ((int32_t)parameter1[0x13] < parameter7) {
    parameter1[0x13] = parameter7;
    parameter1[0x12] = 0xbf800000;
  }
  if ((float)parameter1[0x12] <= parameter6) {
    unsignedPointer8 = parameter1 + 10;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer8 = *parameter2;
      parameter2 = parameter2 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    unsignedPointer8 = parameter1;
    for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *unsignedPointer8 = *parameter3;
      parameter3 = parameter3 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    }
    parameter1[0x10] = parameter4;
    parameter1[0x11] = parameter5;
    parameter1[0x15] = parameter8;
    parameter1[0x16] = parameter9;
    parameter1[0x17] = parameter10;
    parameter1[0x12] = parameter6;
    parameter6 = (float)parameter10;
    integerValue6 = 0;
    pointerValue3 = (int32_t *)Camera_GetListeners();
    if (0 < *pointerValue3) {
      integerValue7 = 8;
      do {
        integerValue4 = Camera_GetListeners();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue4 + integerValue7) + 0x1c);
        unsignedValue5 = Camera_GetChangedEvent();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue5 & 0xff) * 0x180];
        integerValue4 = Camera_GetListeners(&parameter6);
        (*codePointer2)(*(uint32_t *)(integerValue4 + integerValue7));
        integerValue6 = integerValue6 + 1;
        integerValue7 = integerValue7 + 4;
        pointerValue3 = (int32_t *)Camera_GetListeners();
      } while (integerValue6 < *pointerValue3);
    }
  }
  return;
}
