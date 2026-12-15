/*
 * Project I.G.I. (2000) - decompiled function 004AE3D3
 *
 * Name      : Unresolved_004AE3D3
 * Module    : unknown
 * Signature : void Unresolved_004AE3D3(int32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AE3D3(int32_t *parameter1,int32_t *parameter2)
{
  int16_t shortValue1;
  int32_t integerValue2;
  uint16_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  uint16_t unsignedValue6;
  int32_t integerValue7;
  uint16_t unsignedValue8;
  uint16_t unsignedValue9;
  uint8_t localValue_28;
  uint8_t stackUnsignedValue_27;
  uint16_t stackUnsignedValue_26;
  int16_t localValue_24;
  uint16_t stackUnsignedValue_22;
  uint16_t localValue_20;
  uint8_t stackUnsignedValue_1e;
  uint8_t stackByteValue_1d;
  int32_t localValue_1c;
  int32_t localValue_18;
  int32_t localValue_14;
  uint16_t *localValue_10;
  uint16_t *localValue_c;
  int16_t *localValue_8;

  pointerValue5 = parameter2;
  pointerValue4 = parameter1;
  localValue_18 = 0;
  localValue_28 = 0;
  stackUnsignedValue_27 = 0;
  stackUnsignedValue_26 = 0;
  localValue_24 = 0;
  stackUnsignedValue_22 = 0;
  localValue_20 = 0;
  stackUnsignedValue_1e = 0;
  stackByteValue_1d = 0;
  unsignedValue6 = *(uint16_t *)((int32_t)parameter1 + 10) & 0x7fff;
  unsignedValue8 = *(uint16_t *)((int32_t)parameter2 + 10) & 0x7fff;
  unsignedValue9 = (*(uint16_t *)((int32_t)parameter2 + 10) ^ *(uint16_t *)((int32_t)parameter1 + 10)) & 0x8000;
  unsignedValue3 = unsignedValue8 + unsignedValue6;
  if (((unsignedValue6 < 0x7fff) && (unsignedValue8 < 0x7fff)) && (unsignedValue3 < 0xbffe)) {
    if (unsignedValue3 < 0x3fc0) {
label_004ae476:
      parameter1[2] = 0;
      parameter1[1] = 0;
      *parameter1 = 0;
      return;
    }
    if (((unsignedValue6 != 0) || (unsignedValue3 = unsignedValue3 + 1, (parameter1[2] & 0x7fffffffU) != 0)) ||
       ((unsignedValue6 = 0, parameter1[1] != 0 || (*parameter1 != 0)))) {
      if (((unsignedValue8 == 0) && (unsignedValue3 = unsignedValue3 + 1, (parameter2[2] & 0x7fffffffU) == 0)) &&
         ((parameter2[1] == 0 && (*parameter2 == 0)))) goto label_004ae476;
      localValue_14 = 0;
      localValue_8 = &localValue_24;
      parameter2 = (int32_t *)0x5;
      do {
        if (0 < (int32_t)parameter2) {
          localValue_c = (uint16_t *)(localValue_14 * 2 + (int32_t)parameter1);
          localValue_10 = (uint16_t *)(pointerValue5 + 2);
          localValue_1c = (int32_t)parameter2;
          do {
            integerValue7 = Unresolved_004ADA58(*(uint32_t *)(localValue_8 + -2),
                                        (uint32_t)*localValue_c * (uint32_t)*localValue_10,localValue_8 + -2);
            if (integerValue7 != 0) {
              *localValue_8 = *localValue_8 + 1;
            }
            localValue_c = localValue_c + 1;
            localValue_10 = localValue_10 + -1;
            localValue_1c = localValue_1c + -1;
          } while (localValue_1c != 0);
        }
        localValue_8 = localValue_8 + 1;
        localValue_14 = localValue_14 + 1;
        parameter2 = (int32_t *)((int32_t)parameter2 + -1);
      } while (0 < (int32_t)parameter2);
      igi_subpiece16((const void *)&(parameter1), 0) = unsignedValue3 + 0xc002;
      if ((int16_t)(uint16_t)parameter1 < 1) {
label_004ae52a:
        igi_subpiece16((const void *)&(parameter1), 0) = (uint16_t)parameter1 - 1;
        if ((int16_t)(uint16_t)parameter1 < 0) {
          integerValue7 = -(int32_t)(int16_t)(uint16_t)parameter1;
          igi_subpiece16((const void *)&(parameter1), 0) = (uint16_t)parameter1 + (int16_t)integerValue7;
          do {
            if ((localValue_28 & 1) != 0) {
              localValue_18 = localValue_18 + 1;
            }
            Unresolved_004ADB05(&localValue_28);
            integerValue7 = integerValue7 + -1;
          } while (integerValue7 != 0);
          if (localValue_18 != 0) {
            localValue_28 = localValue_28 | 1;
          }
        }
      }
      else {
        do {
          if ((stackByteValue_1d & 0x80) != 0) break;
          Unresolved_004ADAD7(&localValue_28);
          igi_subpiece16((const void *)&(parameter1), 0) = (uint16_t)parameter1 - 1;
        } while (0 < (int16_t)(uint16_t)parameter1);
        if ((int16_t)(uint16_t)parameter1 < 1) goto label_004ae52a;
      }
      if ((0x8000 < ((uint16_t)(((uint64_t)(stackUnsignedValue_27) << 8) | ((uint64_t)(localValue_28) & 0xFFULL)))) ||
         (shortValue1 = ((uint16_t)(((uint64_t)(stackByteValue_1d) << 8) | ((uint64_t)(stackUnsignedValue_1e) & 0xFFULL))), integerValue2 = ((uint32_t)(((uint64_t)(localValue_20) << 16) | ((uint64_t)(stackUnsignedValue_22) & 0xFFFFULL))),
         integerValue7 = ((uint32_t)(((uint64_t)(localValue_24) << 16) | ((uint64_t)(stackUnsignedValue_26) & 0xFFFFULL))),
         (((uint32_t)(((uint64_t)(stackUnsignedValue_26) << 16) | ((uint64_t)(((uint16_t)(((uint64_t)(stackUnsignedValue_27) << 8) | ((uint64_t)(localValue_28) & 0xFFULL)))) & 0xFFFFULL))) & 0x1ffff) == 0x18000)) {
        if (((uint32_t)(((uint64_t)(localValue_24) << 16) | ((uint64_t)(stackUnsignedValue_26) & 0xFFFFULL))) == -1) {
          integerValue7 = 0;
          if (((uint32_t)(((uint64_t)(localValue_20) << 16) | ((uint64_t)(stackUnsignedValue_22) & 0xFFFFULL))) == -1) {
            if (((uint16_t)(((uint64_t)(stackByteValue_1d) << 8) | ((uint64_t)(stackUnsignedValue_1e) & 0xFFULL))) == -1) {
              igi_subpiece16((const void *)&(parameter1), 0) = (uint16_t)parameter1 + 1;
              shortValue1 = -0x8000;
              integerValue2 = 0;
              integerValue7 = 0;
            }
            else {
              shortValue1 = ((uint16_t)(((uint64_t)(stackByteValue_1d) << 8) | ((uint64_t)(stackUnsignedValue_1e) & 0xFFULL))) + 1;
              integerValue2 = 0;
              integerValue7 = 0;
            }
          }
          else {
            shortValue1 = ((uint16_t)(((uint64_t)(stackByteValue_1d) << 8) | ((uint64_t)(stackUnsignedValue_1e) & 0xFFULL)));
            integerValue2 = ((uint32_t)(((uint64_t)(localValue_20) << 16) | ((uint64_t)(stackUnsignedValue_22) & 0xFFFFULL))) + 1;
          }
        }
        else {
          integerValue7 = ((uint32_t)(((uint64_t)(localValue_24) << 16) | ((uint64_t)(stackUnsignedValue_26) & 0xFFFFULL))) + 1;
          shortValue1 = ((uint16_t)(((uint64_t)(stackByteValue_1d) << 8) | ((uint64_t)(stackUnsignedValue_1e) & 0xFFULL)));
          integerValue2 = ((uint32_t)(((uint64_t)(localValue_20) << 16) | ((uint64_t)(stackUnsignedValue_22) & 0xFFFFULL)));
        }
      }
      localValue_24 = (int16_t)((uint32_t)integerValue7 >> 0x10);
      stackUnsignedValue_26 = (uint16_t)integerValue7;
      localValue_20 = (uint16_t)((uint32_t)integerValue2 >> 0x10);
      stackUnsignedValue_22 = (uint16_t)integerValue2;
      stackByteValue_1d = (uint8_t)((uint16_t)shortValue1 >> 8);
      stackUnsignedValue_1e = (uint8_t)shortValue1;
      if (0x7ffe < (uint16_t)parameter1) goto label_004ae5d3;
      unsignedValue6 = (uint16_t)parameter1 | unsignedValue9;
      *(uint16_t *)pointerValue4 = stackUnsignedValue_26;
      *(uint32_t *)((int32_t)pointerValue4 + 2) = ((uint32_t)(((uint64_t)(stackUnsignedValue_22) << 16) | ((uint64_t)(localValue_24) & 0xFFFFULL)));
      *(uint32_t *)((int32_t)pointerValue4 + 6) = ((uint32_t)(((uint64_t)(stackByteValue_1d) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(stackUnsignedValue_1e) << 16) | ((uint64_t)(localValue_20) & 0xFFFFULL)))) & 0xFFFFFFULL)));
    }
    *(uint16_t *)((int32_t)pointerValue4 + 10) = unsignedValue6;
  }
  else {
label_004ae5d3:
    pointerValue4[1] = 0;
    *pointerValue4 = 0;
    pointerValue4[2] = (-(uint32_t)(unsignedValue9 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}
