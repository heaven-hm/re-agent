/*
 * Project I.G.I. (2000) - decompiled function 00404710
 *
 * Name      : Config_GraphicOptionsGetDevice
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsGetDevice(int32_t *arg1)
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

uint32_t Config_GraphicOptionsGetDevice(int32_t *arg1)
{
  uint8_t bVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint8_t * bPtr5;
  int32_t * ptrVal6;
  uint8_t * bPtr7;
  bool bVal8;
  int32_t aiStack_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal4 = 0;
  if (0 < globalData_00567c90) {
    bPtr7 = &globalData_00567c98;
    do {
      iVal2 = Config_GetGraphicOptions();
      bPtr3 = (uint8_t *)(iVal2 + 0x13);
      bPtr5 = bPtr7;
      do {
        bVal1 = *bPtr3;
        bVal8 = bVal1 < *bPtr5;
        if (bVal1 != *bPtr5) {
label_0040475d:
          iVal2 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
          goto label_00404762;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr3[1];
        bVal8 = bVal1 < bPtr5[1];
        if (bVal1 != bPtr5[1]) goto label_0040475d;
        bPtr3 = bPtr3 + 2;
        bPtr5 = bPtr5 + 2;
      } while (bVal1 != 0);
      iVal2 = 0;
label_00404762:
      if (iVal2 == 0) {
        aiStack_18[0] = iVal4;
        stackD_10 = (double)iVal4;
        stackUPtr_8 = &globalData_00567c74;
        ptrVal6 = aiStack_18;
        for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
          *arg1 = *ptrVal6;
          ptrVal6 = ptrVal6 + 1;
          arg1 = arg1 + 1;
        }
        return;
      }
      iVal4 = iVal4 + 1;
      bPtr7 = bPtr7 + 0x404;
    } while (iVal4 < globalData_00567c90);
  }
  aiStack_18[0] = 0;
  stackD_10 = 0.0;
  stackUPtr_8 = &globalData_00567c74;
  ptrVal6 = aiStack_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *ptrVal6;
    ptrVal6 = ptrVal6 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
