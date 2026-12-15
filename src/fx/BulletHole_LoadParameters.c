/*
 * Project I.G.I. (2000) - decompiled function 0047E0C0
 *
 * Name      : BulletHole_LoadParameters
 * Module    : fx
 * Signature : void BulletHole_LoadParameters(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_LoadParameters(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t *pointerValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  uint16_t unsignedValue14;
  uint16_t extraOutputRegister;
  float *floatPointer13;
  uint32_t unsignedValue15;
  int32_t stackIntegerValue_34;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue1 = *parameter2;
  integerValue12 = 0;
  stackUnsignedValue_28 = 0x3f800000;
  stackUnsignedValue_24 = 0;
  stackUnsignedValue_20 = 0;
  stackUnsignedValue_1c = 0;
  stackUnsignedValue_18 = 0x3f800000;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0x3f800000;
  stackUnsignedValue_4 = 0;
  if (0 < globalData_005c1110) {
    pointerValue8 = globalData_005c110c;
    do {
      integerValue2 = *(int32_t *)(*pointerValue8 * globalData_005c1118 + globalData_005c1108);
      if (*(int32_t *)(integerValue2 + 0xe130) == parameter1) {
        integerValue12 = *(int32_t *)(integerValue2 + 0x44e0);
        if (-1 < integerValue12) {
          floatPointer13 = (float *)(integerValue2 + 0x28 + integerValue12 * 0x58);
          do {
            if ((floatPointer13[0x10] != -NAN) &&
               (floatValue5 = floatPointer13[3] - *(float *)(integerValue1 + 0x28),
               floatValue7 = floatPointer13[2] - *(float *)(integerValue1 + 0x24),
               floatValue6 = floatPointer13[1] - *(float *)(integerValue1 + 0x20),
               floatValue5 * floatValue5 + floatValue7 * floatValue7 + floatValue6 * floatValue6 <
               floatPointer13[0x12] * 1.5 * floatPointer13[0x12] * 1.5)) {
              if ((*(float *)(integerValue1 + 0x2c) != 0.0) ||
                 ((*(float *)(integerValue1 + 0x30) != 0.0 || (*(float *)(integerValue1 + 0x34) != 0.0)))) {
                floatValue5 = 1.0 / SQRT(*(float *)(integerValue1 + 0x34) * *(float *)(integerValue1 + 0x34) +
                                   *(float *)(integerValue1 + 0x30) * *(float *)(integerValue1 + 0x30) +
                                   *(float *)(integerValue1 + 0x2c) * *(float *)(integerValue1 + 0x2c));
                *(float *)(integerValue1 + 0x2c) = *(float *)(integerValue1 + 0x2c) * floatValue5;
                *(float *)(integerValue1 + 0x30) = *(float *)(integerValue1 + 0x30) * floatValue5;
                *(float *)(integerValue1 + 0x34) = *(float *)(integerValue1 + 0x34) * floatValue5;
              }
              if (((floatPointer13[-2] != 0.0) || (floatPointer13[-1] != 0.0)) || (*floatPointer13 != 0.0)) {
                floatValue5 = 1.0 / SQRT(floatPointer13[-2] * floatPointer13[-2] +
                                   *floatPointer13 * *floatPointer13 + floatPointer13[-1] * floatPointer13[-1]);
                floatPointer13[-2] = floatPointer13[-2] * floatValue5;
                floatPointer13[-1] = floatPointer13[-1] * floatValue5;
                *floatPointer13 = *floatPointer13 * floatValue5;
              }
              if (0.9 < floatPointer13[-1] * *(float *)(integerValue1 + 0x30) +
                        *(float *)(integerValue1 + 0x34) * *floatPointer13 + *(float *)(integerValue1 + 0x2c) * floatPointer13[-2]
                 ) {
                return;
              }
            }
            integerValue12 = integerValue12 + -1;
            floatPointer13 = floatPointer13 + -0x16;
          } while (-1 < integerValue12);
        }
        integerValue12 = *(int32_t *)(integerValue2 + 0x44e8) + -1;
        if (*(int32_t *)(integerValue2 + 0x44e0) < integerValue12) {
          floatPointer13 = (float *)(integerValue2 + 0x28 + integerValue12 * 0x58);
          do {
            if ((floatPointer13[0x10] != -NAN) &&
               (floatValue5 = floatPointer13[3] - *(float *)(integerValue1 + 0x28),
               floatValue7 = floatPointer13[2] - *(float *)(integerValue1 + 0x24),
               floatValue6 = floatPointer13[1] - *(float *)(integerValue1 + 0x20),
               floatValue5 * floatValue5 + floatValue7 * floatValue7 + floatValue6 * floatValue6 <
               floatPointer13[0x12] * 1.5 * floatPointer13[0x12] * 1.5)) {
              if ((*(float *)(integerValue1 + 0x2c) != 0.0) ||
                 ((*(float *)(integerValue1 + 0x30) != 0.0 || (*(float *)(integerValue1 + 0x34) != 0.0)))) {
                floatValue5 = 1.0 / SQRT(*(float *)(integerValue1 + 0x34) * *(float *)(integerValue1 + 0x34) +
                                   *(float *)(integerValue1 + 0x30) * *(float *)(integerValue1 + 0x30) +
                                   *(float *)(integerValue1 + 0x2c) * *(float *)(integerValue1 + 0x2c));
                *(float *)(integerValue1 + 0x2c) = *(float *)(integerValue1 + 0x2c) * floatValue5;
                *(float *)(integerValue1 + 0x30) = *(float *)(integerValue1 + 0x30) * floatValue5;
                *(float *)(integerValue1 + 0x34) = *(float *)(integerValue1 + 0x34) * floatValue5;
              }
              if (((floatPointer13[-2] != 0.0) || (floatPointer13[-1] != 0.0)) || (*floatPointer13 != 0.0)) {
                floatValue5 = 1.0 / SQRT(floatPointer13[-1] * floatPointer13[-1] +
                                   floatPointer13[-2] * floatPointer13[-2] + *floatPointer13 * *floatPointer13);
                floatPointer13[-2] = floatPointer13[-2] * floatValue5;
                floatPointer13[-1] = floatPointer13[-1] * floatValue5;
                *floatPointer13 = *floatPointer13 * floatValue5;
              }
              if (0.9 < floatPointer13[-2] * *(float *)(integerValue1 + 0x2c) +
                        *(float *)(integerValue1 + 0x30) * floatPointer13[-1] + *(float *)(integerValue1 + 0x34) * *floatPointer13
                 ) {
                return;
              }
            }
            integerValue12 = integerValue12 + -1;
            floatPointer13 = floatPointer13 + -0x16;
          } while (*(int32_t *)(integerValue2 + 0x44e0) < integerValue12);
        }
        integerValue12 = *(int32_t *)(integerValue2 + 0x44e8);
        if (integerValue12 == 200) {
          integerValue12 = *(int32_t *)(integerValue2 + 0x44e4);
          *(int32_t *)(integerValue2 + 0x44e0) = integerValue12;
          integerValue10 = integerValue12 + 1;
          *(int32_t *)(integerValue2 + 0x44e4) = integerValue10;
          stackIntegerValue_34 = integerValue2 + 0x20 + integerValue12 * 0x58;
          if (199 < integerValue10) {
            integerValue10 = integerValue12 + -199;
          }
          *(int32_t *)(integerValue2 + 0x44e4) = integerValue10;
          integerValue12 = *(int32_t *)(stackIntegerValue_34 + 0x54);
          if (integerValue12 != 0) {
            integerValue10 = globalData_005c1134;
            do {
              integerValue4 = *(int32_t *)(integerValue12 + integerValue10);
              integerValue12 = *(int32_t *)(integerValue12 + 0x3c);
              globalData_005c1128 = globalData_005c1128 + -1;
              if (integerValue4 != globalData_005c1128) {
                integerValue11 = *(int32_t *)(globalData_005c1124 + globalData_005c1128 * 4) * globalData_005c1130 + globalData_005c1120;
                integerValue10 = *(int32_t *)(integerValue11 + integerValue10);
                unsignedValue9 = *(uint32_t *)(globalData_005c1124 + integerValue4 * 4);
                *(uint32_t *)(globalData_005c1124 + integerValue4 * 4) =
                     *(uint32_t *)(globalData_005c1124 + integerValue10 * 4);
                *(uint32_t *)(globalData_005c1124 + integerValue10 * 4) = unsignedValue9;
                *(int32_t *)(integerValue11 + globalData_005c1134) = integerValue4;
                integerValue10 = globalData_005c1134;
              }
            } while (integerValue12 != 0);
          }
        }
        else {
          *(int32_t *)(integerValue2 + 0x44e0) = integerValue12;
          *(int32_t *)(integerValue2 + 0x44e8) = integerValue12 + 1;
          stackIntegerValue_34 = integerValue2 + 0x20 + integerValue12 * 0x58;
        }
        BulletHole_Place(parameter1 + 0x20,&stackUnsignedValue_28,integerValue2,stackIntegerValue_34,integerValue1,0,parameter2[2],parameter2[3]);
        unsignedValue9 = Timer_Now();
        *(uint32_t *)(integerValue2 + 0xe144) = unsignedValue9;
        return;
      }
      integerValue12 = integerValue12 + 1;
      pointerValue8 = pointerValue8 + 1;
    } while (integerValue12 < globalData_005c1110);
  }
  unsignedValue14 = (uint16_t)((uint32_t)integerValue12 >> 0x10);
  if (globalData_005c1110 == globalData_005c1114) {
    integerValue12 = 0;
    unsignedValue15 = 0xffffffff;
    if (0 < globalData_005c1110) {
      stackIntegerValue_34 = globalData_005c1110;
      pointerValue8 = globalData_005c110c;
      do {
        integerValue2 = *(int32_t *)(globalData_005c1118 * *pointerValue8 + globalData_005c1108);
        unsignedValue3 = *(uint32_t *)(integerValue2 + 0xe144);
        if (unsignedValue3 <= unsignedValue15) {
          unsignedValue15 = unsignedValue3;
          integerValue12 = integerValue2;
        }
        pointerValue8 = pointerValue8 + 1;
        stackIntegerValue_34 = stackIntegerValue_34 + -1;
      } while (stackIntegerValue_34 != 0);
    }
    QTask_FindType(integerValue12);
    unsignedValue14 = extraOutputRegister;
  }
  integerValue12 = Object_Create(parameter1,((uint32_t)(((uint64_t)(unsignedValue14) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),0);
  pointerValue8 = (int32_t *)(globalData_005c110c[globalData_005c1110] * globalData_005c1118 + globalData_005c1108);
  *(int32_t *)((int32_t)pointerValue8 + globalData_005c111c) = globalData_005c1110;
  globalData_005c1110 = globalData_005c1110 + 1;
  *(int32_t **)(integerValue12 + 0xe134) = pointerValue8;
  *pointerValue8 = integerValue12;
  *(int32_t *)(integerValue12 + 0xe130) = parameter1;
  unsignedValue9 = Game_GetWorld(integerValue12,parameter1 + 0x20,&stackUnsignedValue_28,integerValue12 + 0x44ec,0,0,0,1,0,0);
  unsignedValue9 = PolyList_New(unsignedValue9);
  *(uint32_t *)(integerValue12 + 0xe12c) = unsignedValue9;
  PolyList_SetUnusedMode(unsignedValue9,2);
  *(uint32_t *)(integerValue12 + 0x44e0) = 0;
  *(uint32_t *)(integerValue12 + 0x44e4) = 0;
  *(uint32_t *)(integerValue12 + 0x44e8) = 1;
  BulletHole_Place(parameter1 + 0x20,&stackUnsignedValue_28,integerValue12,integerValue12 + 0x20,integerValue1,0,parameter2[2],parameter2[3]);
  unsignedValue9 = Timer_Now();
  *(uint32_t *)(integerValue12 + 0xe144) = unsignedValue9;
  return;
}
