/*
 * Project I.G.I. (2000) - decompiled function 005282C0
 *
 * Name      : GlobalLightKeyframe_ParamsChanged
 * Module    : misc
 * Signature : void GlobalLightKeyframe_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GlobalLightKeyframe_ParamsChanged(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t *pointerValue6;

  integerValue2 = parameter1;
  if (*(char *)(parameter1 + 0x1a0) != '\0') {
    if (*(int32_t *)(parameter1 + 0xd0) == 0) {
      unsignedPointer5 = (uint32_t *)(parameter1 + 0x8c);
      integerValue3 = 5;
      do {
        *unsignedPointer5 = 0xffffffff;
        unsignedPointer5 = unsignedPointer5 + 0x11;
        integerValue3 = integerValue3 + -1;
      } while (integerValue3 != 0);
    }
    else {
      integerValue3 = 0;
      pointerValue6 = (int32_t *)(parameter1 + 0x8c);
      do {
        integerValue1 = integerValue3 + -1;
        integerValue3 = integerValue3 + 1;
        *pointerValue6 = integerValue1;
        pointerValue6 = pointerValue6 + 0x11;
      } while (integerValue3 < 5);
    }
    *(uint8_t *)(parameter1 + 0x1a0) = 0;
  }
  if (globalData_00a84380 == 0) {
    globalData_00a84380 = parameter1;
  }
  _globalData_00a83ea0 = *(uint32_t *)(parameter1 + 0x44);
  *(uint32_t *)(parameter1 + 0x48) = _globalData_00a83ea0;
  if ((*(int32_t *)(parameter1 + 0x14) != 0) &&
     (*(int16_t *)(*(int32_t *)(parameter1 + 0x14) + 0x1c) == globalData_00a8408c)) {
    integerValue3 = *(int32_t *)(parameter1 + 0x14);
    unsignedValue4 = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c)])
              (integerValue3,parameter1);
  }
  parameter1 = 5;
  do {
    unsignedPointer5 = (uint32_t *)(integerValue2 + 0x4c);
    integerValue3 = 5;
    do {
      integerValue1 = unsignedPointer5[0x10];
      if ((-1 < integerValue1) && (integerValue1 < 5)) {
        integerValue1 = integerValue2 + integerValue1 * 0x44;
        *unsignedPointer5 = *(uint32_t *)(integerValue1 + 0x4c);
        unsignedPointer5[1] = *(uint32_t *)(integerValue1 + 0x50);
        unsignedPointer5[2] = *(uint32_t *)(integerValue1 + 0x54);
        unsignedPointer5[3] = *(uint32_t *)(integerValue1 + 0x58);
        unsignedPointer5[4] = *(uint32_t *)(integerValue1 + 0x5c);
        unsignedPointer5[5] = *(uint32_t *)(integerValue1 + 0x60);
        unsignedPointer5[6] = *(uint32_t *)(integerValue1 + 100);
      }
      unsignedPointer5 = unsignedPointer5 + 0x11;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
    parameter1 = parameter1 + -1;
  } while (parameter1 != 0);
  if (globalData_00a84380 == integerValue2) {
    globalData_00a84380 = 0;
  }
  return;
}
