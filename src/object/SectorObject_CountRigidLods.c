/*
 * Project I.G.I. (2000) - decompiled function 004DBFA0
 *
 * Name      : SectorObject_CountRigidLods
 * Module    : object
 * Signature : void SectorObject_CountRigidLods(int32_t *parameter1,int32_t *parameter2)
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

void SectorObject_CountRigidLods(int32_t *parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint16_t extraOutputRegister;

  while( true ) {
    if (parameter2 == (int32_t *)0x0) {
      return;
    }
    unsignedValue3 = SectorObject_GetType();
    characterValue2 = TaskType_IsDerivedFrom((int16_t)parameter2[7],unsignedValue3);
    if (characterValue2 == '\0') {
      unsignedValue3 = RigidDynCubeObj_GetType();
      characterValue2 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)parameter2[7]) & 0xFFFFULL))),unsignedValue3);
      if (characterValue2 != '\0') {
        pointerValue1 = (int32_t *)parameter2[0x1b];
        if ((pointerValue1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*pointerValue1 + 0xc) + 0xc) + 0x20) == 3)) {
          *parameter1 = *parameter1 + (int32_t)(int16_t)pointerValue1[0xf];
        }
        if (parameter2[0x3a] != 0) {
          pointerValue1 = *(int32_t **)(parameter2[0x3a] + 8);
          SectorObject_CountRigidLods(parameter1,-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
        }
      }
      SectorObject_CountRigidLods(parameter1,-(uint32_t)(*(int32_t *)parameter2[2] != 0) & (uint32_t)parameter2[2]);
    }
    parameter2 = (int32_t *)*parameter2;
    if (parameter2 == (int32_t *)0x0) break;
    if (*parameter2 == 0) {
      return;
    }
  }
  return;
}
