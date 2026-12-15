/*
 * Project I.G.I. (2000) - decompiled function 00403D90
 *
 * Name      : Config_IsContentControlPasswordEnabled
 * Module    : config
 * Signature : uint32_t Config_IsContentControlPasswordEnabled(int32_t *arg1)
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

uint32_t Config_IsContentControlPasswordEnabled(int32_t *arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  char * cPtr5;
  int32_t aiStack_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  uVal2 = 0xffffffff;
  cPtr5 = &globalData_00bc79c8;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  aiStack_18[0] = ~uVal2 - 1;
  uVal2 = 0xffffffff;
  cPtr5 = &globalData_00bc79c8;
  do {
    if (uVal2 == 0) break;
    uVal2 = uVal2 - 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr5 + 1;
  } while (cVal1 != '\0');
  stackUPtr_8 = &globalData_00567c74;
  stackD_10 = (double)(~uVal2 - 1);
  ptrVal4 = aiStack_18;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *ptrVal4;
    ptrVal4 = ptrVal4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
