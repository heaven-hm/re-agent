/*
 * Project I.G.I. (2000) - decompiled function 004AE3D3
 *
 * Name      : Unresolved_004AE3D3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AE3D3(int32_t * param1, int32_t * param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AE3D3(int32_t * param1, int32_t * param2)
{
  int16_t shortValue1;
  int32_t intValue2;
  uint16_t uintValue3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  uint16_t uintValue6;
  int32_t intValue7;
  uint16_t uintValue8;
  uint16_t uintValue9;
  uint8_t localVar_28;
  uint8_t stackUint_27;
  uint16_t stackUint_26;
  int16_t localVar_24;
  uint16_t stackUint_22;
  uint16_t localVar_20;
  uint8_t stackUint_1e;
  uint8_t stackByte_1d;
  int32_t localVar_1c;
  int32_t localVar_18;
  int32_t localVar_14;
  uint16_t * localVar_10;
  uint16_t * localVar_c;
  int16_t * localVar_8;

  ptrVal5 = param2;
  ptrVal4 = param1;
  localVar_18 = 0;
  localVar_28 = 0;
  stackUint_27 = 0;
  stackUint_26 = 0;
  localVar_24 = 0;
  stackUint_22 = 0;
  localVar_20 = 0;
  stackUint_1e = 0;
  stackByte_1d = 0;
  uintValue6 = *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 10)) & 0x7fff;
  uintValue8 = *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 10)) & 0x7fff;
  uintValue9 = (*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 10)) ^ *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 10))) & 0x8000;
  uintValue3 = uintValue8 + uintValue6;
  if (((uintValue6 < 0x7fff) && (uintValue8 < 0x7fff)) && (uintValue3 < 0xbffe)) {
    if (uintValue3 < 0x3fc0) {
label_004ae476:
      param1[2] = 0;
      param1[1] = 0;
      *param1 = 0;
      return 0;
    }
    if (((uintValue6 != 0) || (uintValue3 = uintValue3 + 1, (param1[2] & 0x7fffffffU) != 0)) ||
       ((uintValue6 = 0, param1[1] != 0 || (*param1 != 0)))) {
      if (((uintValue8 == 0) && (uintValue3 = uintValue3 + 1, (param2[2] & 0x7fffffffU) == 0)) &&
         ((param2[1] == 0 && (*param2 == 0)))) goto label_004ae476;
      localVar_14 = 0;
      localVar_8 = &localVar_24;
      param2 = (int32_t *)0x5;
      do {
        if (0 < (int32_t)param2) {
          localVar_c = (uint16_t *)(localVar_14 * 2 + (int32_t)param1);
          localVar_10 = (uint16_t *)(ptrVal5 + 2);
          localVar_1c = (int32_t)param2;
          do {
            intValue7 = Unresolved_004ADA58(*(uint32_t *)(localVar_8 + -2),
                                        (uint32_t)*localVar_c * (uint32_t)*localVar_10,localVar_8 + -2);
            if (intValue7 != 0) {
              *localVar_8 = *localVar_8 + 1;
            }
            localVar_c = localVar_c + 1;
            localVar_10 = localVar_10 + -1;
            localVar_1c = localVar_1c + -1;
          } while (localVar_1c != 0);
        }
        localVar_8 = localVar_8 + 1;
        localVar_14 = localVar_14 + 1;
        param2 = (int32_t *)((int32_t)param2 + -1);
      } while (0 < (int32_t)param2);
      igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, uintValue3 + 0xc002);
      if ((int16_t)(uint16_t)param1 < 1) {
label_004ae52a:
        igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, (uint16_t)param1 - 1);
        if ((int16_t)(uint16_t)param1 < 0) {
          intValue7 = -(int32_t)(int16_t)(uint16_t)param1;
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, (uint16_t)param1 + (int16_t)intValue7);
          do {
            if ((localVar_28 & 1) != 0) {
              localVar_18 = localVar_18 + 1;
            }
            Unresolved_004ADB05(&localVar_28);
            intValue7 = intValue7 + -1;
          } while (intValue7 != 0);
          if (localVar_18 != 0) {
            localVar_28 = localVar_28 | 1;
          }
        }
      }
      else {
        do {
          if ((stackByte_1d & 0x80) != 0) break;
          Unresolved_004ADAD7(&localVar_28);
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, (uint16_t)param1 - 1);
        } while (0 < (int16_t)(uint16_t)param1);
        if ((int16_t)(uint16_t)param1 < 1) goto label_004ae52a;
      }
      if ((0x8000 < ((uint16_t)(((uint64_t)(stackUint_27) << 8) | ((uint64_t)(localVar_28) & 0xFFULL)))) ||
         (shortValue1 = ((uint16_t)(((uint64_t)(stackByte_1d) << 8) | ((uint64_t)(stackUint_1e) & 0xFFULL))), intValue2 = ((uint32_t)(((uint64_t)(localVar_20) << 16) | ((uint64_t)(stackUint_22) & 0xFFFFULL))),
         intValue7 = ((uint32_t)(((uint64_t)(localVar_24) << 16) | ((uint64_t)(stackUint_26) & 0xFFFFULL))),
         (((uint32_t)(((uint64_t)(stackUint_26) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(stackUint_27) << 8) | ((uint64_t)(localVar_28) & 0xFFULL)))) & 0xFFFFULL))) & 0x1ffff) == 0x18000)) {
        if (((uint32_t)(((uint64_t)(localVar_24) << 16) | ((uint64_t)(stackUint_26) & 0xFFFFULL))) == -1) {
          intValue7 = 0;
          if (((uint32_t)(((uint64_t)(localVar_20) << 16) | ((uint64_t)(stackUint_22) & 0xFFFFULL))) == -1) {
            if (((uint16_t)(((uint64_t)(stackByte_1d) << 8) | ((uint64_t)(stackUint_1e) & 0xFFULL))) == -1) {
              igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, (uint16_t)param1 + 1);
              shortValue1 = -0x8000;
              intValue2 = 0;
              intValue7 = 0;
            }
            else {
              shortValue1 = ((uint16_t)(((uint64_t)(stackByte_1d) << 8) | ((uint64_t)(stackUint_1e) & 0xFFULL))) + 1;
              intValue2 = 0;
              intValue7 = 0;
            }
          }
          else {
            shortValue1 = ((uint16_t)(((uint64_t)(stackByte_1d) << 8) | ((uint64_t)(stackUint_1e) & 0xFFULL)));
            intValue2 = ((uint32_t)(((uint64_t)(localVar_20) << 16) | ((uint64_t)(stackUint_22) & 0xFFFFULL))) + 1;
          }
        }
        else {
          intValue7 = ((uint32_t)(((uint64_t)(localVar_24) << 16) | ((uint64_t)(stackUint_26) & 0xFFFFULL))) + 1;
          shortValue1 = ((uint16_t)(((uint64_t)(stackByte_1d) << 8) | ((uint64_t)(stackUint_1e) & 0xFFULL)));
          intValue2 = ((uint32_t)(((uint64_t)(localVar_20) << 16) | ((uint64_t)(stackUint_22) & 0xFFFFULL)));
        }
      }
      localVar_24 = (int16_t)((uint32_t)intValue7 >> 0x10);
      stackUint_26 = (uint16_t)intValue7;
      localVar_20 = (uint16_t)((uint32_t)intValue2 >> 0x10);
      stackUint_22 = (uint16_t)intValue2;
      stackByte_1d = (uint8_t)((uint16_t)shortValue1 >> 8);
      stackUint_1e = (uint8_t)shortValue1;
      if (0x7ffe < (uint16_t)param1) goto label_004ae5d3;
      uintValue6 = (uint16_t)param1 | uintValue9;
      *(uint16_t *)ptrVal4 = stackUint_26;
      *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 2)) = ((uint32_t)(((uint64_t)(stackUint_22) << 16) | ((uint64_t)(localVar_24) & 0xFFFFULL)));
      *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 6)) = ((uint32_t)(((uint64_t)(stackByte_1d) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(stackUint_1e) << 16) | ((uint64_t)(localVar_20) & 0xFFFFULL)))) & 0xFFFFFFULL)));
    }
    *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 10)) = uintValue6;
  }
  else {
label_004ae5d3:
    ptrVal4[1] = 0;
    *ptrVal4 = 0;
    ptrVal4[2] = (-(uint32_t)(uintValue9 != 0) & 0x80000000) + 0x7fff8000;
  }
  return 0;
}
