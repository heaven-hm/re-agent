/*
 * Project I.G.I. (2000) - decompiled function 0049EC70
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Rigid
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_DrawSortedFaceGroup_Rigid(double *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3DRender_DrawSortedFaceGroup_Rigid(double *arg1)
{
  double dVal1;
  double dVal2;
  double dVal3;
  uint32_t uVal4;
  int32_t iVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  int32_t iVal9;
  double * dPtr10;
  uint32_t * uPtr11;
  float * fPtr12;
  uint32_t * uPtr13;
  int32_t ** ptrptrVal14;
  long double fVal15;
  int32_t * ptrVal16;
  uint32_t * uPtr17;
  float stackF_26c;
  int32_t * piStack_268;
  float stackF_264;
  float stackF_260;
  int32_t * piStack_25c;
  double * stackDPtr_258;
  float stackF_254;
  int32_t * piStack_250;
  float stackF_24c;
  float stackF_248;
  int32_t * piStack_244;
  float stackF_240;
  float stackF_23c;
  int32_t * piStack_238;
  uint32_t stackU_234;
  uint32_t stackU_230;
  int32_t * piStack_22c;
  uint32_t stackU_228;
  int32_t * apiStack_224 [8];
  double stackD_1f4;
  uint64_t stackU_1ec;
  uint64_t stackU_1e4;
  float stackF_1dc;
  float stackF_1d8;
  uint32_t stackU_1c4;
  uint32_t stackU_1ac;
  uint8_t stackArr_170 [8];
  uint8_t stackArr_168 [44];
  uint32_t stackArr_13c [79];

  apiStack_224[7] = *(int32_t **)(arg1 + 0xc);
  uVal4 = *(uint32_t *)(arg1 + 10);
  apiStack_224[5] = (int32_t *)0x49ec92;
  apiStack_224[6] = (int32_t *)uVal4;
  stackU_1ac = uVal4;
  ModelLod_LoadTexAnimState();
  apiStack_224[4] = (int32_t *)0x49ec98;
  apiStack_224[5] = (int32_t *)uVal4;
  ModelLod_ApplyTexAnims();
  iVal5 = *(int32_t *)(arg1 + 0xb);
  stackU_1ec = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x54))) << 32) | ((uint64_t)((uint32_t)stackU_1ec) & 0xFFFFFFFFULL)));
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x49eccb;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))();
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007ac09c) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_007ac09c;
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x49ecf3;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007ac09c * 4))();
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007234b8) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_007234b8;
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x49ed1a;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007234b8 * 4))();
  }
  if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
    *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x49ed41;
    (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
  }
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  if ((*(uint8_t *)(iVal5 + 0x18) & 1) == 0) {
    apiStack_224[7] = (int32_t *)0x1;
    apiStack_224[6] = (int32_t *)0x89;
    apiStack_224[5] = globalData_005ca114;
    apiStack_224[4] = (int32_t *)0x49edd2;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    apiStack_224[4] = (int32_t *)0x4;
    apiStack_224[3] = (int32_t *)0x1;
    apiStack_224[2] = (int32_t *)0x0;
    apiStack_224[1] = globalData_005ca114;
    apiStack_224[0] = (int32_t *)0x49ede6;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    apiStack_224[0] = (int32_t *)0x1;
    stackU_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackU_230 = 0x49edf5;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackU_230 = 5;
    stackU_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackF_23c = 6.789375e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_23c = 8.40779e-45;
    stackF_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackF_248 = 6.789396e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    iVal9 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(arg1 + 10) + 0xc) + 0xc));
    stackF_23c = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x24)) * *(float *)(iVal9 + 0x30) +
                 *(float *)(arg1 + 5) * *(float *)(iVal9 + 0x34) +
                 *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c)) * *(float *)(iVal9 + 0x38);
    piStack_238 = (int32_t *)(uintptr_t)(int64_t)((*(float *)(arg1 + 6) * *(float *)(iVal9 + 0x30) +
                         *(float *)((int32_t)arg1 + 0x34) * *(float *)(iVal9 + 0x34) +
                         *(float *)(arg1 + 7) * *(float *)(iVal9 + 0x38)));
    stackD_1f4 = (double)(*(float *)(arg1 + 3) * *(float *)(iVal9 + 0x30) +
                          *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1c)) * *(float *)(iVal9 + 0x34) +
                          *(float *)(arg1 + 4) * *(float *)(iVal9 + 0x38) + (float)*arg1);
    stackU_1ec = (double)(stackF_23c + (float)arg1[1]);
    stackU_1e4 = (double)(igi_pointer_float(piStack_238) + (float)arg1[2]);
    stackDPtr_258 = &stackD_1f4;
    stackF_254 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 10) + 0xc) + 0xc) + 0x3c));
    piStack_25c = (int32_t *)0x49ee96;
    Fog_SetRange();
  }
  else {
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x89;
    apiStack_224[5] = globalData_005ca114;
    apiStack_224[4] = (int32_t *)0x49ed72;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    apiStack_224[4] = (int32_t *)0x2;
    apiStack_224[3] = (int32_t *)0x1;
    apiStack_224[2] = (int32_t *)0x0;
    apiStack_224[1] = globalData_005ca114;
    apiStack_224[0] = (int32_t *)0x49ed86;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    apiStack_224[0] = (int32_t *)0x1;
    stackU_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackU_230 = 0x49ed95;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackU_230 = 2;
    stackU_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackF_23c = 6.78924e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_23c = 2.8026e-45;
    stackF_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackF_248 = 6.789262e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_248 = 0.0;
    stackF_24c = 3.92364e-44;
    piStack_250 = globalData_005ca114;
    stackF_254 = 6.789283e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  }
  stackF_254 = 1.4013e-45;
  stackDPtr_258 = (double *)0xf;
  piStack_25c = globalData_005ca114;
  stackF_260 = 6.789605e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackF_260 = 1.4013e-45;
  stackF_264 = 3.36312e-44;
  piStack_268 = globalData_005ca114;
  stackF_26c = 6.789626e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackF_26c = 7.00649e-45;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x19);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
  uPtr17 = (uint32_t *)0x3c;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(iVal5 + 0x1b) + 1) * -0x1000000);
  dVal1 = *arg1;
  dVal2 = arg1[1];
  dVal3 = arg1[2];
  dPtr10 = arg1 + 3;
  fPtr12 = &stackF_260;
  for (iVal9 = 10; iVal9 != 0; iVal9 = iVal9 + -1) {
    *fPtr12 = *(float *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    fPtr12 = fPtr12 + 1;
  }
  stackF_26c = (float)((long double)globalData_00bcabec * ((long double)dVal1 - (long double)_globalData_00bcab08));
  piStack_268 = (int32_t *)(uintptr_t)(int64_t)((globalData_00bcabec * (float)((long double)dVal2 - (long double)_globalData_00bcab10)));
  stackF_264 = globalData_00bcabec * (float)((long double)dVal3 - (long double)_globalData_00bcab18);
  fVal6 = globalData_00bcabec * *(float *)(arg1 + 8);
  fVal7 = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44));
  fVal8 = globalData_00bcabec * *(float *)(arg1 + 9);
  stackF_260 = stackF_260 * fVal6;
  piStack_25c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_25c) * fVal7));
  stackDPtr_258 = (double *)(uintptr_t)(int64_t)((igi_pointer_float(stackDPtr_258) * fVal8));
  stackF_254 = stackF_254 * fVal6;
  piStack_250 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_250) * fVal7));
  stackF_24c = stackF_24c * fVal8;
  stackF_248 = stackF_248 * fVal6;
  piStack_244 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_244) * fVal7));
  stackF_240 = stackF_240 * fVal8;
  Direct3D_MakeMatrix(stackArr_170,&stackF_260,&stackF_26c);
  ptrVal16 = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArr_170);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c)) == 0) {
    piStack_244 = (int32_t *)(globalData_00b81700 * _globalData_00bcabc4);
    uPtr11 = &globalData_00bcaae0;
    uPtr13 = stackArr_13c;
    for (iVal9 = 0x2a; iVal9 != 0; iVal9 = iVal9 + -1) {
      *uPtr13 = *uPtr11;
      uPtr11 = uPtr11 + 1;
      uPtr13 = uPtr13 + 1;
    }
    uPtr11 = stackArr_13c;
    ptrptrVal14 = apiStack_224;
    for (iVal9 = 0x2a; iVal9 != 0; iVal9 = iVal9 + -1) {
      *ptrptrVal14 = (int32_t *)*uPtr11;
      uPtr11 = uPtr11 + 1;
      ptrptrVal14 = ptrptrVal14 + 1;
    }
    stackU_1e4 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_1e4), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    fVal15 = (long double)Display_GetAspect();
    stackU_1e4 = (double)((uint64_t)(((uint64_t)((float)((long double)igi_pointer_float(piStack_244) /
                                         (fVal15 * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackU_1e4) & 0xFFFFFFFFULL)));
    stackF_1dc = _globalData_00bcabc8 / (float)stackU_1e4;
    fVal15 = (long double)Display_GetAspect();
    stackU_1c4 = 0;
    stackF_1d8 = (float)(fVal15 * (long double)stackF_1dc);
    TransContext_Select(apiStack_224);
  }
  if (*(uint16_t *)(iVal5 + 0x10) == 0xffff) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*ptrVal16,*(uint32_t *)ptrVal16[10],
               (uint32_t)*(uint16_t *)(ptrVal16 + 9) + (uint32_t)*(uint16_t *)(iVal5 + 0x12),
               *(uint16_t *)(iVal5 + 0x14),iVal5 + 0x1c,*(uint16_t *)(iVal5 + 0xc),0);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
  }
  else {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(iVal5 + 0x10) * 4) + 0x20)));
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*uPtr17,*(uint32_t *)uPtr17[10],
               (uint32_t)*(uint16_t *)(uPtr17 + 9) + (uint32_t)*(uint16_t *)(iVal5 + 0x12),
               *(uint16_t *)(iVal5 + 0x14),iVal5 + 0x1c,*(uint16_t *)(iVal5 + 0xc),0);
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c)) == 0) {
    TransContext_Select(stackArr_168);
  }
  ModelLod_RestoreTexAnims(stackF_26c);
  return;
}
