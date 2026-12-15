/*
 * Project I.G.I. (2000) - decompiled function 00526920
 *
 * Name      : LightSource_Remove
 * Module    : misc
 * Signature : void LightSource_Remove(int32_t parameter1)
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

void LightSource_Remove(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  int32_t localValue_4;

  localValue_4 = 0;
  if (0 < globalData_00a83d00) {
    pointerValue6 = globalData_00a83cfc;
    do {
      pointerValue4 = (int32_t *)(*pointerValue6 * globalData_00a83d08 + globalData_00a83cf8);
      if (*pointerValue4 == parameter1) {
        globalData_00a83d00 = globalData_00a83d00 + -1;
        integerValue1 = *(int32_t *)(globalData_00a83d0c + (int32_t)pointerValue4);
        if (integerValue1 != globalData_00a83d00) {
          integerValue2 = globalData_00a83cfc[integerValue1];
          integerValue5 = globalData_00a83cfc[globalData_00a83d00] * globalData_00a83d08 + globalData_00a83cf8;
          integerValue3 = *(int32_t *)(globalData_00a83d0c + integerValue5);
          globalData_00a83cfc[integerValue1] = globalData_00a83cfc[integerValue3];
          globalData_00a83cfc[integerValue3] = integerValue2;
          *(int32_t *)(globalData_00a83d0c + integerValue5) = integerValue1;
        }
        return;
      }
      pointerValue6 = pointerValue6 + 1;
      localValue_4 = localValue_4 + 1;
    } while (localValue_4 < globalData_00a83d00);
  }
  Error_Show(string_Lightsource_not_found_0054f0bc);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
