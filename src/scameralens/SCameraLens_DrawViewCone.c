/*
 * Project I.G.I. (2000) - decompiled function 00442DD0
 *
 * Name      : SCameraLens_DrawViewCone
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_DrawViewCone(int32_t arg1, uint32_t arg2)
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

uint32_t SCameraLens_DrawViewCone(int32_t arg1, uint32_t arg2)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  float * fPtr6;
  double * dPtr7;
  uint8_t * uPtr8;
  float * fPtr9;
  double * dPtr10;
  uint32_t * uPtr11;
  int32_t local_2c8;
  float local_2c4;
  float local_2c0;
  uint32_t local_2bc;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  uint32_t local_2a0;
  int32_t local_29c;
  uint32_t local_298;
  double local_294;
  double local_28c;
  double local_284;
  double local_27c;
  double local_274;
  double local_26c;
  double local_264;
  double local_25c;
  double local_254;
  float local_24c [4];
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_224;
  uint32_t local_220;
  uint32_t local_21c;
  uint32_t local_218;
  uint32_t local_214;
  uint32_t local_210;
  uint32_t local_20c;
  uint32_t local_208;
  uint32_t local_204;
  float local_200;
  uint32_t local_1fc;
  uint32_t local_1f8;
  uint32_t local_1f4;
  uint32_t local_1f0;
  uint32_t local_1ec;
  uint32_t local_1e8;
  uint32_t local_1e4;
  uint32_t local_1e0;
  float local_1dc;
  uint32_t local_1d8;
  uint32_t local_1d4;
  uint32_t local_1d0;
  uint32_t local_1cc;
  uint32_t local_1c8;
  uint32_t local_1c4;
  uint32_t local_1c0;
  uint32_t local_1bc;
  uint8_t local_1b8 [4];
  int32_t local_1b4;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  uint8_t local_198 [8];
  double local_190;
  double local_188;
  double local_180;
  float * local_14c;
  int32_t local_144;
  int32_t local_140;
  uint32_t local_128 [6];
  uint8_t local_110 [268];

  local_29c = *(int32_t *)(arg1 + 0x25d0);
  if (*(char *)(local_29c + 0x170) != '\0') {
    return;
  }
  Model_GetPoint(&local_264,arg1,1);
  local_264 = local_264 + *(double *)(arg1 + 0x20);
  fPtr6 = (float *)(arg1 + 0x70);
  fPtr9 = local_24c;
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *fPtr9 = *fPtr6;
    fPtr6 = fPtr6 + 1;
    fPtr9 = fPtr9 + 1;
  }
  local_25c = local_25c + *(double *)(arg1 + 0x28);
  local_254 = local_254 + *(double *)(arg1 + 0x30);
  Mat33_ToEulerAngles(local_24c,&local_2a0,&local_298,&local_2c4);
  local_1b4 = arg1;
  local_2a0 = 0;
  local_298 = 0;
  local_2c8 = 0xc;
  local_2c0 = (float)(int32_t)*(int16_t *)(local_29c + 0x156) * 0.017453292;
  local_2c4 = local_2c0 * 0.5 + local_2c4;
  local_2c0 = local_2c0 * 0.083333336;
  uPtr5 = local_128;
  do {
    dPtr7 = &local_264;
    dPtr10 = &local_27c;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr10 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
    local_2b8 = 0.0;
    local_2a8 = 0.0;
    local_2b0 = (double)(*(float *)(local_29c + 0x158) * 4096.0);
    Matrix_SetEuler(local_24c,local_2a0,local_298,local_2c4);
    fVal1 = local_24c[0] * (float)local_2b8 +
            local_24c[1] * (float)local_2b0 + local_24c[2] * (float)local_2a8;
    local_1b0 = (double)fVal1;
    local_1a8 = (double)(local_24c[3] * (float)local_2b8 +
                        local_23c * (float)local_2b0 + local_238 * (float)local_2a8);
    local_1a0 = (double)(local_234 * (float)local_2b8 +
                        local_230 * (float)local_2b0 + local_22c * (float)local_2a8);
    fVal2 = (float)local_27c;
    dPtr7 = &local_1b0;
    dPtr10 = &local_2b8;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr10 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
    local_2b8 = (double)(fVal2 + fVal1);
    local_2b0 = local_274 + local_2b0;
    local_2a8 = local_26c + local_2a8;
    while( true ) {
      uVal3 = Game_GetEvent8(local_1b8,0xffffffff);
      uVal3 = Game_GetWorld(local_198,&local_27c,&local_2b8,1,uVal3);
      Coll_Lines(uVal3);
      if (local_140 == 0) goto label_004430f1;
      if (((local_144 == 0) || (local_14c == (float *)0x0)) || (*local_14c <= 0.0)) break;
      local_294 = local_190 - local_27c;
      local_28c = local_188 - local_274;
      local_284 = local_180 - local_26c;
      Vec3d_Normalize(&local_294);
      local_28c = local_28c * 20.48;
      local_284 = local_284 * 20.48;
      local_27c = local_294 * 20.48 + local_190;
      local_274 = local_28c + local_188;
      local_26c = local_284 + local_180;
    }
    dPtr7 = &local_190;
    dPtr10 = &local_2b8;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr10 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
label_004430f1:
    local_2c4 = local_2c4 - local_2c0;
    local_2c8 = local_2c8 + -1;
    dPtr7 = &local_2b8;
    uPtr11 = uPtr5;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr11 = *(uint32_t *)dPtr7;
      dPtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr7 + 4));
      uPtr11 = uPtr11 + 1;
    }
    uPtr5 = uPtr5 + 6;
    if (local_2c8 == 0) {
      globalData_00a84a50 = 0;
      globalData_00a84a58 = 0;
      local_284 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_284), 4)) << 32) | ((uint64_t)(&local_224) & 0xFFFFFFFFULL)));
      local_294 = 3.5;
      local_28c = 8.48798316336702e-314;
      ComputerObject_ProjectPos(&local_2c0,&local_2c8,&local_264,arg2);
      local_224 = local_2c0;
      local_220 = local_2bc;
      local_21c = 0x44051eb8;
      local_20c = 0x3f800000;
      local_208 = 0;
      local_204 = 0;
      local_210 = 0x3eb33333;
      local_218 = 0;
      local_214 = 0;
      uPtr8 = local_110;
      iVal4 = 0xb;
      do {
        ComputerObject_ProjectPos(&local_2c0,&local_2c8,uPtr8 + -0x18,arg2);
        local_200 = local_2c0;
        local_1fc = local_2bc;
        local_1f8 = 0x44051eb8;
        local_1e8 = 0x3f800000;
        local_1e4 = 0;
        local_1e0 = 0;
        local_1ec = 0x3eb33333;
        local_1f4 = 0;
        local_1f0 = 0;
        ComputerObject_ProjectPos(&local_2c0,&local_2c8,uPtr8,arg2);
        local_1dc = local_2c0;
        local_1d8 = local_2bc;
        local_1d4 = 0x44051eb8;
        local_1c4 = 0x3f800000;
        local_1c0 = 0;
        local_1bc = 0;
        local_1c8 = 0x3eb33333;
        local_1d0 = 0;
        local_1cc = 0;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_294);
        uPtr8 = uPtr8 + 0x18;
        iVal4 = iVal4 + -1;
      } while (iVal4 != 0);
      return;
    }
  } while( true );
}
