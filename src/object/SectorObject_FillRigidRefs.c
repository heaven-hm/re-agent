/*
 * Project I.G.I. (2000) - decompiled function 004DC190
 *
 * Name      : SectorObject_FillRigidRefs
 * Module    : object
 * Signature : void SectorObject_FillRigidRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_FillRigidRefs(int32_t *parameter1,int32_t parameter2,int32_t *parameter3)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint16_t extraOutputRegister;
  int32_t integerValue5;

  pointerValue2 = parameter3;
  while( true ) {
    if (pointerValue2 == (int32_t *)0x0) {
      return;
    }
    unsignedValue4 = SectorObject_GetType();
    characterValue3 = TaskType_IsDerivedFrom((int16_t)pointerValue2[7],unsignedValue4);
    if (characterValue3 == '\0') {
      unsignedValue4 = RigidDynCubeObj_GetType();
      characterValue3 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)pointerValue2[7]) & 0xFFFFULL))),unsignedValue4);
      if (characterValue3 != '\0') {
        pointerValue1 = (int32_t *)pointerValue2[0x1b];
        if ((pointerValue1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue1 + 0xc) + 0xc) + 0x20) == 3)) {
          integerValue5 = 0;
          pointerValue2[0x37] = parameter2 + 0x18 + *parameter1 * 0x24;
          if (0 < (int16_t)pointerValue1[0xf]) {
            parameter3 = pointerValue1;
            do {
              *(uint32_t *)(parameter2 + 0x18 + *parameter1 * 0x24) = 0;
              *(int32_t **)(parameter2 + 0x20 + *parameter1 * 0x24) = pointerValue2;
              *(int32_t **)(parameter2 + (*parameter1 + 1) * 0x24) = pointerValue2 + 0x1c;
              *(int32_t **)(parameter2 + 0x28 + *parameter1 * 0x24) = pointerValue2 + 8;
              *(int32_t *)(parameter2 + 0x2c + *parameter1 * 0x24) = pointerValue2[0x36];
              *(int32_t *)(parameter2 + 0x30 + *parameter1 * 0x24) = integerValue5;
              *(int32_t *)(parameter2 + 0x34 + *parameter1 * 0x24) = (int32_t)(int16_t)pointerValue1[0xf];
              *(int32_t *)(parameter2 + 0x1c + *parameter1 * 0x24) = *parameter3;
              *(uint32_t *)(parameter2 + 0x38 + *parameter1 * 0x24) = 0;
              integerValue5 = integerValue5 + 1;
              *parameter1 = *parameter1 + 1;
              parameter3 = parameter3 + 1;
            } while (integerValue5 < (int16_t)pointerValue1[0xf]);
          }
        }
        if (pointerValue2[0x3a] != 0) {
          pointerValue1 = *(int32_t **)(pointerValue2[0x3a] + 8);
          SectorObject_FillRigidRefs(parameter1,parameter2,-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
        }
      }
      SectorObject_FillRigidRefs(parameter1,parameter2,-(uint32_t)(*(int32_t *)pointerValue2[2] != 0) & (uint32_t)pointerValue2[2]);
    }
    pointerValue2 = (int32_t *)*pointerValue2;
    if (pointerValue2 == (int32_t *)0x0) break;
    if (*pointerValue2 == 0) {
      return;
    }
  }
  return;
}
