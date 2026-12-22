/*
 * Project I.G.I. (2000) - decompiled function 004F2AC0
 *
 * Name      : EditRigidObj_Run
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Run(EditRigidObj * editRigidObj)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 3/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Run(EditRigidObj * editRigidObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(editRigidObj));
  int32_t intValue1;
  int32_t * ptrVal2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;

  intValue1 = *(int32_t *)(object + 0xe8);
  if (intValue1 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c) * 4))(intValue1);
  }
  uintPtr4 = *(uint32_t **)(object + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr4;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4))(uintPtr4);
      }
      uintPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  return;

}
