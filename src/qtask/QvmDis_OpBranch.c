/*
 * Project I.G.I. (2000) - decompiled function 004C12E0
 *
 * Name      : QvmDis_OpBranch
 * Module    : qtask
 * Signature : void QvmDis_OpBranch(uint32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QvmDis_OpBranch(uint32_t *parameter1,int32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;
  char acStack_20 [32];

  Game_DataSymbolLoad(acStack_20,string_08X_00547eb8,
                      parameter1[2] + 5 + *(int32_t *)(*parameter2 + 1 + parameter1[2]));
  unsignedValue2 = 0xffffffff;
  codePointer3 = acStack_20;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer3 + 1;
  } while (characterValue1 != '\0');
  File_Write(*parameter1,acStack_20,~unsignedValue2 - 1);
  parameter1[2] = parameter1[2] + 5;
  return;
}
