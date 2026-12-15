/*
 * Project I.G.I. (2000) - decompiled function 004DBFA0
 *
 * Name      : SectorObject_CountRigidLods
 * Module    : object
 * Signature : uint32_t SectorObject_CountRigidLods(int32_t *arg1, int32_t *arg2)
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

uint32_t SectorObject_CountRigidLods(int32_t *arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint16_t extraOutVar;

  while( true ) {
    if (arg2 == (int32_t *)0x0) {
      return;
    }
    uVal3 = SectorObject_GetType();
    cVal2 = TaskType_IsA((int16_t)arg2[7],uVal3);
    if (cVal2 == '\0') {
      uVal3 = RigidDynCubeObj_GetType();
      cVal2 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)arg2[7]) & 0xFFFFULL))),uVal3);
      if (cVal2 != '\0') {
        ptrVal1 = (int32_t *)arg2[0x1b];
        if ((ptrVal1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x20) == 3)) {
          *arg1 = *arg1 + (int32_t)(int16_t)ptrVal1[0xf];
        }
        if (arg2[0x3a] != 0) {
          ptrVal1 = *(int32_t **)(arg2[0x3a] + 8);
          ((uint32_t (*)())SectorObject_CountRigidLods)(arg1,-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
        }
      }
      ((uint32_t (*)())SectorObject_CountRigidLods)(arg1,-(uint32_t)(*(int32_t *)arg2[2] != 0) & (uint32_t)arg2[2]);
    }
    arg2 = (int32_t *)*arg2;
    if (arg2 == (int32_t *)0x0) break;
    if (*arg2 == 0) {
      return;
    }
  }
  return;
}
