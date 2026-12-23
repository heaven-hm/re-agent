/*
 * Project I.G.I. (2000) - decompiled function 004DC190
 *
 * Name      : SectorObject_FillRigidRefs
 * Module    : object
 * Signature : void SectorObject_FillRigidRefs(int * intPtr, LightmapSet * lightmapSet, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_FillRigidRefs(int * intPtr, LightmapSet * lightmapSet, Task * task2)
{
  int32_t * num = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t set = (int32_t)igi_guest_addr((const void *)(lightmapSet));
  int32_t * task = (int32_t *)igi_ptr((uintptr_t)(task2));
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  char charValue3;
  uint32_t type;
  uint16_t extraOutVar;
  int32_t intValue5;

  ptrVal2 = task;
  while( true ) {
    if (ptrVal2 == (int32_t *)0x0) {
      return;
    }
    type = SectorObject_GetType();
    charValue3 = TaskType_IsA((uint16_t)((int16_t)ptrVal2[7]), (uint16_t)(type));
    if (charValue3 == '\0') {
      type = RigidDynCubeObj_GetType();
      charValue3 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)ptrVal2[7]) & 0xFFFFULL)))), (uint16_t)(type));
      if (charValue3 != '\0') {
        ptrVal1 = (int32_t *)ptrVal2[0x1b];
        if ((ptrVal1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x20) == 3)) {
          intValue5 = 0;
          ptrVal2[0x37] = set + 0x18 + *num * 0x24;
          if (0 < (int16_t)ptrVal1[0xf]) {
            task = ptrVal1;
            do {
              *(uint32_t *)(set + 0x18 + *num * 0x24) = 0;
              *(int32_t **)(set + 0x20 + *num * 0x24) = ptrVal2;
              *(int32_t **)(set + (*num + 1) * 0x24) = ptrVal2 + 0x1c;
              *(int32_t **)(set + 0x28 + *num * 0x24) = ptrVal2 + 8;
              *(int32_t *)(set + 0x2c + *num * 0x24) = ptrVal2[0x36];
              *(int32_t *)(set + 0x30 + *num * 0x24) = intValue5;
              *(int32_t *)(set + 0x34 + *num * 0x24) = (int32_t)(int16_t)ptrVal1[0xf];
              *(int32_t *)(set + 0x1c + *num * 0x24) = *task;
              *(uint32_t *)(set + 0x38 + *num * 0x24) = 0;
              intValue5 = intValue5 + 1;
              *num = *num + 1;
              task = task + 1;
            } while (intValue5 < (int16_t)ptrVal1[0xf]);
          }
        }
        if (ptrVal2[0x3a] != 0) {
          ptrVal1 = *(int32_t **)(ptrVal2[0x3a] + 8);
          ((uint32_t (*)())SectorObject_FillRigidRefs)(num,set,-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
        }
      }
      ((uint32_t (*)())SectorObject_FillRigidRefs)(num,set,-(uint32_t)(*(int32_t *)ptrVal2[2] != 0) & (uint32_t)ptrVal2[2]);
    }
    ptrVal2 = (int32_t *)*ptrVal2;
    if (ptrVal2 == (int32_t *)0x0) break;
    if (*ptrVal2 == 0) {
      return;
    }
  }
  return;

}
