/*
 * Project I.G.I. (2000) - decompiled function 004045B0
 *
 * Name      : Config_GraphicOptionsGetResolution
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsGetResolution(uint32_t *arg1, uint32_t arg2, int32_t arg3)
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

uint32_t Config_GraphicOptionsGetResolution(uint32_t *arg1, uint32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  int32_t iVal13;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  iVal1 = Script_GetArgInt(arg3,0);
  ptrVal2 = (int32_t *)Config_GetGraphicOptions();
  iVal7 = *ptrVal2;
  iVal3 = Config_GetGraphicOptions();
  iVal3 = *(int32_t *)(iVal3 + 4);
  iVal4 = Config_GetGraphicOptions();
  uPtr11 = (uint32_t *)0x0;
  iVal13 = 0x7fffffff;
  uPtr12 = (uint32_t *)(&globalData_00567d98 + iVal1 * 0x404);
  arg3 = (&globalData_00568098)[iVal1 * 0x101];
  if (0 < arg3) {
    do {
      uVal5 = uPtr12[1] - iVal3;
      uVal8 = (int32_t)uVal5 >> 0x1f;
      uVal9 = (int32_t)(*uPtr12 - iVal7) >> 0x1f;
      uVal6 = uPtr12[2] - *(int32_t *)(iVal4 + 8);
      uVal10 = (int32_t)uVal6 >> 0x1f;
      iVal1 = ((uVal5 ^ uVal8) - uVal8) * ((*uPtr12 - iVal7 ^ uVal9) - uVal9) +
              ((uVal6 ^ uVal10) - uVal10) * 0x1000000;
      if (iVal1 < iVal13) {
        uPtr11 = uPtr12;
        iVal13 = iVal1;
      }
      uPtr12 = uPtr12 + 3;
      arg3 = arg3 + -1;
    } while (arg3 != 0);
  }
  stackUPtr_8 = &globalData_00567c74;
  stackArr_18[0] = (uPtr11[2] << 0xd | *uPtr11) << 0xd | uPtr11[1];
  stackD_10 = (double)(int32_t)stackArr_18[0];
  uPtr12 = stackArr_18;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *arg1 = *uPtr12;
    uPtr12 = uPtr12 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
