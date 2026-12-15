/*
 * Project I.G.I. (2000) - decompiled function 00403CC0
 *
 * Name      : Config_VerifyContentControlPassword
 * Module    : config
 * Signature : uint32_t Config_VerifyContentControlPassword(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_VerifyContentControlPassword(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  uint8_t * bPtr4;
  uint32_t * uPtr5;
  bool bVal6;
  uint32_t stackArr_38 [2];
  double stackD_30;
  uint8_t * stackUPtr_28;
  uint8_t abStack_20 [32];

  Script_GetArgString(arg3,0,abStack_20,0x20);
  bPtr4 = &globalData_00bc79c8;
  bPtr2 = abStack_20;
  do {
    bVal1 = *bPtr2;
    bVal6 = bVal1 < *bPtr4;
    if (bVal1 != *bPtr4) {
label_00403d0d:
      iVal3 = (1 - (uint32_t)bVal6) - (uint32_t)(bVal6 != 0);
      goto label_00403d12;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal6 = bVal1 < bPtr4[1];
    if (bVal1 != bPtr4[1]) goto label_00403d0d;
    bPtr2 = bPtr2 + 2;
    bPtr4 = bPtr4 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_00403d12:
  bPtr4 = &globalData_00bc79c8;
  stackArr_38[0] = (uint32_t)(iVal3 == 0);
  bPtr2 = abStack_20;
  do {
    bVal1 = *bPtr2;
    bVal6 = bVal1 < *bPtr4;
    if (bVal1 != *bPtr4) {
label_00403d4e:
      iVal3 = (1 - (uint32_t)bVal6) - (uint32_t)(bVal6 != 0);
      goto label_00403d53;
    }
    if (bVal1 == 0) break;
    bVal1 = bPtr2[1];
    bVal6 = bVal1 < bPtr4[1];
    if (bVal1 != bPtr4[1]) goto label_00403d4e;
    bPtr2 = bPtr2 + 2;
    bPtr4 = bPtr4 + 2;
  } while (bVal1 != 0);
  iVal3 = 0;
label_00403d53:
  stackUPtr_28 = &globalData_00567c74;
  stackD_30 = (double)(iVal3 == 0);
  uPtr5 = stackArr_38;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
