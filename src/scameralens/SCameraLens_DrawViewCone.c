/*
 * Project I.G.I. (2000) - decompiled function 00442DD0
 *
 * Name      : SCameraLens_DrawViewCone
 * Module    : scameralens
 * Signature : void SCameraLens_DrawViewCone(SCameraLens * sCameraLens, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_DrawViewCone(SCameraLens * sCameraLens, void * dataPtr)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  float floatValue2;
  uint32_t event8;
  int32_t intValue4;
  uint32_t * uintPtr5;
  float * floatPtr6;
  double * doublePtr7;
  uint8_t * uintPtr8;
  float * floatPtr9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  int32_t localVar_2c8;
  float localVar_2c4;
  float localVar_2c0;
  uint32_t localVar_2bc;
  double localVar_2b8;
  double localVar_2b0;
  double localVar_2a8;
  uint32_t localVar_2a0;
  int32_t localVar_29c;
  uint32_t localVar_298;
  double localVar_294;
  double localVar_28c;
  double localVar_284;
  double localVar_27c;
  double localVar_274;
  double localVar_26c;
  double localVar_264;
  double localVar_25c;
  double localVar_254;
  float localVar_24c [4];
  float localVar_23c;
  float localVar_238;
  float localVar_234;
  float localVar_230;
  float localVar_22c;
  float localVar_224;
  uint32_t localVar_220;
  uint32_t localVar_21c;
  uint32_t localVar_218;
  uint32_t localVar_214;
  uint32_t localVar_210;
  uint32_t localVar_20c;
  uint32_t localVar_208;
  uint32_t localVar_204;
  float localVar_200;
  uint32_t localVar_1fc;
  uint32_t localVar_1f8;
  uint32_t localVar_1f4;
  uint32_t localVar_1f0;
  uint32_t localVar_1ec;
  uint32_t localVar_1e8;
  uint32_t localVar_1e4;
  uint32_t localVar_1e0;
  float localVar_1dc;
  uint32_t localVar_1d8;
  uint32_t localVar_1d4;
  uint32_t localVar_1d0;
  uint32_t localVar_1cc;
  uint32_t localVar_1c8;
  uint32_t localVar_1c4;
  uint32_t localVar_1c0;
  uint32_t localVar_1bc;
  uint8_t localVar_1b8 [4];
  int32_t localVar_1b4;
  double localVar_1b0;
  double localVar_1a8;
  double localVar_1a0;
  uint8_t localVar_198 [8];
  double localVar_190;
  double localVar_188;
  double localVar_180;
  float * localVar_14c;
  int32_t localVar_144;
  int32_t localVar_140;
  uint32_t localVar_128 [6];
  uint8_t localVar_110 [268];

  localVar_29c = *(int32_t *)(length + 0x25d0);
  if (*(char *)(localVar_29c + 0x170) != '\0') {
    return;
  }
  Model_GetPoint((int *)(uintptr_t)(&localVar_264), (ModelTask *)(uintptr_t)(length), (int)(1));
  localVar_264 = localVar_264 + *(double *)(length + 0x20);
  floatPtr6 = (float *)(length + 0x70);
  floatPtr9 = localVar_24c;
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *floatPtr9 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  localVar_25c = localVar_25c + *(double *)(length + 0x28);
  localVar_254 = localVar_254 + *(double *)(length + 0x30);
  Matrix_GetEuler((const Matrix *)(uintptr_t)(localVar_24c), (float *)(uintptr_t)(&localVar_2a0), (float *)(uintptr_t)(&localVar_298), (float *)(uintptr_t)(&localVar_2c4));
  localVar_1b4 = length;
  localVar_2a0 = 0;
  localVar_298 = 0;
  localVar_2c8 = 0xc;
  localVar_2c0 = (float)(int32_t)*(int16_t *)(localVar_29c + 0x156) * 0.017453292;
  localVar_2c4 = localVar_2c0 * 0.5 + localVar_2c4;
  localVar_2c0 = localVar_2c0 * 0.083333336;
  uintPtr5 = localVar_128;
  do {
    doublePtr7 = &localVar_264;
    doublePtr10 = &localVar_27c;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
    localVar_2b8 = 0.0;
    localVar_2a8 = 0.0;
    localVar_2b0 = (double)(*(float *)(localVar_29c + 0x158) * 4096.0);
    Matrix_SetEuler((Matrix *)(uintptr_t)(localVar_24c), (float)(localVar_2a0), (float)(localVar_298), (float)(localVar_2c4));
    floatValue1 = localVar_24c[0] * (float)localVar_2b8 +
            localVar_24c[1] * (float)localVar_2b0 + localVar_24c[2] * (float)localVar_2a8;
    localVar_1b0 = (double)floatValue1;
    localVar_1a8 = (double)(localVar_24c[3] * (float)localVar_2b8 +
                        localVar_23c * (float)localVar_2b0 + localVar_238 * (float)localVar_2a8);
    localVar_1a0 = (double)(localVar_234 * (float)localVar_2b8 +
                        localVar_230 * (float)localVar_2b0 + localVar_22c * (float)localVar_2a8);
    floatValue2 = (float)localVar_27c;
    doublePtr7 = &localVar_1b0;
    doublePtr10 = &localVar_2b8;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
    localVar_2b8 = (double)(floatValue2 + floatValue1);
    localVar_2b0 = localVar_274 + localVar_2b0;
    localVar_2a8 = localVar_26c + localVar_2a8;
    while( true ) {
      event8 = Game_GetEvent8(localVar_1b8,0xffffffff);
      event8 = Game_GetWorld(localVar_198,&localVar_27c,&localVar_2b8,1,event8);
      Coll_Lines(event8);
      if (localVar_140 == 0) goto label_004430f1;
      if (((localVar_144 == 0) || (localVar_14c == (float *)0x0)) || (*localVar_14c <= 0.0)) break;
      localVar_294 = localVar_190 - localVar_27c;
      localVar_28c = localVar_188 - localVar_274;
      localVar_284 = localVar_180 - localVar_26c;
      Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_294));
      localVar_28c = localVar_28c * 20.48;
      localVar_284 = localVar_284 * 20.48;
      localVar_27c = localVar_294 * 20.48 + localVar_190;
      localVar_274 = localVar_28c + localVar_188;
      localVar_26c = localVar_284 + localVar_180;
    }
    doublePtr7 = &localVar_190;
    doublePtr10 = &localVar_2b8;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
label_004430f1:
    localVar_2c4 = localVar_2c4 - localVar_2c0;
    localVar_2c8 = localVar_2c8 + -1;
    doublePtr7 = &localVar_2b8;
    uintPtr11 = uintPtr5;
    for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr11 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      uintPtr11 = uintPtr11 + 1;
    }
    uintPtr5 = uintPtr5 + 6;
    if (localVar_2c8 == 0) {
      globalData_00a84a50 = 0;
      globalData_00a84a58 = 0;
      localVar_284 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_284), 4)) << 32) | ((uint64_t)(&localVar_224) & 0xFFFFFFFFULL)));
      localVar_294 = 3.5;
      localVar_28c = 8.48798316336702e-314;
      ComputerObject_ProjectPos((float *)(uintptr_t)(&localVar_2c0), (float *)(uintptr_t)(&localVar_2c8), (Vec3d *)(uintptr_t)(&localVar_264), (MapQuery *)(uintptr_t)(arg));
      localVar_224 = localVar_2c0;
      localVar_220 = localVar_2bc;
      localVar_21c = 0x44051eb8;
      localVar_20c = 0x3f800000;
      localVar_208 = 0;
      localVar_204 = 0;
      localVar_210 = 0x3eb33333;
      localVar_218 = 0;
      localVar_214 = 0;
      uintPtr8 = localVar_110;
      intValue4 = 0xb;
      do {
        ComputerObject_ProjectPos((float *)(uintptr_t)(&localVar_2c0), (float *)(uintptr_t)(&localVar_2c8), (Vec3d *)(uintptr_t)(uintPtr8 + -0x18), (MapQuery *)(uintptr_t)(arg));
        localVar_200 = localVar_2c0;
        localVar_1fc = localVar_2bc;
        localVar_1f8 = 0x44051eb8;
        localVar_1e8 = 0x3f800000;
        localVar_1e4 = 0;
        localVar_1e0 = 0;
        localVar_1ec = 0x3eb33333;
        localVar_1f4 = 0;
        localVar_1f0 = 0;
        ComputerObject_ProjectPos((float *)(uintptr_t)(&localVar_2c0), (float *)(uintptr_t)(&localVar_2c8), (Vec3d *)(uintptr_t)(uintPtr8), (MapQuery *)(uintptr_t)(arg));
        localVar_1dc = localVar_2c0;
        localVar_1d8 = localVar_2bc;
        localVar_1d4 = 0x44051eb8;
        localVar_1c4 = 0x3f800000;
        localVar_1c0 = 0;
        localVar_1bc = 0;
        localVar_1c8 = 0x3eb33333;
        localVar_1d0 = 0;
        localVar_1cc = 0;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_294);
        uintPtr8 = uintPtr8 + 0x18;
        intValue4 = intValue4 + -1;
      } while (intValue4 != 0);
      return;
    }
  } while( true );

}
