/*
 * Project I.G.I. (2000) - decompiled function 00526920
 *
 * Name      : LightSource_Remove
 * Module    : misc
 * Signature : void LightSource_Remove(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LightSource_Remove(void * dataPtr)
{
  int32_t light = (int32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t intValue5;
  int32_t * ptrVal6;
  int32_t localVar_4;

  localVar_4 = 0;
  if (0 < globalData_00a83d00) {
    ptrVal6 = globalData_00a83cfc;
    do {
      ptrVal4 = (int32_t *)(*ptrVal6 * globalData_00a83d08 + globalData_00a83cf8);
      if (*ptrVal4 == light) {
        globalData_00a83d00 = globalData_00a83d00 + -1;
        intValue1 = *(int32_t *)igi_ptr((uintptr_t)(globalData_00a83d0c + (intptr_t)ptrVal4));
        if (intValue1 != globalData_00a83d00) {
          intValue2 = globalData_00a83cfc[intValue1];
          intValue5 = globalData_00a83cfc[globalData_00a83d00] * globalData_00a83d08 + globalData_00a83cf8;
          intValue3 = *(int32_t *)(globalData_00a83d0c + intValue5);
          globalData_00a83cfc[intValue1] = globalData_00a83cfc[intValue3];
          globalData_00a83cfc[intValue3] = intValue2;
          *(int32_t *)(globalData_00a83d0c + intValue5) = intValue1;
        }
        return;
      }
      ptrVal6 = ptrVal6 + 1;
      localVar_4 = localVar_4 + 1;
    } while (localVar_4 < globalData_00a83d00);
  }
  Error_Show((const char *)(uintptr_t)(string_Lightsource_not_found_0054f0bc));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
