/*
 * Project I.G.I. (2000) - decompiled function 004DBFA0
 *
 * Name      : SectorObject_CountRigidLods
 * Module    : object
 * Signature : void SectorObject_CountRigidLods(int * intPtr, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_CountRigidLods(int * intPtr, Task * task2)
{
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t * task = (int32_t *)igi_ptr((uintptr_t)(task2));
  int32_t * ptrVal1;
  char charValue2;
  uint32_t type;
  uint16_t extraOutVar;

  while( true ) {
    if (task == (int32_t *)0x0) {
      return;
    }
    type = SectorObject_GetType();
    charValue2 = TaskType_IsA((uint16_t)((int16_t)task[7]), (uint16_t)(type));
    if (charValue2 == '\0') {
      type = RigidDynCubeObj_GetType();
      charValue2 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)task[7]) & 0xFFFFULL)))), (uint16_t)(type));
      if (charValue2 != '\0') {
        ptrVal1 = (int32_t *)task[0x1b];
        if ((ptrVal1 != (int32_t *)0x0) &&
           (*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x20) == 3)) {
          *count = *count + (int32_t)(int16_t)ptrVal1[0xf];
        }
        if (task[0x3a] != 0) {
          ptrVal1 = *(int32_t **)(task[0x3a] + 8);
          ((uint32_t (*)())SectorObject_CountRigidLods)(count,-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
        }
      }
      ((uint32_t (*)())SectorObject_CountRigidLods)(count,-(uint32_t)(*(int32_t *)task[2] != 0) & (uint32_t)task[2]);
    }
    task = (int32_t *)*task;
    if (task == (int32_t *)0x0) break;
    if (*task == 0) {
      return;
    }
  }
  return;

}
