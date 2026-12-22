/*
 * Project I.G.I. (2000) - decompiled function 004C13A0
 *
 * Name      : QvmDis_OpPushW
 * Module    : qtask
 * Signature : void QvmDis_OpPushW(QvmDis * qvmDis, QvmImage * qvmImage)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpPushW(QvmDis * qvmDis, QvmImage * qvmImage)
{
  uint32_t * param1 = (uint32_t *)igi_ptr((uintptr_t)(qvmDis));
  int32_t * param2 = (int32_t *)igi_ptr((uintptr_t)(qvmImage));
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;
  char acStack_20 [32];

  Game_DataSymbolLoad(acStack_20,&globalData_00547ea8,(int32_t)*(int16_t *)(*param2 + 1 + param1[2]));
  uintValue2 = 0xffffffff;
  charPtr3 = acStack_20;
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  File_Write(*param1,acStack_20,~uintValue2 - 1);
  param1[2] = param1[2] + 3;
  return;

}
