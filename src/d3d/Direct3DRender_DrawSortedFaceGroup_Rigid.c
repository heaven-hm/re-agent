/*
 * Project I.G.I. (2000) - decompiled function 0049EC70
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Rigid
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSortedFaceGroup_Rigid(SortedPrim * sortedPrim)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_DrawSortedFaceGroup_Rigid(SortedPrim * sortedPrim)
{
  double * param = (double *)igi_ptr((uintptr_t)(sortedPrim));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t intValue9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  float * floatPtr12;
  uint32_t * uintPtr13;
  int32_t ** ptrptrVal14;
  long double aspect;
  int32_t * ptrVal16;
  uint32_t * uintPtr17;
  float stackFloat_26c;
  int32_t * piStack_268;
  float stackFloat_264;
  float stackFloat_260;
  int32_t * piStack_25c;
  double * stackDoublePtr_258;
  float stackFloat_254;
  int32_t * piStack_250;
  float stackFloat_24c;
  float stackFloat_248;
  int32_t * piStack_244;
  float stackFloat_240;
  float stackFloat_23c;
  int32_t * piStack_238;
  uint32_t stackUint_234;
  uint32_t stackUint_230;
  int32_t * piStack_22c;
  uint32_t stackUint_228;
  int32_t * apiStack_224 [8];
  double stackDouble_1f4;
  uint64_t stackUint_1ec;
  uint64_t stackUint_1e4;
  float stackFloat_1dc;
  float stackFloat_1d8;
  uint32_t stackUint_1c4;
  uint32_t stackUint_1ac;
  uint8_t stackBytes_170 [8];
  uint8_t stackBytes_168 [44];
  uint32_t stackBytes_13c [79];

  apiStack_224[7] = *(int32_t **)(param + 0xc);
  uintValue4 = *(uint32_t *)(param + 10);
  apiStack_224[5] = (int32_t *)0x49ec92;
  apiStack_224[6] = (int32_t *)uintValue4;
  stackUint_1ac = uintValue4;
  ModelLod_LoadTexAnimState((ModelLod *)(uintptr_t)((ModelLod *)0), (const int *)(uintptr_t)((const int *)0));
  apiStack_224[4] = (int32_t *)0x49ec98;
  apiStack_224[5] = (int32_t *)uintValue4;
  ModelLod_ApplyTexAnims((ModelLod *)(uintptr_t)((ModelLod *)0));
  intValue5 = *(int32_t *)(param + 0xb);
  stackUint_1ec = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x54))) << 32) | ((uint64_t)((uint32_t)stackUint_1ec) & 0xFFFFFFFFULL)));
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
  if ((*(uint8_t *)(intValue5 + 0x18) & 1) == 0) {
    apiStack_224[7] = (int32_t *)0x1;
    apiStack_224[6] = (int32_t *)0x89;
    apiStack_224[5] = globalData_005ca114;
    apiStack_224[4] = (int32_t *)0x49edd2;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    apiStack_224[4] = (int32_t *)0x4;
    apiStack_224[3] = (int32_t *)0x1;
    apiStack_224[2] = (int32_t *)0x0;
    apiStack_224[1] = globalData_005ca114;
    apiStack_224[0] = (int32_t *)0x49ede6;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    apiStack_224[0] = (int32_t *)0x1;
    stackUint_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackUint_230 = 0x49edf5;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_230 = 5;
    stackUint_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackFloat_23c = 6.789375e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_23c = 8.40779e-45;
    stackFloat_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackFloat_248 = 6.789396e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    intValue9 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(param + 10) + 0xc) + 0xc));
    stackFloat_23c = *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x24)) * *(float *)(intValue9 + 0x30) +
                 *(float *)(param + 5) * *(float *)(intValue9 + 0x34) +
                 *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x2c)) * *(float *)(intValue9 + 0x38);
    piStack_238 = (int32_t *)(uintptr_t)(int64_t)((*(float *)(param + 6) * *(float *)(intValue9 + 0x30) +
                         *(float *)igi_ptr((uintptr_t)((intptr_t)param + 0x34)) * *(float *)(intValue9 + 0x34) +
                         *(float *)(param + 7) * *(float *)(intValue9 + 0x38)));
    stackDouble_1f4 = (double)(*(float *)(param + 3) * *(float *)(intValue9 + 0x30) +
                          *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x1c)) * *(float *)(intValue9 + 0x34) +
                          *(float *)(param + 4) * *(float *)(intValue9 + 0x38) + (float)*param);
    stackUint_1ec = (double)(stackFloat_23c + (float)param[1]);
    stackUint_1e4 = (double)(igi_pointer_float(piStack_238) + (float)param[2]);
    stackDoublePtr_258 = &stackDouble_1f4;
    stackFloat_254 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(param + 10) + 0xc) + 0xc) + 0x3c));
    piStack_25c = (int32_t *)0x49ee96;
    Fog_SetRange((const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0));
  }
  else {
    apiStack_224[7] = (int32_t *)0x0;
    apiStack_224[6] = (int32_t *)0x89;
    apiStack_224[5] = globalData_005ca114;
    apiStack_224[4] = (int32_t *)0x49ed72;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    apiStack_224[4] = (int32_t *)0x2;
    apiStack_224[3] = (int32_t *)0x1;
    apiStack_224[2] = (int32_t *)0x0;
    apiStack_224[1] = globalData_005ca114;
    apiStack_224[0] = (int32_t *)0x49ed86;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    apiStack_224[0] = (int32_t *)0x1;
    stackUint_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackUint_230 = 0x49ed95;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_230 = 2;
    stackUint_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackFloat_23c = 6.78924e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_23c = 2.8026e-45;
    stackFloat_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackFloat_248 = 6.789262e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_248 = 0.0;
    stackFloat_24c = 3.92364e-44;
    piStack_250 = globalData_005ca114;
    stackFloat_254 = 6.789283e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  }
  stackFloat_254 = 1.4013e-45;
  stackDoublePtr_258 = (double *)0xf;
  piStack_25c = globalData_005ca114;
  stackFloat_260 = 6.789605e-39;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_260 = 1.4013e-45;
  stackFloat_264 = 3.36312e-44;
  piStack_268 = globalData_005ca114;
  stackFloat_26c = 6.789626e-39;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_26c = 7.00649e-45;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x19);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0xe,0);
  uintPtr17 = (uint32_t *)0x3c;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(intValue5 + 0x1b) + 1) * -0x1000000);
  doubleValue1 = *param;
  doubleValue2 = param[1];
  doubleValue3 = param[2];
  doublePtr10 = param + 3;
  floatPtr12 = &stackFloat_260;
  for (intValue9 = 10; intValue9 != 0; intValue9 = intValue9 + -1) {
    *floatPtr12 = *(float *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    floatPtr12 = floatPtr12 + 1;
  }
  stackFloat_26c = (float)((long double)globalData_00bcabec * ((long double)doubleValue1 - (long double)_globalData_00bcab08));
  piStack_268 = (int32_t *)(uintptr_t)(int64_t)((globalData_00bcabec * (float)((long double)doubleValue2 - (long double)_globalData_00bcab10)));
  stackFloat_264 = globalData_00bcabec * (float)((long double)doubleValue3 - (long double)_globalData_00bcab18);
  floatValue6 = globalData_00bcabec * *(float *)(param + 8);
  floatValue7 = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x44));
  floatValue8 = globalData_00bcabec * *(float *)(param + 9);
  stackFloat_260 = stackFloat_260 * floatValue6;
  piStack_25c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_25c) * floatValue7));
  stackDoublePtr_258 = (double *)(uintptr_t)(int64_t)((igi_pointer_float(stackDoublePtr_258) * floatValue8));
  stackFloat_254 = stackFloat_254 * floatValue6;
  piStack_250 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_250) * floatValue7));
  stackFloat_24c = stackFloat_24c * floatValue8;
  stackFloat_248 = stackFloat_248 * floatValue6;
  piStack_244 = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_244) * floatValue7));
  stackFloat_240 = stackFloat_240 * floatValue8;
  Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)(stackBytes_170), (const float *)(uintptr_t)(&stackFloat_260), (const float *)(uintptr_t)(&stackFloat_26c));
  ptrVal16 = globalData_005ca114;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,1,stackBytes_170);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x5c)) == 0) {
    piStack_244 = (int32_t *)(globalData_00b81700 * _globalData_00bcabc4);
    uintPtr11 = &globalData_00bcaae0;
    uintPtr13 = stackBytes_13c;
    for (intValue9 = 0x2a; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr13 = *uintPtr11;
      uintPtr11 = uintPtr11 + 1;
      uintPtr13 = uintPtr13 + 1;
    }
    uintPtr11 = stackBytes_13c;
    ptrptrVal14 = apiStack_224;
    for (intValue9 = 0x2a; intValue9 != 0; intValue9 = intValue9 + -1) {
      *ptrptrVal14 = (int32_t *)*uintPtr11;
      uintPtr11 = uintPtr11 + 1;
      ptrptrVal14 = ptrptrVal14 + 1;
    }
    stackUint_1e4 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_1e4), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    aspect = (long double)Display_GetAspect();
    stackUint_1e4 = (double)((uint64_t)(((uint64_t)((float)((long double)igi_pointer_float(piStack_244) /
                                         (aspect * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackUint_1e4) & 0xFFFFFFFFULL)));
    stackFloat_1dc = _globalData_00bcabc8 / (float)stackUint_1e4;
    aspect = (long double)Display_GetAspect();
    stackUint_1c4 = 0;
    stackFloat_1d8 = (float)(aspect * (long double)stackFloat_1dc);
    TransContext_Select((TransContext *)(uintptr_t)(apiStack_224));
  }
  if (*(uint16_t *)(intValue5 + 0x10) == 0xffff) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,3);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,0);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
              (globalData_005ca114,*ptrVal16,*(uint32_t *)ptrVal16[10],
               (uint32_t)*(uint16_t *)(ptrVal16 + 9) + (uint32_t)*(uint16_t *)(intValue5 + 0x12),
               *(uint16_t *)(intValue5 + 0x14),intValue5 + 0x1c,*(uint16_t *)(intValue5 + 0xc),0);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))(globalData_005ca114,0,1,4);
  }
  else {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(param + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(intValue5 + 0x10) * 4) + 0x20)));
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
              (globalData_005ca114,*uintPtr17,*(uint32_t *)uintPtr17[10],
               (uint32_t)*(uint16_t *)(uintPtr17 + 9) + (uint32_t)*(uint16_t *)(intValue5 + 0x12),
               *(uint16_t *)(intValue5 + 0x14),intValue5 + 0x1c,*(uint16_t *)(intValue5 + 0xc),0);
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x5c)) == 0) {
    TransContext_Select((TransContext *)(uintptr_t)(stackBytes_168));
  }
  ModelLod_RestoreTexAnims((ModelLod *)(uintptr_t)(stackFloat_26c));
  return;

}
