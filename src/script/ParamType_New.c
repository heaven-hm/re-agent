/*
 * Project I.G.I. (2000) - decompiled function 004F19C0
 *
 * Name      : ParamType_New
 * Module    : script
 * Signature : uint32_t ParamType_New(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamType_New(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  iVal1 = 0;
  ptrVal2 = &globalData_00a75928;
  do {
    if (*ptrVal2 == 0) {
      if (arg2 != -1) {
        uPtr4 = &globalData_00a758e0 + arg2 * 0x13;
        uPtr5 = &globalData_00a758e0 + iVal1 * 0x13;
        for (iVal3 = 0x13; iVal3 != 0; iVal3 = iVal3 + -1) {
          *uPtr5 = *uPtr4;
          uPtr4 = uPtr4 + 1;
          uPtr5 = uPtr5 + 1;
        }
      }
      (&globalData_00a75928)[iVal1 * 0x13] = 1;
      (&globalData_00a758e0)[iVal1 * 0x13] = arg1;
      (&globalData_00a758e4)[iVal1 * 0x13] = arg2;
      return;
    }
    ptrVal2 = ptrVal2 + 0x13;
    iVal1 = iVal1 + 1;
  } while ((int32_t)ptrVal2 < 0xa76c28);
  Error_Show(string_Unable_to_allocate_parameter_typ_0054e0ec);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
