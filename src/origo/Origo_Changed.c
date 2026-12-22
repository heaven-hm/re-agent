/*
 * Project I.G.I. (2000) - decompiled function 00520A10
 *
 * Name      : Origo_Changed
 * Module    : origo
 * Signature : void Origo_Changed(Origo * origo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

void Origo_Changed(Origo * origo)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(origo));
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  uint32_t stackUint_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(int32_t *)(object + 0x128) == 0) {
    stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(object + 0xf8));
    uintPtr1 = (uint32_t *)(object + 0x110);
    *uintPtr1 = stackUint_20 & 0xfffffffe;
    *(uint32_t *)(object + 0x128) = 1;
    stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(object + 0x100));
    *(uint32_t *)(object + 0x114) = stackUint_20 & 0xfffffffe;
    stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(object + 0x108));
    *(uint32_t *)(object + 0x118) = stackUint_20 & 0xfffffffe;
    *(uint32_t *)(object + 0x11c) = *uintPtr1;
    *(uint32_t *)(object + 0x120) = *(uint32_t *)(object + 0x114);
    *(uint32_t *)(object + 0x124) = *(uint32_t *)(object + 0x118);
    intValue2 = *(int32_t *)(object + 0xf0);
    *(uint32_t *)(intValue2 + 0xde0) = *uintPtr1;
    *(uint32_t *)(intValue2 + 0xde4) = *(uint32_t *)(object + 0x114);
    *(uint32_t *)(intValue2 + 0xde8) = *(uint32_t *)(object + 0x118);
  }
  doublePtr6 = (double *)(object + 0xf8);
  stackUint_20 = (uint32_t)(int64_t)ROUND(*doublePtr6);
  uintValue4 = stackUint_20 & 0xfffffffe;
  _globalData_00ba1fc8 = doublePtr6;
  *(uint32_t *)(object + 0x110) = uintValue4;
  stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(object + 0x100));
  *(uint32_t *)(object + 0x114) = stackUint_20 & 0xfffffffe;
  stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(object + 0x108));
  *(uint32_t *)(object + 0x118) = stackUint_20 & 0xfffffffe;
  _globalData_00ba1fd0 = *(int32_t *)(object + 0x11c) - uintValue4;
  _globalData_00ba1fd4 = *(int32_t *)(object + 0x120) - *(int32_t *)(object + 0x114);
  _globalData_00ba1fd8 = *(int32_t *)(object + 0x124) - *(int32_t *)(object + 0x118);
  uintValue3 = *(uint32_t *)(object + 0xf0);
  intValue2 = *(int32_t *)(object + 0x11c);
  doublePtr7 = &stackDouble_18;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr6;
    doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  stackDouble_18 = stackDouble_18 - (double)intValue2;
  stackDouble_10 = stackDouble_10 - (double)*(int32_t *)(object + 0x120);
  stackDouble_8 = stackDouble_8 - (double)*(int32_t *)(object + 0x124);
  DynCube_Move(uintValue3,object,&stackDouble_18,0x45800000);
  return;

}
