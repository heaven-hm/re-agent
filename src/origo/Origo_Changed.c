/*
 * Project I.G.I. (2000) - decompiled function 00520A10
 *
 * Name      : Origo_Changed
 * Module    : origo
 * Signature : uint32_t Origo_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

uint32_t Origo_Changed(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  double * dPtr6;
  double * dPtr7;
  uint32_t stackU_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(int32_t *)(arg1 + 0x128) == 0) {
    stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0xf8));
    uPtr1 = (uint32_t *)(arg1 + 0x110);
    *uPtr1 = stackU_20 & 0xfffffffe;
    *(uint32_t *)(arg1 + 0x128) = 1;
    stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x100));
    *(uint32_t *)(arg1 + 0x114) = stackU_20 & 0xfffffffe;
    stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x108));
    *(uint32_t *)(arg1 + 0x118) = stackU_20 & 0xfffffffe;
    *(uint32_t *)(arg1 + 0x11c) = *uPtr1;
    *(uint32_t *)(arg1 + 0x120) = *(uint32_t *)(arg1 + 0x114);
    *(uint32_t *)(arg1 + 0x124) = *(uint32_t *)(arg1 + 0x118);
    iVal2 = *(int32_t *)(arg1 + 0xf0);
    *(uint32_t *)(iVal2 + 0xde0) = *uPtr1;
    *(uint32_t *)(iVal2 + 0xde4) = *(uint32_t *)(arg1 + 0x114);
    *(uint32_t *)(iVal2 + 0xde8) = *(uint32_t *)(arg1 + 0x118);
  }
  dPtr6 = (double *)(arg1 + 0xf8);
  stackU_20 = (uint32_t)(int64_t)ROUND(*dPtr6);
  uVal4 = stackU_20 & 0xfffffffe;
  _globalData_00ba1fc8 = dPtr6;
  *(uint32_t *)(arg1 + 0x110) = uVal4;
  stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x100));
  *(uint32_t *)(arg1 + 0x114) = stackU_20 & 0xfffffffe;
  stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(arg1 + 0x108));
  *(uint32_t *)(arg1 + 0x118) = stackU_20 & 0xfffffffe;
  _globalData_00ba1fd0 = *(int32_t *)(arg1 + 0x11c) - uVal4;
  _globalData_00ba1fd4 = *(int32_t *)(arg1 + 0x120) - *(int32_t *)(arg1 + 0x114);
  _globalData_00ba1fd8 = *(int32_t *)(arg1 + 0x124) - *(int32_t *)(arg1 + 0x118);
  uVal3 = *(uint32_t *)(arg1 + 0xf0);
  iVal2 = *(int32_t *)(arg1 + 0x11c);
  dPtr7 = &stackD_18;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *(uint32_t *)dPtr7 = *(uint32_t *)dPtr6;
    dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
  }
  stackD_18 = stackD_18 - (double)iVal2;
  stackD_10 = stackD_10 - (double)*(int32_t *)(arg1 + 0x120);
  stackD_8 = stackD_8 - (double)*(int32_t *)(arg1 + 0x124);
  DynCube_Move(uVal3,arg1,&stackD_18,0x45800000);
  return;
}
