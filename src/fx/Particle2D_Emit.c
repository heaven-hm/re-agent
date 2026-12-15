/*
 * Project I.G.I. (2000) - decompiled function 004FE210
 *
 * Name      : Particle2D_Emit
 * Module    : fx
 * Signature : void Particle2D_Emit(uint32_t parameter1,uint32_t parameter2,float *parameter3,float parameter4, float parameter5,float parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Emit(uint32_t parameter1,uint32_t parameter2,float *parameter3,float parameter4, float parameter5,float parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12)
{
  float floatValue1;
  float floatValue2;
  long double floatValue3;
  long double floatValue4;
  float localValue_84;
  float localValue_80;
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_48;
  float localValue_3c;
  float localValue_30;
  int32_t localValue_2c;
  uint8_t localValue_28 [8];
  float localValue_20;
  float localValue_14;
  float localValue_8;
  int32_t localValue_4;

  localValue_84 = *parameter3;
  localValue_80 = parameter3[1];
  localValue_7c = parameter3[2];
  if (((localValue_84 != 0.0) || (localValue_80 != 0.0)) || (localValue_7c != 0.0)) {
    floatValue1 = 1.0 / SQRT(localValue_7c * localValue_7c + localValue_80 * localValue_80 + localValue_84 * localValue_84);
    localValue_84 = localValue_84 * floatValue1;
    localValue_80 = localValue_80 * floatValue1;
    localValue_7c = localValue_7c * floatValue1;
  }
  floatValue2 = 0.0;
  floatValue1 = 1.0;
  if (0.75 < ABS(localValue_84)) {
    floatValue1 = 0.0;
    floatValue2 = 1.0;
  }
  localValue_78 = floatValue2 * localValue_7c;
  localValue_74 = -(floatValue1 * localValue_7c);
  localValue_70 = floatValue1 * localValue_80 - floatValue2 * localValue_84;
  if (((localValue_78 != 0.0) || (localValue_74 != 0.0)) ||
     (localValue_6c = localValue_78, localValue_68 = localValue_74, localValue_64 = localValue_70, localValue_70 != 0.0)) {
    localValue_64 = 1.0 / SQRT(localValue_70 * localValue_70 + localValue_74 * localValue_74 + localValue_78 * localValue_78);
    localValue_6c = localValue_78 * localValue_64;
    localValue_68 = localValue_74 * localValue_64;
    localValue_64 = localValue_70 * localValue_64;
  }
  localValue_60 = localValue_68 * localValue_7c - localValue_64 * localValue_80;
  localValue_5c = -(localValue_6c * localValue_7c - localValue_64 * localValue_84);
  localValue_58 = localValue_6c * localValue_80 - localValue_68 * localValue_84;
  floatValue3 = (long double)Random_Float(&globalData_00a7a4c0);
  localValue_54 = (float)(floatValue3 * (long double)parameter4);
  floatValue3 = (long double)Random_Float(&globalData_00a7a4c0);
  Mat33_FromEulerAngles
            (localValue_28,parameter4 * 0.5 - localValue_54,0,
             (float)((long double)3.1415927 - floatValue3 * (long double)6.2831855));
  localValue_2c = localValue_4 + 2;
  localValue_48 = localValue_8 * localValue_84 + localValue_14 * localValue_6c + localValue_20 * localValue_60;
  localValue_3c = localValue_8 * localValue_80 + localValue_14 * localValue_68 + localValue_20 * localValue_5c;
  localValue_30 = localValue_8 * localValue_7c + localValue_14 * localValue_64 + localValue_20 * localValue_58;
  floatValue3 = (long double)Random_Float(&globalData_00a7a4c0);
  localValue_78 = localValue_48;
  localValue_74 = localValue_3c;
  floatValue3 = ((long double)parameter6 - (long double)parameter5) * floatValue3 + (long double)parameter5;
  floatValue4 = (long double)localValue_30;
  if (((localValue_48 != 0.0) || (localValue_3c != 0.0)) || (localValue_30 != 0.0)) {
    floatValue4 = (long double)1.0 /
            SQRT((long double)localValue_30 * (long double)localValue_30 +
                 (long double)localValue_3c * (long double)localValue_3c + (long double)localValue_48 * (long double)localValue_48);
    localValue_78 = (float)((long double)localValue_48 * floatValue4);
    localValue_74 = (float)((long double)localValue_3c * floatValue4);
    floatValue4 = floatValue4 * (long double)localValue_30;
  }
  localValue_78 = (float)((long double)localValue_78 * floatValue3);
  localValue_74 = (float)((long double)localValue_74 * floatValue3);
  localValue_70 = (float)(floatValue4 * floatValue3);
  Particle2D_Add(parameter1,parameter2,&localValue_78,parameter7,parameter8,parameter9,parameter10,parameter11,parameter12);
  return;
}
