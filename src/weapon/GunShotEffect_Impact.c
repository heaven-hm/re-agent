/*
 * Project I.G.I. (2000) - decompiled function 00438440
 *
 * Name      : GunShotEffect_Impact
 * Module    : weapon
 * Signature : void GunShotEffect_Impact(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShotEffect_Impact(uint32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  char *codePointer3;
  char characterValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint16_t extraOutputRegister;
  int32_t integerValue9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  long double floatValue12;
  float afStack_6c [2];
  int32_t stackIntegerValue_64;
  int32_t stackIntegerValue_60;
  float stackFloatValue_5c;
  uint32_t stackUnsignedValue_58;
  uint32_t stackUnsignedValue_54;
  uint32_t stackUnsignedValue_50;
  int32_t stackIntegerValue_4c;
  int32_t stackIntegerValue_48;
  int32_t stackIntegerValue_44;
  int32_t *piStack_40;
  uint32_t stackUnsignedValue_3c;
  int32_t stackIntegerValue_38;
  uint32_t stackUnsignedValue_34;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  uint32_t stackArray_18 [4];
  double stackDoubleValue_8;

  pointerValue2 = (int32_t *)*parameter2;
  codePointer3 = (char *)parameter2[1];
  if (*pointerValue2 == 0) {
    integerValue9 = 0;
  }
  else {
    unsignedValue5 = BoneDynCubeObj_GetType();
    characterValue4 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(*pointerValue2 + 0x1c)) & 0xFFFFULL))),unsignedValue5);
    integerValue9 = (int32_t)characterValue4;
  }
  if ((codePointer3[1] != '\0') && (integerValue9 == 0)) {
    unsignedValue5 = Game_GetRandom(3);
    integerValue6 = Random_Int(unsignedValue5);
    FX_DebrisSpawn(*parameter2 + 8,1,0,0,0x45000000,0,0,integerValue6 + 2,0,0,codePointer3 + 0x32,&globalData_00567c74,
                   0xffffffff,2,0x46a00000,parameter2 + 2,0x3f060a92,0x43aa0000,0x442a0000,0);
  }
  if ((*pointerValue2 != 0) &&
     (((parameter2[5] != 0 && (integerValue6 = *(int32_t *)(codePointer3 + 0x58), integerValue6 != 0)) ||
      (integerValue6 = *(int32_t *)(codePointer3 + 0x5c), integerValue6 != 0)))) {
    unsignedValue7 = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*pointerValue2 + 0x1c)] != 0) {
      stackUnsignedValue_34 = *(uint32_t *)(codePointer3 + 0x54);
      stackIntegerValue_38 = integerValue6 + 0x18;
      integerValue6 = *pointerValue2;
      stackUnsignedValue_3c = 0;
      piStack_40 = pointerValue2;
      unsignedValue7 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)])
                (integerValue6,&piStack_40);
    }
  }
  if ((*codePointer3 != '\0') && (integerValue9 == 0)) {
    unsignedValue5 = Game_GetRandom();
    unsignedValue7 = Random_Next(unsignedValue5);
    if ((unsignedValue7 & 1) != 0) {
      stackUnsignedValue_58 = 0x42fe0000;
      stackUnsignedValue_54 = 0x42fe0000;
      stackUnsignedValue_50 = 0x42fe0000;
      afStack_6c[0] = 163.84;
      afStack_6c[1] = 163.84;
      stackIntegerValue_4c = integerValue9;
      stackIntegerValue_48 = integerValue9;
      stackIntegerValue_44 = integerValue9;
      unsignedValue5 = Game_GetWorld(globalData_0057be7c + 0x18,&stackIntegerValue_4c,&stackUnsignedValue_58,afStack_6c,0x48c80000,
                            0x1080000,0,0x3db60b61,0,2,0);
      unsignedValue5 = Script_FormatString(unsignedValue5);
      unsignedValue5 = Particle2D_New(unsignedValue5);
      stackDoubleValue_30 = (double)(float)pointerValue2[0xe];
      stackDoubleValue_28 = (double)(float)pointerValue2[0xf];
      stackDoubleValue_20 = (double)(float)pointerValue2[0x10];
      Vec3_Normalize(&stackDoubleValue_30);
      floatValue1 = afStack_6c[0] * 3.0;
      stackDoubleValue_30 = (double)(floatValue1 * (float)stackDoubleValue_30) + *(double *)(pointerValue2 + 2);
      stackDoubleValue_28 = (double)(floatValue1 * (float)stackDoubleValue_28) + *(double *)(pointerValue2 + 4);
      stackDoubleValue_20 = (double)(floatValue1 * (float)stackDoubleValue_20) + *(double *)(pointerValue2 + 6);
      doublePointer10 = &stackDoubleValue_30;
      unsignedPointer11 = stackArray_18;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer11 = *(uint32_t *)doublePointer10;
        doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
        unsignedPointer11 = unsignedPointer11 + 1;
      }
      stackDoubleValue_8 = (double)afStack_6c[0] * 0.25 + stackDoubleValue_20;
      stackIntegerValue_64 = integerValue9;
      stackIntegerValue_60 = integerValue9;
      stackFloatValue_5c = (float)integerValue9;
      unsignedValue8 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue8);
      stackFloatValue_5c = (float)((floatValue12 * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                         (long double)9.259259e-06);
      unsignedValue8 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue8);
      floatValue1 = (float)(floatValue12 * (long double)0.25 + (long double)0.75);
      unsignedValue8 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue8);
      Particle2D_Add(unsignedValue5,&stackDoubleValue_30,&stackIntegerValue_64,floatValue1,
                     (float)(((floatValue12 - (long double)0.5) + (floatValue12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0xf,0x1e);
      stackFloatValue_5c = stackFloatValue_5c * 1.25;
      unsignedValue8 = Game_GetRandom();
      floatValue12 = (long double)Random_Float(unsignedValue8);
      Particle2D_Add(unsignedValue5,stackArray_18,&stackIntegerValue_64,floatValue1,
                     (float)(((floatValue12 - (long double)0.5) + (floatValue12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0xf,0x1e);
    }
  }
  return;
}
