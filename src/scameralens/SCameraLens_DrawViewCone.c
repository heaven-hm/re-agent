/*
 * Project I.G.I. (2000) - decompiled function 00442DD0
 *
 * Name      : SCameraLens_DrawViewCone
 * Module    : scameralens
 * Signature : void SCameraLens_DrawViewCone(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_DrawViewCone(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  float *floatPointer6;
  double *doublePointer7;
  uint8_t *unsignedPointer8;
  float *floatPointer9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  int32_t localValue_2c8;
  float localValue_2c4;
  float localValue_2c0;
  uint32_t localValue_2bc;
  double localValue_2b8;
  double localValue_2b0;
  double localValue_2a8;
  uint32_t localValue_2a0;
  int32_t localValue_29c;
  uint32_t localValue_298;
  double localValue_294;
  double localValue_28c;
  double localValue_284;
  double localValue_27c;
  double localValue_274;
  double localValue_26c;
  double localValue_264;
  double localValue_25c;
  double localValue_254;
  float localValue_24c [4];
  float localValue_23c;
  float localValue_238;
  float localValue_234;
  float localValue_230;
  float localValue_22c;
  float localValue_224;
  uint32_t localValue_220;
  uint32_t localValue_21c;
  uint32_t localValue_218;
  uint32_t localValue_214;
  uint32_t localValue_210;
  uint32_t localValue_20c;
  uint32_t localValue_208;
  uint32_t localValue_204;
  float localValue_200;
  uint32_t localValue_1fc;
  uint32_t localValue_1f8;
  uint32_t localValue_1f4;
  uint32_t localValue_1f0;
  uint32_t localValue_1ec;
  uint32_t localValue_1e8;
  uint32_t localValue_1e4;
  uint32_t localValue_1e0;
  float localValue_1dc;
  uint32_t localValue_1d8;
  uint32_t localValue_1d4;
  uint32_t localValue_1d0;
  uint32_t localValue_1cc;
  uint32_t localValue_1c8;
  uint32_t localValue_1c4;
  uint32_t localValue_1c0;
  uint32_t localValue_1bc;
  uint8_t localValue_1b8 [4];
  int32_t localValue_1b4;
  double localValue_1b0;
  double localValue_1a8;
  double localValue_1a0;
  uint8_t localValue_198 [8];
  double localValue_190;
  double localValue_188;
  double localValue_180;
  float *localValue_14c;
  int32_t localValue_144;
  int32_t localValue_140;
  uint32_t localValue_128 [6];
  uint8_t localValue_110 [268];

  localValue_29c = *(int32_t *)(parameter1 + 0x25d0);
  if (*(char *)(localValue_29c + 0x170) != '\0') {
    return;
  }
  WeaponType_UpdateAnim(&localValue_264,parameter1,1);
  localValue_264 = localValue_264 + *(double *)(parameter1 + 0x20);
  floatPointer6 = (float *)(parameter1 + 0x70);
  floatPointer9 = localValue_24c;
  for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer9 = *floatPointer6;
    floatPointer6 = floatPointer6 + 1;
    floatPointer9 = floatPointer9 + 1;
  }
  localValue_25c = localValue_25c + *(double *)(parameter1 + 0x28);
  localValue_254 = localValue_254 + *(double *)(parameter1 + 0x30);
  Mat33_ToEulerAngles(localValue_24c,&localValue_2a0,&localValue_298,&localValue_2c4);
  localValue_1b4 = parameter1;
  localValue_2a0 = 0;
  localValue_298 = 0;
  localValue_2c8 = 0xc;
  localValue_2c0 = (float)(int32_t)*(int16_t *)(localValue_29c + 0x156) * 0.017453292;
  localValue_2c4 = localValue_2c0 * 0.5 + localValue_2c4;
  localValue_2c0 = localValue_2c0 * 0.083333336;
  unsignedPointer5 = localValue_128;
  do {
    doublePointer7 = &localValue_264;
    doublePointer10 = &localValue_27c;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
    localValue_2b8 = 0.0;
    localValue_2a8 = 0.0;
    localValue_2b0 = (double)(*(float *)(localValue_29c + 0x158) * 4096.0);
    Mat33_FromEulerAngles(localValue_24c,localValue_2a0,localValue_298,localValue_2c4);
    floatValue1 = localValue_24c[0] * (float)localValue_2b8 +
            localValue_24c[1] * (float)localValue_2b0 + localValue_24c[2] * (float)localValue_2a8;
    localValue_1b0 = (double)floatValue1;
    localValue_1a8 = (double)(localValue_24c[3] * (float)localValue_2b8 +
                        localValue_23c * (float)localValue_2b0 + localValue_238 * (float)localValue_2a8);
    localValue_1a0 = (double)(localValue_234 * (float)localValue_2b8 +
                        localValue_230 * (float)localValue_2b0 + localValue_22c * (float)localValue_2a8);
    floatValue2 = (float)localValue_27c;
    doublePointer7 = &localValue_1b0;
    doublePointer10 = &localValue_2b8;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
    localValue_2b8 = (double)(floatValue2 + floatValue1);
    localValue_2b0 = localValue_274 + localValue_2b0;
    localValue_2a8 = localValue_26c + localValue_2a8;
    while( true ) {
      unsignedValue3 = Game_GetEvent8(localValue_1b8,0xffffffff);
      unsignedValue3 = Game_GetWorld(localValue_198,&localValue_27c,&localValue_2b8,1,unsignedValue3);
      Coll_Lines(unsignedValue3);
      if (localValue_140 == 0) goto label_004430f1;
      if (((localValue_144 == 0) || (localValue_14c == (float *)0x0)) || (*localValue_14c <= 0.0)) break;
      localValue_294 = localValue_190 - localValue_27c;
      localValue_28c = localValue_188 - localValue_274;
      localValue_284 = localValue_180 - localValue_26c;
      Vec3_Normalize(&localValue_294);
      localValue_28c = localValue_28c * 20.48;
      localValue_284 = localValue_284 * 20.48;
      localValue_27c = localValue_294 * 20.48 + localValue_190;
      localValue_274 = localValue_28c + localValue_188;
      localValue_26c = localValue_284 + localValue_180;
    }
    doublePointer7 = &localValue_190;
    doublePointer10 = &localValue_2b8;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    }
label_004430f1:
    localValue_2c4 = localValue_2c4 - localValue_2c0;
    localValue_2c8 = localValue_2c8 + -1;
    doublePointer7 = &localValue_2b8;
    unsignedPointer11 = unsignedPointer5;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer11 = *(uint32_t *)doublePointer7;
      doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
      unsignedPointer11 = unsignedPointer11 + 1;
    }
    unsignedPointer5 = unsignedPointer5 + 6;
    if (localValue_2c8 == 0) {
      globalData_00a84a50 = 0;
      globalData_00a84a58 = 0;
      localValue_284 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_284), 4)) << 32) | ((uint64_t)(&localValue_224) & 0xFFFFFFFFULL)));
      localValue_294 = 3.5;
      localValue_28c = 8.48798316336702e-314;
      ComputerObject_ProjectPos(&localValue_2c0,&localValue_2c8,&localValue_264,parameter2);
      localValue_224 = localValue_2c0;
      localValue_220 = localValue_2bc;
      localValue_21c = 0x44051eb8;
      localValue_20c = 0x3f800000;
      localValue_208 = 0;
      localValue_204 = 0;
      localValue_210 = 0x3eb33333;
      localValue_218 = 0;
      localValue_214 = 0;
      unsignedPointer8 = localValue_110;
      integerValue4 = 0xb;
      do {
        ComputerObject_ProjectPos(&localValue_2c0,&localValue_2c8,unsignedPointer8 + -0x18,parameter2);
        localValue_200 = localValue_2c0;
        localValue_1fc = localValue_2bc;
        localValue_1f8 = 0x44051eb8;
        localValue_1e8 = 0x3f800000;
        localValue_1e4 = 0;
        localValue_1e0 = 0;
        localValue_1ec = 0x3eb33333;
        localValue_1f4 = 0;
        localValue_1f0 = 0;
        ComputerObject_ProjectPos(&localValue_2c0,&localValue_2c8,unsignedPointer8,parameter2);
        localValue_1dc = localValue_2c0;
        localValue_1d8 = localValue_2bc;
        localValue_1d4 = 0x44051eb8;
        localValue_1c4 = 0x3f800000;
        localValue_1c0 = 0;
        localValue_1bc = 0;
        localValue_1c8 = 0x3eb33333;
        localValue_1d0 = 0;
        localValue_1cc = 0;
        (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_294);
        unsignedPointer8 = unsignedPointer8 + 0x18;
        integerValue4 = integerValue4 + -1;
      } while (integerValue4 != 0);
      return;
    }
  } while( true );
}
