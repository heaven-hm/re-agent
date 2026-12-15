/*
 * Project I.G.I. (2000) - decompiled function 0049EC70
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Rigid
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSortedFaceGroup_Rigid(double *parameter1)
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

void Direct3DRender_DrawSortedFaceGroup_Rigid(double *parameter1)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t integerValue9;
  double *doublePointer10;
  uint32_t *unsignedPointer11;
  float *floatPointer12;
  uint32_t *unsignedPointer13;
  int32_t **pointerpointerValue14;
  long double floatValue15;
  int32_t *pointerValue16;
  uint32_t *unsignedPointer17;
  float stackFloatValue_26c;
  int32_t *piStack_268;
  float stackFloatValue_264;
  float stackFloatValue_260;
  int32_t *piStack_25c;
  double *stackDoublePointer_258;
  float stackFloatValue_254;
  int32_t *piStack_250;
  float stackFloatValue_24c;
  float stackFloatValue_248;
  int32_t *piStack_244;
  float stackFloatValue_240;
  float stackFloatValue_23c;
  int32_t *piStack_238;
  uint32_t stackUnsignedValue_234;
  uint32_t stackUnsignedValue_230;
  int32_t *piStack_22c;
  uint32_t stackUnsignedValue_228;
  int32_t *apiStack_224 [8];
  double stackDoubleValue_1f4;
  uint64_t stackUnsignedValue_1ec;
  uint64_t stackUnsignedValue_1e4;
  float stackFloatValue_1dc;
  float stackFloatValue_1d8;
  uint32_t stackUnsignedValue_1c4;
  uint32_t stackUnsignedValue_1ac;
  uint8_t stackArray_170 [8];
  uint8_t stackArray_168 [44];
  uint32_t stackArray_13c [79];

  apiStack_224[7] = *(int32_t **)(parameter1 + 0xc);
  unsignedValue4 = *(uint32_t *)(parameter1 + 10);
  apiStack_224[5] = (int32_t *)0x49ec92;
  apiStack_224[6] = (int32_t *)unsignedValue4;
  stackUnsignedValue_1ac = unsignedValue4;
  ModelLod_LoadTexAnimState();
  apiStack_224[4] = (int32_t *)0x49ec98;
  apiStack_224[5] = (int32_t *)unsignedValue4;
  ModelLod_ApplyTexAnims();
  integerValue5 = *(int32_t *)(parameter1 + 0xb);
  stackUnsignedValue_1ec = (double)((uint64_t)(((uint64_t)(*(uint32_t *)((int32_t)parameter1 + 0x54)) << 32) | ((uint64_t)((uint32_t)stackUnsignedValue_1ec) & 0xFFFFFFFFULL)));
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
  if ((*(uint8_t *)(integerValue5 + 0x18) & 1) == 0) {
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
    stackUnsignedValue_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackUnsignedValue_230 = 0x49edf5;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_230 = 5;
    stackUnsignedValue_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackFloatValue_23c = 6.789375e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_23c = 8.40779e-45;
    stackFloatValue_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackFloatValue_248 = 6.789396e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    integerValue9 = *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0xc) + 0xc);
    stackFloatValue_23c = *(float *)((int32_t)parameter1 + 0x24) * *(float *)(integerValue9 + 0x30) +
                 *(float *)(parameter1 + 5) * *(float *)(integerValue9 + 0x34) +
                 *(float *)((int32_t)parameter1 + 0x2c) * *(float *)(integerValue9 + 0x38);
    piStack_238 = (int32_t *)(*(float *)(parameter1 + 6) * *(float *)(integerValue9 + 0x30) +
                         *(float *)((int32_t)parameter1 + 0x34) * *(float *)(integerValue9 + 0x34) +
                         *(float *)(parameter1 + 7) * *(float *)(integerValue9 + 0x38));
    stackDoubleValue_1f4 = (double)(*(float *)(parameter1 + 3) * *(float *)(integerValue9 + 0x30) +
                          *(float *)((int32_t)parameter1 + 0x1c) * *(float *)(integerValue9 + 0x34) +
                          *(float *)(parameter1 + 4) * *(float *)(integerValue9 + 0x38) + (float)*parameter1);
    stackUnsignedValue_1ec = (double)(stackFloatValue_23c + (float)parameter1[1]);
    stackUnsignedValue_1e4 = (double)((float)piStack_238 + (float)parameter1[2]);
    stackDoublePointer_258 = &stackDoubleValue_1f4;
    stackFloatValue_254 = *(float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0xc) + 0xc) + 0x3c);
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
    stackUnsignedValue_228 = 0x1b;
    piStack_22c = globalData_005ca114;
    stackUnsignedValue_230 = 0x49ed95;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_230 = 2;
    stackUnsignedValue_234 = 0x13;
    piStack_238 = globalData_005ca114;
    stackFloatValue_23c = 6.78924e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_23c = 2.8026e-45;
    stackFloatValue_240 = 2.8026e-44;
    piStack_244 = globalData_005ca114;
    stackFloatValue_248 = 6.789262e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_248 = 0.0;
    stackFloatValue_24c = 3.92364e-44;
    piStack_250 = globalData_005ca114;
    stackFloatValue_254 = 6.789283e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  }
  stackFloatValue_254 = 1.4013e-45;
  stackDoublePointer_258 = (double *)0xf;
  piStack_25c = globalData_005ca114;
  stackFloatValue_260 = 6.789605e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackFloatValue_260 = 1.4013e-45;
  stackFloatValue_264 = 3.36312e-44;
  piStack_268 = globalData_005ca114;
  stackFloatValue_26c = 6.789626e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackFloatValue_26c = 7.00649e-45;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x19);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
  unsignedPointer17 = (uint32_t *)0x3c;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(integerValue5 + 0x1b) + 1) * -0x1000000);
  doubleValue1 = *parameter1;
  doubleValue2 = parameter1[1];
  doubleValue3 = parameter1[2];
  doublePointer10 = parameter1 + 3;
  floatPointer12 = &stackFloatValue_260;
  for (integerValue9 = 10; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *floatPointer12 = *(float *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    floatPointer12 = floatPointer12 + 1;
  }
  stackFloatValue_26c = (float)((long double)globalData_00bcabec * ((long double)doubleValue1 - (long double)_globalData_00bcab08));
  piStack_268 = (int32_t *)(globalData_00bcabec * (float)((long double)doubleValue2 - (long double)_globalData_00bcab10));
  stackFloatValue_264 = globalData_00bcabec * (float)((long double)doubleValue3 - (long double)_globalData_00bcab18);
  floatValue6 = globalData_00bcabec * *(float *)(parameter1 + 8);
  floatValue7 = globalData_00bcabec * *(float *)((int32_t)parameter1 + 0x44);
  floatValue8 = globalData_00bcabec * *(float *)(parameter1 + 9);
  stackFloatValue_260 = stackFloatValue_260 * floatValue6;
  piStack_25c = (int32_t *)((float)piStack_25c * floatValue7);
  stackDoublePointer_258 = (double *)((float)stackDoublePointer_258 * floatValue8);
  stackFloatValue_254 = stackFloatValue_254 * floatValue6;
  piStack_250 = (int32_t *)((float)piStack_250 * floatValue7);
  stackFloatValue_24c = stackFloatValue_24c * floatValue8;
  stackFloatValue_248 = stackFloatValue_248 * floatValue6;
  piStack_244 = (int32_t *)((float)piStack_244 * floatValue7);
  stackFloatValue_240 = stackFloatValue_240 * floatValue8;
  Direct3D_MakeMatrix(stackArray_170,&stackFloatValue_260,&stackFloatValue_26c);
  pointerValue16 = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArray_170);
  if (*(int32_t *)((int32_t)parameter1 + 0x5c) == 0) {
    piStack_244 = (int32_t *)(globalData_00b81700 * _globalData_00bcabc4);
    unsignedPointer11 = &globalData_00bcaae0;
    unsignedPointer13 = stackArray_13c;
    for (integerValue9 = 0x2a; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *unsignedPointer13 = *unsignedPointer11;
      unsignedPointer11 = unsignedPointer11 + 1;
      unsignedPointer13 = unsignedPointer13 + 1;
    }
    unsignedPointer11 = stackArray_13c;
    pointerpointerValue14 = apiStack_224;
    for (integerValue9 = 0x2a; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *pointerpointerValue14 = (int32_t *)*unsignedPointer11;
      unsignedPointer11 = unsignedPointer11 + 1;
      pointerpointerValue14 = pointerpointerValue14 + 1;
    }
    stackUnsignedValue_1e4 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_1e4), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    floatValue15 = (long double)Display_GetAspect();
    stackUnsignedValue_1e4 = (double)((uint64_t)(((uint64_t)((float)((long double)(float)piStack_244 /
                                         (floatValue15 * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackUnsignedValue_1e4) & 0xFFFFFFFFULL)));
    stackFloatValue_1dc = _globalData_00bcabc8 / (float)stackUnsignedValue_1e4;
    floatValue15 = (long double)Display_GetAspect();
    stackUnsignedValue_1c4 = 0;
    stackFloatValue_1d8 = (float)(floatValue15 * (long double)stackFloatValue_1dc);
    Transcontext_SetActiveTransContext(apiStack_224);
  }
  if (*(uint16_t *)(integerValue5 + 0x10) == 0xffff) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*pointerValue16,*(uint32_t *)pointerValue16[10],
               (uint32_t)*(uint16_t *)(pointerValue16 + 9) + (uint32_t)*(uint16_t *)(integerValue5 + 0x12),
               *(uint16_t *)(integerValue5 + 0x14),integerValue5 + 0x1c,*(uint16_t *)(integerValue5 + 0xc),0);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
  }
  else {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)
                (*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(integerValue5 + 0x10) * 4) + 0x20));
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*unsignedPointer17,*(uint32_t *)unsignedPointer17[10],
               (uint32_t)*(uint16_t *)(unsignedPointer17 + 9) + (uint32_t)*(uint16_t *)(integerValue5 + 0x12),
               *(uint16_t *)(integerValue5 + 0x14),integerValue5 + 0x1c,*(uint16_t *)(integerValue5 + 0xc),0);
  }
  if (*(int32_t *)((int32_t)parameter1 + 0x5c) == 0) {
    Transcontext_SetActiveTransContext(stackArray_168);
  }
  ModelLod_RestoreTexAnims(stackFloatValue_26c);
  return;
}
