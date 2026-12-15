/*
 * Project I.G.I. (2000) - decompiled function 00482880
 *
 * Name      : FX_ErrorInHumancameraHu
 * Module    : fx
 * Signature : uint32_t FX_ErrorInHumancameraHu(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t FX_ErrorInHumancameraHu(int32_t arg1)
{
  char * cPtr1;
  int32_t iVal2;

  iVal2 = 0;
  cPtr1 = &globalData_005c118d;
  do {
    if (*cPtr1 != '\0') {
      if (*(int32_t *)(&globalData_005c1188)[iVal2 * 2] != 0) {
        *(int32_t **)(arg1 + 0x68) = (int32_t *)(&globalData_005c1188)[iVal2 * 2];
        *(int32_t *)(arg1 + 0x118) = iVal2;
        return;
      }
      Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    cPtr1 = cPtr1 + 8;
    iVal2 = iVal2 + 1;
  } while ((int32_t)cPtr1 < 0x5c158d);
  return;
}
