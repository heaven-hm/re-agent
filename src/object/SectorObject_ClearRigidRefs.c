/*
 * Project I.G.I. (2000) - decompiled function 004DC340
 *
 * Name      : SectorObject_ClearRigidRefs
 * Module    : object
 * Signature : void SectorObject_ClearRigidRefs(int32_t *parameter1)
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

void SectorObject_ClearRigidRefs(int32_t *parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint16_t extraOutputRegister;

  while( true ) {
    if (parameter1 == (int32_t *)0x0) {
      return;
    }
    unsignedValue3 = SectorObject_GetType();
    characterValue2 = TaskType_IsDerivedFrom((int16_t)parameter1[7],unsignedValue3);
    if (characterValue2 == '\0') {
      unsignedValue3 = RigidDynCubeObj_GetType();
      characterValue2 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)parameter1[7]) & 0xFFFFULL))),unsignedValue3);
      if (characterValue2 != '\0') {
        parameter1[0x37] = 0;
        if (parameter1[0x3a] != 0) {
          pointerValue1 = *(int32_t **)(parameter1[0x3a] + 8);
          SectorObject_ClearRigidRefs(-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
        }
      }
      SectorObject_ClearRigidRefs(-(uint32_t)(*(int32_t *)parameter1[2] != 0) & (uint32_t)parameter1[2]);
    }
    parameter1 = (int32_t *)*parameter1;
    if (parameter1 == (int32_t *)0x0) break;
    if (*parameter1 == 0) {
      return;
    }
  }
  return;
}
