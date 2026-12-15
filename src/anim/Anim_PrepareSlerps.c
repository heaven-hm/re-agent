/*
 * Project I.G.I. (2000) - decompiled function 004D6D40
 *
 * Name      : Anim_PrepareSlerps
 * Module    : anim
 * Signature : void Anim_PrepareSlerps(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_PrepareSlerps(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t localValue_68;
  int32_t *localValue_64;
  int32_t localValue_60;
  uint32_t localValue_50;
  uint32_t localValue_4c;
  uint32_t localValue_48;
  uint32_t localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue2 = (&globalData_00a542f0)[parameter1 * 3];
  if (0 < integerValue2) {
    localValue_60 = (&globalData_00a53914)[parameter1 * 10];
    localValue_64 = (int32_t *)(&globalData_00a538f4)[parameter1 * 10];
    if (0 < localValue_60) {
      do {
        integerValue3 = *localValue_64;
        if ((integerValue3 != 0) && (0 < integerValue2)) {
          pointerValue7 = (int32_t *)(*(int32_t *)(integerValue3 + 0xc) + 4);
          localValue_68 = integerValue2;
          do {
            integerValue4 = pointerValue7[-1];
            if ((1 < integerValue4) && (pointerValue7[1] == 0)) {
              integerValue6 = Mem_Alloc(integerValue4 * 8,4);
              pointerValue7[1] = integerValue6;
              if (globalData_00a54678 != 0) {
                integerValue6 = Mem_Alloc(integerValue4 * 8,4);
                pointerValue7[2] = integerValue6;
              }
              if (0 < integerValue4) {
                integerValue9 = 0;
                integerValue6 = 0;
                do {
                  integerValue1 = integerValue6 + 1;
                  if ((integerValue1 % integerValue4 == 0) && ((*(uint8_t *)(integerValue3 + 7) & 0x80) == 0)) {
                    *(uint32_t *)(pointerValue7[1] + integerValue6 * 8) = 0;
                    *(uint32_t *)(pointerValue7[1] + 4 + integerValue6 * 8) = 0;
                    if (globalData_00a54678 != 0) {
                      *(uint32_t *)(pointerValue7[2] + integerValue6 * 8) = 0;
                      *(uint32_t *)(pointerValue7[2] + 4 + integerValue6 * 8) = 0;
                    }
                  }
                  else {
                    integerValue5 = *pointerValue7;
                    parameter1 = 0;
                    localValue_3c = *(uint32_t *)(integerValue9 + integerValue5);
                    localValue_38 = *(uint32_t *)(integerValue9 + 4 + integerValue5);
                    localValue_34 = *(uint32_t *)(integerValue9 + 8 + integerValue5);
                    localValue_30 = *(uint32_t *)(integerValue9 + 0xc + integerValue5);
                    localValue_2c = 0;
                    integerValue8 = (integerValue1 % integerValue4) * 0x34;
                    localValue_50 = *(uint32_t *)(integerValue8 + integerValue5);
                    localValue_4c = *(uint32_t *)(integerValue8 + 4 + integerValue5);
                    localValue_48 = *(uint32_t *)(integerValue8 + 8 + integerValue5);
                    localValue_44 = *(uint32_t *)(integerValue8 + 0xc + integerValue5);
                    integerValue5 = pointerValue7[1] + integerValue6 * 8;
                    localValue_40 = 0;
                    Quat_SlerpPrepare(&parameter1,integerValue5,integerValue5 + 4,&localValue_3c,&localValue_50);
                    if (parameter1 != 0) {
                      *(float *)(pointerValue7[1] + integerValue6 * 8) =
                           *(float *)(pointerValue7[1] + integerValue6 * 8) + 6.2831855;
                    }
                    if (globalData_00a54678 != 0) {
                      integerValue5 = *pointerValue7;
                      localValue_14 = *(uint32_t *)(integerValue9 + 0x14 + integerValue5);
                      localValue_10 = *(uint32_t *)(integerValue9 + 0x18 + integerValue5);
                      localValue_c = *(uint32_t *)(integerValue9 + 0x1c + integerValue5);
                      localValue_8 = *(uint32_t *)(integerValue9 + 0x20 + integerValue5);
                      localValue_4 = 0;
                      localValue_28 = *(uint32_t *)(integerValue8 + 0x24 + integerValue5);
                      localValue_24 = *(uint32_t *)(integerValue8 + 0x28 + integerValue5);
                      localValue_20 = *(uint32_t *)(integerValue8 + 0x2c + integerValue5);
                      localValue_1c = *(uint32_t *)(integerValue8 + 0x30 + integerValue5);
                      localValue_18 = 0;
                      integerValue5 = pointerValue7[2] + integerValue6 * 8;
                      Quat_SlerpPrepare(&parameter1,integerValue5,integerValue5 + 4,&localValue_14,&localValue_28);
                      if (parameter1 != 0) {
                        *(float *)(pointerValue7[2] + integerValue6 * 8) =
                             *(float *)(pointerValue7[2] + integerValue6 * 8) + 6.2831855;
                      }
                    }
                  }
                  integerValue9 = integerValue9 + 0x34;
                  integerValue6 = integerValue1;
                } while (integerValue1 < integerValue4);
              }
            }
            pointerValue7 = pointerValue7 + 4;
            localValue_68 = localValue_68 + -1;
          } while (localValue_68 != 0);
        }
        localValue_64 = localValue_64 + 1;
        localValue_60 = localValue_60 + -1;
      } while (localValue_60 != 0);
    }
  }
  return;
}
