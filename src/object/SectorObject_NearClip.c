/*
 * Project I.G.I. (2000) - decompiled function 004DE8A0
 *
 * Name      : SectorObject_NearClip
 * Module    : object
 * Signature : void SectorObject_NearClip(int32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_NearClip(int32_t *parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;

  pointerValue2 = parameter1;
  do {
    if (pointerValue2 == (int32_t *)0x0) {
      return;
    }
    unsignedValue3 = QCube_GetNearClipEvent();
    unsignedValue4 = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(pointerValue2,parameter2);
    integerValue5 = 0;
    if (0 < pointerValue2[0x4e]) {
      do {
        integerValue1 = *(int32_t *)(*(int32_t *)(pointerValue2[0x4d] + integerValue5 * 4) * pointerValue2[0x50] + pointerValue2[0x4c]);
        unsignedValue3 = QCube_GetNearClipEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                    (integerValue1,parameter2);
        }
        integerValue5 = integerValue5 + 1;
      } while (integerValue5 < pointerValue2[0x4e]);
    }
    if (pointerValue2 == parameter1) {
      if (pointerValue2[0x52] == 0) {
        return;
      }
      pointerValue2 = *(int32_t **)(pointerValue2[0x52] + 8);
      integerValue5 = *pointerValue2;
    }
    else {
      pointerValue2 = (int32_t *)*pointerValue2;
      if (pointerValue2 == (int32_t *)0x0) {
        return;
      }
      integerValue5 = *pointerValue2;
    }
  } while (integerValue5 != 0);
  return;
}
