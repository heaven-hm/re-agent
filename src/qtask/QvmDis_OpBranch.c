/*
 * Project I.G.I. (2000) - decompiled function 004C12E0
 *
 * Name      : QvmDis_OpBranch
 * Module    : qtask
 * Signature : uint32_t QvmDis_OpBranch(uint32_t *arg1, int32_t *arg2)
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

uint32_t QvmDis_OpBranch(uint32_t *arg1, int32_t *arg2)
{
  char cVal1;
  uint32_t uVal2;
  char * cPtr3;
  char acStack_20 [32];

  Game_DataSymbolLoad(acStack_20,string_08X_00547eb8,
                      arg1[2] + 5 + *(int32_t *)(*arg2 + 1 + arg1[2]));
  uVal2 = 0xffffffff;
  cPtr3 = acStack_20;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr3;
    cPtr3 = cPtr3 + 1;
  } while (cVal1 != '\0');
  File_Write(*arg1,acStack_20,~uVal2 - 1);
  arg1[2] = arg1[2] + 5;
  return;
}
