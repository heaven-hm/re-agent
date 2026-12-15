/*
 * Project I.G.I. (2000) - decompiled function 004CC810
 *
 * Name      : Coll_LineHit
 * Module    : physics
 * Signature : uint32_t Coll_LineHit(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7,int32_t parameter8,int32_t parameter9,float parameter10,float parameter11, float parameter12,int32_t parameter13,uint32_t *parameter14,int32_t *parameter15,int32_t parameter16,float parameter17, double *parameter18,float parameter19,int32_t parameter20,uint32_t parameter21,double parameter22, double parameter23,double parameter24,int32_t parameter25,int32_t parameter26,int32_t parameter27,uint32_t parameter28, int32_t parameter29,int32_t parameter30,int32_t parameter31,int32_t parameter32,int32_t parameter33,uint32_t parameter34, uint32_t parameter35,int32_t parameter36,uint32_t parameter37,int32_t parameter38,int32_t parameter39,int32_t parameter40, int32_t parameter41,uint32_t parameter42,uint32_t parameter43,double parameter44,double parameter45, double parameter46,double parameter47,double parameter48,double parameter49,uint32_t parameter50, uint32_t parameter51,uint32_t parameter52,double parameter53,uint32_t parameter54, uint32_t parameter55,double parameter56,double parameter57,double parameter58)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LineHit(uint32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,double *parameter5, uint32_t parameter6,int32_t parameter7,int32_t parameter8,int32_t parameter9,float parameter10,float parameter11, float parameter12,int32_t parameter13,uint32_t *parameter14,int32_t *parameter15,int32_t parameter16,float parameter17, double *parameter18,float parameter19,int32_t parameter20,uint32_t parameter21,double parameter22, double parameter23,double parameter24,int32_t parameter25,int32_t parameter26,int32_t parameter27,uint32_t parameter28, int32_t parameter29,int32_t parameter30,int32_t parameter31,int32_t parameter32,int32_t parameter33,uint32_t parameter34, uint32_t parameter35,int32_t parameter36,uint32_t parameter37,int32_t parameter38,int32_t parameter39,int32_t parameter40, int32_t parameter41,uint32_t parameter42,uint32_t parameter43,double parameter44,double parameter45, double parameter46,double parameter47,double parameter48,double parameter49,uint32_t parameter50, uint32_t parameter51,uint32_t parameter52,double parameter53,uint32_t parameter54, uint32_t parameter55,double parameter56,double parameter57,double parameter58)
{
  float floatValue1;
  double doubleValue2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  uint32_t unsignedValue15;
  uint32_t *unsignedPointer16;
  uint32_t *unsignedPointer17;
  uint32_t *unsignedPointer18;
  uint32_t *unsignedPointer19;
  long double floatValue20;
  float floatValue21;
  double inputRegister;
  double inputRegister;
  double inputRegister;
  double inputRegister;
  double inputRegister;
  uint32_t inputRegister;
  uint32_t uStack00000164;
  uint32_t uStack0000017c;
  uint32_t uStack0000019c;
  float afStack_7ffffffc [536870906];
  float stackFloatValue_8;

  Unresolved_004A54A0();
  integerValue9 = parameter2[7];
  parameter16 = integerValue9;
  Coll_SaveMods();
  parameter3 = 0;
  if (*parameter5 <= *parameter4) {
    doubleValue2 = *parameter5;
  }
  else {
    doubleValue2 = *parameter4;
  }
  parameter31 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde0);
  if (parameter5[1] <= parameter4[1]) {
    doubleValue2 = parameter5[1];
  }
  else {
    doubleValue2 = parameter4[1];
  }
  parameter32 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde4);
  if (parameter5[2] <= parameter4[2]) {
    doubleValue2 = parameter5[2];
  }
  else {
    doubleValue2 = parameter4[2];
  }
  parameter33 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde8);
  if (*parameter4 <= *parameter5) {
    doubleValue2 = *parameter5;
  }
  else {
    doubleValue2 = *parameter4;
  }
  parameter25 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde0);
  if (parameter4[1] <= parameter5[1]) {
    doubleValue2 = parameter5[1];
  }
  else {
    doubleValue2 = parameter4[1];
  }
  parameter26 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde4);
  if (parameter4[2] <= parameter5[2]) {
    doubleValue2 = parameter5[2];
  }
  else {
    doubleValue2 = parameter4[2];
  }
  parameter27 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(integerValue9 + 0xde8);
  floatValue1 = (float)((long double)*parameter5 - (long double)*parameter4);
  parameter10 = floatValue1;
  floatValue21 = (float)((long double)parameter5[1] - (long double)parameter4[1]);
  parameter11 = floatValue21;
  parameter12 = (float)((long double)parameter5[2] - (long double)parameter4[2]);
  if (floatValue1 < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue21 < 0.0) {
    floatValue21 = -floatValue21;
  }
  if (0.0 <= parameter12) {
    parameter1 = parameter12;
  }
  else {
    parameter1 = -parameter12;
  }
  if ((floatValue1 <= floatValue21) || (floatValue1 <= parameter1)) {
    if (floatValue21 <= parameter1) {
      integerValue9 = 2;
      parameter7 = 2;
      if (floatValue21 < floatValue1) {
        parameter9 = 1;
        parameter8 = 0;
        goto label_004cca63;
      }
      parameter8 = 1;
    }
    else {
      integerValue9 = 1;
      parameter7 = 1;
      if (parameter1 < floatValue1) {
        parameter9 = 2;
        parameter8 = 0;
        goto label_004cca63;
      }
      parameter8 = 2;
    }
    parameter9 = 0;
  }
  else {
    integerValue9 = 0;
    parameter7 = 0;
    if (floatValue21 <= parameter1) {
      parameter9 = 1;
      parameter8 = 2;
    }
    else {
      parameter9 = 2;
      parameter8 = 1;
    }
  }
label_004cca63:
  parameter1 = (float)(uint32_t)(0.0 < parameter12);
  parameter17 = afStack_7ffffffc[integerValue9 + 0x1ffffffe];
  parameter19 = afStack_7ffffffc[parameter9 + 0x1ffffffe];
  unsignedValue5 = 0;
  integerValue9 = parameter9;
  unsignedPointer10 = &uStack0000017c;
  while( true ) {
    unsignedValue15 = (int32_t)unsignedValue5 >> 2;
    unsignedValue11 = (int32_t)unsignedValue5 >> 1;
    unsignedValue12 = unsignedValue5 & 1;
    unsignedValue5 = unsignedValue5 + 1;
    *unsignedPointer10 = (unsignedValue15 & 1 ^ (uint32_t)parameter19) << (sbyte)integerValue9 |
               (unsignedValue11 & 1 ^ (uint32_t)afStack_7ffffffc[parameter8 + 0x1ffffffe]) << (sbyte)parameter8 |
               (unsignedValue12 ^ (uint32_t)parameter17) << (sbyte)parameter7;
    if (7 < (int32_t)unsignedValue5) break;
    integerValue9 = parameter9;
    unsignedPointer10 = unsignedPointer10 + 1;
  }
  unsignedPointer10 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  unsignedPointer17 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  for (integerValue9 = 9; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer17 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer17 = unsignedPointer17 + 1;
  }
  uStack0000019c = 1;
  parameter2 = unsignedPointer10;
  do {
    if ((int32_t)(0x1e - unsignedPointer10[1]) < 0x10) {
      unsignedValue5 = unsignedPointer10[8];
      if ((&uStack0000019c)[parameter3] == 0) {
        if (((globalData_00b97d20 != 0) && (unsignedValue5 != 0)) && ((*(uint8_t *)(unsignedValue5 + 0x39) & 1) != 0)) {
          integerValue9 = *(int32_t *)(unsignedValue5 + 0x2c);
          do {
            if ((*(uint8_t *)(integerValue9 + 0x5d) & 1) != 0) {
              (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c) * 4))();
            }
            integerValue9 = *(int32_t *)(integerValue9 + 0x58);
          } while (integerValue9 != 0);
        }
        unsignedPointer10 = unsignedPointer10 + -9;
        parameter3 = parameter3 + -1;
        parameter2 = unsignedPointer10;
      }
      else {
        if (((globalData_00b97d20 != 0) && (unsignedValue5 != 0)) && ((*(uint8_t *)(unsignedValue5 + 0x38) & 0x80) != 0)) {
          integerValue9 = *(int32_t *)(unsignedValue5 + 0x2c);
          do {
            if ((*(uint8_t *)(integerValue9 + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c) * 4))();
            }
            integerValue9 = *(int32_t *)(integerValue9 + 0x58);
          } while (integerValue9 != 0);
        }
        (&uStack0000019c)[parameter3] = 0;
        unsignedPointer16 = unsignedPointer10;
        unsignedPointer18 = &parameter35;
        for (integerValue9 = 9; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *unsignedPointer18 = *unsignedPointer16;
          unsignedPointer16 = unsignedPointer16 + 1;
          unsignedPointer18 = unsignedPointer18 + 1;
        }
        parameter14 = &uStack0000017c;
        parameter4 = (double *)0x8;
        byteValue3 = *(uint8_t *)(parameter41 + 0x18);
        parameter34 = (uint32_t)byteValue3;
        do {
          parameter21 = *parameter14;
          parameter20 = *(int32_t *)(&globalData_00548060 + (parameter21 + parameter37 * 8) * 4);
          if (((uint32_t)byteValue3 & 1 << ((uint8_t)parameter20 & 0x1f)) != 0) {
            parameter28 = (uint32_t)*(uint16_t *)(parameter41 + parameter20 * 2) * 0x20 + *(int32_t *)(parameter42 + 0xc);
            unsignedValue12 = parameter35 >> 1;
            inputRegister = ((parameter21 & 1) * 2 + -1) * unsignedValue12 + parameter38;
            unsignedValue15 = ((parameter21 & 2) - 1) * unsignedValue12 + parameter39;
            unsignedValue11 = (((int32_t)parameter21 >> 1 & 2U) - 1) * unsignedValue12 + parameter40;
            if (((parameter31 <= (int32_t)(inputRegister + unsignedValue12)) &&
                ((int32_t)(inputRegister - unsignedValue12) <= parameter25)) &&
               ((parameter32 <= (int32_t)(unsignedValue15 + unsignedValue12) &&
                ((((int32_t)(unsignedValue15 - unsignedValue12) <= parameter26 &&
                  (parameter33 <= (int32_t)(unsignedValue11 + 0x4001 + unsignedValue12))) &&
                 ((int32_t)((unsignedValue11 - unsignedValue12) + -0x4001) <= parameter27)))))) {
              parameter18 = (double *)(float)unsignedValue12;
              parameter19 = (float)parameter18 + 16385.0;
              integerValue9 = inputRegister - *(int32_t *)(parameter16 + 0xde0);
              integerValue13 = unsignedValue15 - *(int32_t *)(parameter16 + 0xde4);
              parameter22 = (double)integerValue9;
              integerValue14 = unsignedValue11 - *(int32_t *)(parameter16 + 0xde8);
              parameter15 = &parameter7;
              parameter23 = (double)integerValue13;
              stackFloatValue_8 = 0.0;
              parameter24 = (double)integerValue14;
              parameter47 = (double)((float)integerValue9 - (float)parameter18);
              parameter48 = (double)((float)integerValue13 - (float)parameter18);
              parameter49 = (double)((float)integerValue14 - parameter19);
              parameter44 = (double)((float)parameter18 + (float)integerValue9);
              parameter45 = (double)((float)parameter18 + (float)integerValue13);
              parameter46 = (double)(parameter19 + (float)integerValue14);
              do {
                if (*parameter15 == 0) {
                  doubleValue2 = (double)unsignedValue12;
                  if (parameter10 < 0.0) {
                    doubleValue2 = -doubleValue2;
                  }
                  doubleValue2 = ((doubleValue2 + (double)integerValue9) - *parameter4) / (*parameter18 - *parameter4);
                  inputRegister = (parameter18[1] - parameter4[1]) * doubleValue2 + parameter4[1];
                  doubleValue2 = (parameter18[2] - parameter4[2]) * doubleValue2 + parameter4[2];
                  inputRegister = doubleValue2;
                  if ((parameter48 <= inputRegister) && (inputRegister <= parameter45)) {
joined_r0x004cd02c:
                    if (((double)((float)integerValue14 - parameter19) <= doubleValue2) &&
                       (doubleValue2 <= (double)(parameter19 + (float)integerValue14))) goto label_004cd160;
                  }
                }
                else if (*parameter15 == 1) {
                  doubleValue2 = (double)unsignedValue12;
                  if (parameter11 < 0.0) {
                    doubleValue2 = -doubleValue2;
                  }
                  doubleValue2 = ((doubleValue2 + (double)integerValue13) - parameter4[1]) / (parameter18[1] - parameter4[1]);
                  parameter53 = (*parameter18 - *parameter4) * doubleValue2 + *parameter4;
                  doubleValue2 = (parameter18[2] - parameter4[2]) * doubleValue2 + parameter4[2];
                  parameter56 = doubleValue2;
                  if ((parameter47 <= parameter53) && (parameter53 <= parameter44)) goto joined_r0x004cd02c;
                }
                else {
                  parameter13 = unsignedValue12 + 0x4001;
                  if (parameter12 < 0.0) {
                    doubleValue2 = -(double)parameter13;
                  }
                  else {
                    doubleValue2 = (double)parameter13;
                  }
                  doubleValue2 = ((doubleValue2 + (double)integerValue14) - parameter4[2]) / (parameter18[2] - parameter4[2]);
                  parameter57 = (*parameter18 - *parameter4) * doubleValue2 + *parameter4;
                  parameter58 = (parameter18[1] - parameter4[1]) * doubleValue2 + parameter4[1];
                  if ((((parameter47 <= parameter57) && (parameter57 <= parameter44)) && (parameter48 <= parameter58))
                     && (parameter58 <= parameter45)) {
label_004cd160:
                    unsignedPointer10 = parameter2 + 9;
                    parameter3 = parameter3 + 1;
                    (&uStack0000019c)[parameter3] = 1;
                    if ((int32_t)parameter37 < 4) {
                      byteValue4 = *(uint8_t *)(parameter41 + 0x10 + parameter20);
                      unsignedValue6 = (byteValue4 & 4) + (byteValue4 + parameter37 & 3);
                      unsignedValue8 = inputRegister;
                    }
                    else {
                      byteValue4 = *(uint8_t *)(parameter41 + 0x10 + parameter20);
                      unsignedValue6 = (byteValue4 & 4 ^ parameter37 & 4) + (parameter37 - byteValue4 & 3);
                      unsignedValue8 = inputRegister;
                    }
                    parameter2[0xb] = unsignedValue6;
                    parameter2[0xc] = unsignedValue8;
                    parameter2[10] = parameter36 - 1;
                    parameter2[0xe] = unsignedValue11;
                    *unsignedPointer10 = unsignedValue12;
                    parameter2[0xd] = unsignedValue15;
                    parameter2[0xf] = parameter28;
                    parameter2[0x10] = parameter42;
                    if (parameter3 == 0) {
                      unsignedValue11 = 7 - parameter21;
                    }
                    else {
                      unsignedValue11 = parameter21;
                    }
                    if ((globalData_00b97d20 == 0) || (unsignedValue5 == 0)) {
                      parameter2[0x11] = 0;
                      parameter2 = unsignedPointer10;
                    }
                    else {
                      parameter2[0x11] = *(uint32_t *)(unsignedValue5 + 0xc + unsignedValue11 * 4);
                      parameter2 = unsignedPointer10;
                    }
                    goto label_004cd129;
                  }
                }
                stackFloatValue_8 = (float)((int32_t)stackFloatValue_8 + 1);
                parameter15 = parameter15 + 1;
              } while ((int32_t)stackFloatValue_8 < 3);
            }
            unsignedPointer10 = parameter2;
          }
label_004cd129:
          parameter4 = (double *)((int32_t)parameter4 + -1);
          parameter14 = parameter14 + 1;
        } while (parameter4 != (double *)0x0);
      }
    }
    else {
      unsignedValue5 = unsignedPointer10[7];
      inputRegister = (double)(int32_t)(unsignedPointer10[3] - *(int32_t *)(unsignedValue5 + 0xde0));
      inputRegister = (double)(int32_t)(unsignedPointer10[4] - *(int32_t *)(unsignedValue5 + 0xde4));
      inputRegister = (double)(int32_t)(unsignedPointer10[5] - *(int32_t *)(unsignedValue5 + 0xde8));
      integerValue9 = Coll_LeafLineHit();
      if (integerValue9 != 0) {
        *(uint32_t *)((int32_t)parameter1 + 0x38) = parameter50;
        *(uint32_t *)((int32_t)parameter1 + 0x3c) = parameter51;
        *(uint32_t *)((int32_t)parameter1 + 0x40) = parameter52;
        unsignedPointer17 = &uStack00000164;
        unsignedPointer19 = (uint32_t *)((int32_t)parameter1 + 8);
        for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *unsignedPointer19 = *unsignedPointer17;
          unsignedPointer17 = unsignedPointer17 + 1;
          unsignedPointer19 = unsignedPointer19 + 1;
        }
        if (parameter29 == 0) {
          unsignedValue7 = 0;
        }
        else {
          unsignedValue7 = *(uint32_t *)(parameter16 + 0xd3c + parameter29 * 4);
        }
        *(uint32_t *)((int32_t)parameter1 + 0x4c) = unsignedValue7;
        if (parameter30 == 0) {
          unsignedValue7 = 0;
        }
        else {
          unsignedValue7 = *(uint32_t *)(parameter16 + 0xd3c + parameter30 * 4);
        }
        *(uint32_t *)((int32_t)parameter1 + 0x50) = unsignedValue7;
        floatValue20 = (long double)Vec3d_Distance();
        *(double *)((int32_t)parameter1 + 0x60) = (double)floatValue20;
        Coll_RestoreMods();
        return 1;
      }
      unsignedPointer10 = unsignedPointer10 + -9;
      parameter3 = parameter3 + -1;
      parameter2 = unsignedPointer10;
    }
    if (unsignedPointer10 < (uint32_t *)((int32_t)register0x00000010 + 0x39cU)) {
      Coll_RestoreMods();
      return 0;
    }
  } while( true );
}
