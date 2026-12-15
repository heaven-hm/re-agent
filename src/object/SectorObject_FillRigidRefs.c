/*
 * Project I.G.I. (2000) - decompiled function 004DC190
 *
 * Name      : SectorObject_FillRigidRefs
 * Module    : object
 * Signature : uint32_t SectorObject_FillRigidRefs(int32_t *arg1, int32_t arg2, int32_t *arg3)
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

uint32_t SectorObject_FillRigidRefs(int32_t *arg1, int32_t arg2, int32_t *arg3)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  uint16_t extraOutVar;
  int32_t iVal5;

  ptrVal2 = arg3;
  while( true ) {
    if (ptrVal2 == (int32_t *)0x0) {
      return;
    }
    uVal4 = SectorObject_GetType();
    cVal3 = TaskType_IsA((int16_t)ptrVal2[7],uVal4);
    if (cVal3 == '\0') {
      uVal4 = RigidDynCubeObj_GetType();
      cVal3 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)ptrVal2[7]) & 0xFFFFULL))),uVal4);
      if (cVal3 != '\0') {
        ptrVal1 = (int32_t *)ptrVal2[0x1b];
        if ((ptrVal1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x20) == 3)) {
          iVal5 = 0;
          ptrVal2[0x37] = arg2 + 0x18 + *arg1 * 0x24;
          if (0 < (int16_t)ptrVal1[0xf]) {
            arg3 = ptrVal1;
            do {
              *(uint32_t *)(arg2 + 0x18 + *arg1 * 0x24) = 0;
              *(int32_t **)(arg2 + 0x20 + *arg1 * 0x24) = ptrVal2;
              *(int32_t **)(arg2 + (*arg1 + 1) * 0x24) = ptrVal2 + 0x1c;
              *(int32_t **)(arg2 + 0x28 + *arg1 * 0x24) = ptrVal2 + 8;
              *(int32_t *)(arg2 + 0x2c + *arg1 * 0x24) = ptrVal2[0x36];
              *(int32_t *)(arg2 + 0x30 + *arg1 * 0x24) = iVal5;
              *(int32_t *)(arg2 + 0x34 + *arg1 * 0x24) = (int32_t)(int16_t)ptrVal1[0xf];
              *(int32_t *)(arg2 + 0x1c + *arg1 * 0x24) = *arg3;
              *(uint32_t *)(arg2 + 0x38 + *arg1 * 0x24) = 0;
              iVal5 = iVal5 + 1;
              *arg1 = *arg1 + 1;
              arg3 = arg3 + 1;
            } while (iVal5 < (int16_t)ptrVal1[0xf]);
          }
        }
        if (ptrVal2[0x3a] != 0) {
          ptrVal1 = *(int32_t **)(ptrVal2[0x3a] + 8);
          ((uint32_t (*)())SectorObject_FillRigidRefs)(arg1,arg2,-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
        }
      }
      ((uint32_t (*)())SectorObject_FillRigidRefs)(arg1,arg2,-(uint32_t)(*(int32_t *)ptrVal2[2] != 0) & (uint32_t)ptrVal2[2]);
    }
    ptrVal2 = (int32_t *)*ptrVal2;
    if (ptrVal2 == (int32_t *)0x0) break;
    if (*ptrVal2 == 0) {
      return;
    }
  }
  return;
}
