/*
 * Project I.G.I. (2000) - decompiled function 004D2A20
 *
 * Name      : QCube_FlushCache
 * Module    : object
 * Signature : void QCube_FlushCache(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_FlushCache(void)
{
  rt_native_method_enter(0x004D2A20u, "QCube_FlushCache", 0u);
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t localVar_4;

  localVar_4 = 0;
  ptrVal5 = &globalData_00b04358;
  do {
    intValue4 = *ptrVal5;
    if (intValue4 != 0) {
      intValue3 = ptrVal5[-1];
      if (intValue3 == 0) {
        intValue4 = *((int32_t *)igi_ptr((uintptr_t)((intValue4 + globalData_00b12b74))));
        globalData_00b12b68 = globalData_00b12b68 + -1;
        if (intValue4 != globalData_00b12b68) {
          intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b12b64 + globalData_00b12b68 * 4)))) * globalData_00b12b70 + globalData_00b12b60;
          uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12b64 + intValue4 * 4))));
          intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b12b74 + intValue2))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12b64 + intValue4 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12b64 + intValue3 * 4))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12b64 + intValue3 * 4)))) = uintValue1;
          intValue3 = globalData_00b12b74;
          goto label_004d2b3d;
        }
      }
      else if (intValue3 == 1) {
        intValue4 = *((int32_t *)igi_ptr((uintptr_t)((intValue4 + globalData_00b12c54))));
        globalData_00b12c48 = globalData_00b12c48 + -1;
        if (intValue4 != globalData_00b12c48) {
          intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b12c44 + globalData_00b12c48 * 4)))) * globalData_00b12c50 + globalData_00b12c40;
          uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12c44 + intValue4 * 4))));
          intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b12c54 + intValue2))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12c44 + intValue4 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12c44 + intValue3 * 4))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b12c44 + intValue3 * 4)))) = uintValue1;
          intValue3 = globalData_00b12c54;
label_004d2b3d:
          *((int32_t *)igi_ptr((uintptr_t)((intValue3 + intValue2)))) = intValue4;
        }
      }
      else {
        if (intValue3 != 2) {
          Error_Show(((const char *)igi_ptr((uintptr_t)((string_Illegal_alloc_info_00548450)))));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        intValue4 = *((int32_t *)igi_ptr((uintptr_t)((intValue4 + globalData_00b16cd4))));
        globalData_00b16cc8 = globalData_00b16cc8 + -1;
        if (intValue4 != globalData_00b16cc8) {
          intValue2 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b16cc4 + globalData_00b16cc8 * 4)))) * globalData_00b16cd0 + globalData_00b16cc0;
          uintValue1 = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b16cc4 + intValue4 * 4))));
          intValue3 = *((int32_t *)igi_ptr((uintptr_t)((globalData_00b16cd4 + intValue2))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b16cc4 + intValue4 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b16cc4 + intValue3 * 4))));
          *((uint32_t *)igi_ptr((uintptr_t)((globalData_00b16cc4 + intValue3 * 4)))) = uintValue1;
          intValue3 = globalData_00b16cd4;
          goto label_004d2b3d;
        }
      }
      *ptrVal5 = 0;
      *ptrVal5 = 0;
    }
    ptrVal5[-2] = -1;
    localVar_4 = localVar_4 + 1;
    ptrVal5 = ptrVal5 + 7;
    if (0x7ff < localVar_4) {
      return;
    }
  } while( true );

}
