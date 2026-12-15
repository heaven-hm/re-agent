/*
 * Project I.G.I. (2000) - decompiled function 00482880
 *
 * Name      : FX_ErrorInHumancameraHu
 * Module    : fx
 * Signature : void FX_ErrorInHumancameraHu(int32_t parameter1)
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

void FX_ErrorInHumancameraHu(int32_t parameter1)
{
  char *codePointer1;
  int32_t integerValue2;

  integerValue2 = 0;
  codePointer1 = &globalData_005c118d;
  do {
    if (*codePointer1 != '\0') {
      if (*(int32_t *)(&globalData_005c1188)[integerValue2 * 2] != 0) {
        *(int32_t **)(parameter1 + 0x68) = (int32_t *)(&globalData_005c1188)[integerValue2 * 2];
        *(int32_t *)(parameter1 + 0x118) = integerValue2;
        return;
      }
      Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    codePointer1 = codePointer1 + 8;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)codePointer1 < 0x5c158d);
  return;
}
