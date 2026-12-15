/*
 * Project I.G.I. (2000) - decompiled function 004F2AC0
 *
 * Name      : EditRigidObj_Run
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_Run(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 3/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_Run(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;

  iVal1 = *(int32_t *)(arg1 + 0xe8);
  if (iVal1 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c) * 4))(iVal1);
  }
  uPtr4 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr4;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4))(uPtr4);
      }
      uPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr4 != (uint32_t *)0x0);
  }
  return;
}
