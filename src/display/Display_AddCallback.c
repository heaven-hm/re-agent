/*
 * Project I.G.I. (2000) - decompiled function 00491650
 *
 * Name      : Display_AddCallback
 * Module    : display
 * Signature : uint32_t Display_AddCallback(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_AddCallback(uint32_t arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;

  iVal2 = 0;
  ptrVal1 = &globalData_00c28a44;
  do {
    if (*ptrVal1 == 0) {
      ptrVal1 = (int32_t *)(iVal2 * 8 + 0xc28a40);
      *ptrVal1 = *arg2;
      (&globalData_00c28a44)[iVal2 * 2] = arg1;
      *arg2 = (int32_t)ptrVal1;
      return;
    }
    ptrVal1 = ptrVal1 + 2;
    iVal2 = iVal2 + 1;
  } while ((int32_t)ptrVal1 < 0xc28b44);
  Error_Show(string_No_more_Display_callbacks_availa_00542344);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
