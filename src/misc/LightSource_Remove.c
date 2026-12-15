/*
 * Project I.G.I. (2000) - decompiled function 00526920
 *
 * Name      : LightSource_Remove
 * Module    : misc
 * Signature : uint32_t LightSource_Remove(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t LightSource_Remove(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  int32_t local_4;

  local_4 = 0;
  if (0 < globalData_00a83d00) {
    ptrVal6 = globalData_00a83cfc;
    do {
      ptrVal4 = (int32_t *)(*ptrVal6 * globalData_00a83d08 + globalData_00a83cf8);
      if (*ptrVal4 == arg1) {
        globalData_00a83d00 = globalData_00a83d00 + -1;
        iVal1 = *(int32_t *)(globalData_00a83d0c + (int32_t)ptrVal4);
        if (iVal1 != globalData_00a83d00) {
          iVal2 = globalData_00a83cfc[iVal1];
          iVal5 = globalData_00a83cfc[globalData_00a83d00] * globalData_00a83d08 + globalData_00a83cf8;
          iVal3 = *(int32_t *)(globalData_00a83d0c + iVal5);
          globalData_00a83cfc[iVal1] = globalData_00a83cfc[iVal3];
          globalData_00a83cfc[iVal3] = iVal2;
          *(int32_t *)(globalData_00a83d0c + iVal5) = iVal1;
        }
        return;
      }
      ptrVal6 = ptrVal6 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < globalData_00a83d00);
  }
  Error_Show(string_Lightsource_not_found_0054f0bc);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
