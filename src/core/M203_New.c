/*
 * Project I.G.I. (2000) - decompiled function 00476670
 *
 * Name      : M203_New
 * Module    : core
 * Signature : int32_t M203_New(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t M203_New(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  uint16_t extraOutVar;
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  Mem_PushMode(1);
  iVal1 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be3b0) & 0xFFFFULL))),0);
  if (arg2 != 0) {
    uVal2 = TaskRef_Add(arg2);
    *(uint32_t *)(iVal1 + 0x114) = uVal2;
  }
  if (arg3 != 0) {
    uVal2 = TaskRef_Add(arg3);
    *(uint32_t *)(iVal1 + 0x118) = uVal2;
  }
  uPtr4 = (uint32_t *)(iVal1 + 0xf0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *arg4;
    arg4 = arg4 + 1;
    uPtr4 = uPtr4 + 1;
  }
  uPtr4 = (uint32_t *)(iVal1 + 0x70);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *arg5;
    arg5 = arg5 + 1;
    uPtr4 = uPtr4 + 1;
  }
  *(uint32_t *)(iVal1 + 0x108) = *arg6;
  *(uint32_t *)(iVal1 + 0x10c) = arg6[1];
  *(uint32_t *)(iVal1 + 0x110) = arg6[2];
  uVal2 = VirModel_Find(arg7);
  RigidDynCubeObj_SetModel(iVal1,uVal2);
  *(uint32_t *)(iVal1 + 0x120) = arg8;
  *(uint32_t *)(iVal1 + 0x124) = arg9;
  Mem_PopMode();
  return iVal1;
}
