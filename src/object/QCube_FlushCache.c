/*
 * Project I.G.I. (2000) - decompiled function 004D2A20
 *
 * Name      : QCube_FlushCache
 * Module    : object
 * Signature : void QCube_FlushCache(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_FlushCache(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t localValue_4;

  localValue_4 = 0;
  pointerValue5 = &globalData_00b04358;
  do {
    integerValue4 = *pointerValue5;
    if (integerValue4 != 0) {
      integerValue3 = pointerValue5[-1];
      if (integerValue3 == 0) {
        integerValue4 = *(int32_t *)(integerValue4 + globalData_00b12b74);
        globalData_00b12b68 = globalData_00b12b68 + -1;
        if (integerValue4 != globalData_00b12b68) {
          integerValue2 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
          unsignedValue1 = *(uint32_t *)(globalData_00b12b64 + integerValue4 * 4);
          integerValue3 = *(int32_t *)(globalData_00b12b74 + integerValue2);
          *(uint32_t *)(globalData_00b12b64 + integerValue4 * 4) = *(uint32_t *)(globalData_00b12b64 + integerValue3 * 4);
          *(uint32_t *)(globalData_00b12b64 + integerValue3 * 4) = unsignedValue1;
          integerValue3 = globalData_00b12b74;
          goto label_004d2b3d;
        }
      }
      else if (integerValue3 == 1) {
        integerValue4 = *(int32_t *)(integerValue4 + globalData_00b12c54);
        globalData_00b12c48 = globalData_00b12c48 + -1;
        if (integerValue4 != globalData_00b12c48) {
          integerValue2 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
          unsignedValue1 = *(uint32_t *)(globalData_00b12c44 + integerValue4 * 4);
          integerValue3 = *(int32_t *)(globalData_00b12c54 + integerValue2);
          *(uint32_t *)(globalData_00b12c44 + integerValue4 * 4) = *(uint32_t *)(globalData_00b12c44 + integerValue3 * 4);
          *(uint32_t *)(globalData_00b12c44 + integerValue3 * 4) = unsignedValue1;
          integerValue3 = globalData_00b12c54;
label_004d2b3d:
          *(int32_t *)(integerValue3 + integerValue2) = integerValue4;
        }
      }
      else {
        if (integerValue3 != 2) {
          Error_Show(string_Illegal_alloc_info_00548450);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        integerValue4 = *(int32_t *)(integerValue4 + globalData_00b16cd4);
        globalData_00b16cc8 = globalData_00b16cc8 + -1;
        if (integerValue4 != globalData_00b16cc8) {
          integerValue2 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
          unsignedValue1 = *(uint32_t *)(globalData_00b16cc4 + integerValue4 * 4);
          integerValue3 = *(int32_t *)(globalData_00b16cd4 + integerValue2);
          *(uint32_t *)(globalData_00b16cc4 + integerValue4 * 4) = *(uint32_t *)(globalData_00b16cc4 + integerValue3 * 4);
          *(uint32_t *)(globalData_00b16cc4 + integerValue3 * 4) = unsignedValue1;
          integerValue3 = globalData_00b16cd4;
          goto label_004d2b3d;
        }
      }
      *pointerValue5 = 0;
      *pointerValue5 = 0;
    }
    pointerValue5[-2] = -1;
    localValue_4 = localValue_4 + 1;
    pointerValue5 = pointerValue5 + 7;
    if (0x7ff < localValue_4) {
      return;
    }
  } while( true );
}
