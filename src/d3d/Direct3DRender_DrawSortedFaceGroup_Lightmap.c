/*
 * Project I.G.I. (2000) - decompiled function 0049F1C0
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Lightmap
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSortedFaceGroup_Lightmap(SortedPrim * sortedPrim)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_DrawSortedFaceGroup_Lightmap(SortedPrim * sortedPrim)
{
  double * param = (double *)igi_ptr((uintptr_t)(sortedPrim));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t intValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t intValue8;
  double * doublePtr9;
  float * floatPtr10;
  float * floatPtr11;
  long double aspect;
  float stackFloat_230;
  float stackFloat_22c;
  int32_t * piStack_228;
  float afStack_224 [2];
  int32_t * piStack_21c;
  float stackFloat_218;
  uint32_t * stackUintPtr_214;
  float stackFloat_210;
  int32_t * piStack_20c;
  uint64_t * stackUintPtr_208;
  float stackFloat_204;
  float afStack_1e8 [14];
  uint32_t stackUint_1b0;
  uint64_t stackUint_1a8;
  uint64_t stackUint_1a0;
  double stackDouble_198;
  uint32_t stackUint_188;
  uint8_t stackBytes_134 [52];
  float afStack_100 [64];

  stackUint_1b0 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x54));
  intValue4 = *(int32_t *)(param + 0xb);
  if (*(int32_t *)(param + 0xc) == 0) {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f2ad;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f2d4;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205bc) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_007205bc;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f2fc;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205bc * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f323;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  else {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00723504) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_00723504;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f20d;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00723504 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f234;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00723508) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_00723508;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f25b;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00723508 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x49f287;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  intValue8 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(param + 10) + 0xc) + 0xc));
  afStack_1e8[0] =
       *(float *)(param + 6) * *(float *)(intValue8 + 0x30) +
       *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x34)) * *(float *)(intValue8 + 0x34) +
       *(float *)(param + 7) * *(float *)(intValue8 + 0x38);
  stackUint_1a8 = (double)(*(float *)(param + 3) * *(float *)(intValue8 + 0x30) +
                        *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x1c)) * *(float *)(intValue8 + 0x34) +
                        *(float *)(param + 4) * *(float *)(intValue8 + 0x38) + (float)*param);
  stackUint_1a0 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x24)) * *(float *)(intValue8 + 0x30) +
                        *(float *)(param + 5) * *(float *)(intValue8 + 0x34) +
                        *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x2c)) * *(float *)(intValue8 + 0x38) +
                       (float)param[1]);
  stackDouble_198 = (double)(afStack_1e8[0] + (float)param[2]);
  stackUintPtr_208 = &stackUint_1a8;
  stackFloat_204 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(param + 10) + 0xc) + 0xc) + 0x3c));
  piStack_20c = (int32_t *)0x49f3ab;
  Fog_SetRange((const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0));
  if ((*(uint8_t *)(intValue4 + 0x1c) & 1) == 0) {
    if (*(int32_t *)(param + 0xc) == 0) {
      stackFloat_204 = 1.4013e-45;
      stackUintPtr_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackFloat_210 = 6.791602e-39;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
      stackFloat_210 = 5.60519e-45;
      intValue8 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
    }
    else {
      stackFloat_204 = 0.0;
      stackUintPtr_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackFloat_210 = 6.791571e-39;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
      stackFloat_210 = 2.8026e-45;
      intValue8 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
    }
    stackUintPtr_214 = (uint32_t *)0x1;
    stackFloat_218 = 0.0;
    afStack_224[1] = 6.79163e-39;
    piStack_21c = globalData_005ca114;
    (**(CodePointer **)(intValue8 + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackFloat_22c = 6.791651e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_22c = 7.00649e-45;
    stackFloat_230 = 2.66247e-44;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x14,6);
  }
  else {
    stackFloat_204 = 0.0;
    stackUintPtr_208 = (uint64_t *)0x89;
    piStack_20c = globalData_005ca114;
    stackFloat_210 = 6.791442e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_210 = 2.8026e-45;
    stackUintPtr_214 = (uint32_t *)0x1;
    stackFloat_218 = 0.0;
    piStack_21c = globalData_005ca114;
    afStack_224[1] = 6.79147e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackFloat_22c = 6.791491e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_22c = 2.8026e-45;
    stackFloat_230 = 2.66247e-44;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x14,2);
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(intValue4 + 0x1f) + 1) * -0x1000000);
  doubleValue1 = *param;
  doubleValue2 = param[1];
  doubleValue3 = param[2];
  doublePtr9 = param + 3;
  floatPtr10 = afStack_224;
  for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
    *floatPtr10 = *(float *)doublePtr9;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    floatPtr10 = floatPtr10 + 1;
  }
  stackFloat_230 = (float)((long double)globalData_00bcabec * ((long double)doubleValue1 - (long double)_globalData_00bcab08));
  stackFloat_22c = globalData_00bcabec * (float)((long double)doubleValue2 - (long double)_globalData_00bcab10);
  piStack_228 = (int32_t *)(uintptr_t)(int64_t)((globalData_00bcabec * (float)((long double)doubleValue3 - (long double)_globalData_00bcab18)));
  floatValue5 = globalData_00bcabec * *(float *)(param + 8);
  floatValue6 = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)(((int32_t)param + 0x44));
  floatValue7 = globalData_00bcabec * *(float *)(param + 9);
  afStack_224[0] = afStack_224[0] * floatValue5;
  afStack_224[1] = afStack_224[1] * floatValue6;
  piStack_21c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_21c) * floatValue7));
  stackFloat_218 = stackFloat_218 * floatValue5;
  stackUintPtr_214 = (uint32_t *)(uintptr_t)(int64_t)((igi_pointer_float(stackUintPtr_214) * floatValue6));
  stackFloat_210 = stackFloat_210 * floatValue7;
  piStack_20c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_20c) * floatValue5));
  stackUintPtr_208 = (uint64_t *)(uintptr_t)(int64_t)((igi_pointer_float(stackUintPtr_208) * floatValue6));
  stackFloat_204 = stackFloat_204 * floatValue7;
  Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)(stackBytes_134), (const float *)(uintptr_t)(afStack_224), (const float *)(uintptr_t)(&stackFloat_230));
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,1,stackBytes_134);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x5c)) == 0) {
    stackFloat_204 = globalData_00b81700 * _globalData_00bcabc4;
    floatPtr10 = (float *)&globalData_00bcaae0;
    floatPtr11 = afStack_100;
    for (intValue8 = 0x2a; intValue8 != 0; intValue8 = intValue8 + -1) {
      *floatPtr11 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr11 = floatPtr11 + 1;
    }
    floatPtr10 = afStack_100;
    floatPtr11 = afStack_1e8;
    for (intValue8 = 0x2a; intValue8 != 0; intValue8 = intValue8 + -1) {
      *floatPtr11 = *floatPtr10;
      floatPtr10 = floatPtr10 + 1;
      floatPtr11 = floatPtr11 + 1;
    }
    stackUint_1a8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_1a8), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    aspect = (long double)Display_GetAspect();
    stackUint_1a8 = (double)((uint64_t)(((uint64_t)((float)((long double)stackFloat_204 / (aspect * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackUint_1a8) & 0xFFFFFFFFULL)));
    stackUint_1a0 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_1a0), 4)) << 32) | ((uint64_t)(_globalData_00bcabc8 / (float)stackUint_1a8) & 0xFFFFFFFFULL)));
    aspect = (long double)Display_GetAspect();
    stackUint_188 = 0;
    stackUint_1a0 = (double)((uint64_t)(((uint64_t)((float)(aspect * (long double)(float)stackUint_1a0)) << 32) | ((uint64_t)((float)stackUint_1a0) & 0xFFFFFFFFULL)));
    TransContext_Select((TransContext *)(uintptr_t)(afStack_1e8));
  }
  if (*(uint16_t *)(intValue4 + 0x10) != 0xffff) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(param + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(intValue4 + 0x10) * 4) + 0x20)));
    if (*(int32_t *)(param + 0xc) != 0) {
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))
                (globalData_005ca114,1,
                 *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(param + 0xc) + 0x5c + (uint32_t)*(uint16_t *)(intValue4 + 0x12) * 0x2c)));
    }
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x80))
              (globalData_005ca114,*stackUintPtr_214,*(uint32_t *)stackUintPtr_214[0xc],
               (uint32_t)*(uint16_t *)(stackUintPtr_214 + 0xb) + (uint32_t)*(uint16_t *)(intValue4 + 0x14),
               *(uint16_t *)(intValue4 + 0x16),intValue4 + 0x20,*(uint16_t *)(intValue4 + 0xc),0);
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x5c)) == 0) {
    TransContext_Select((TransContext *)(uintptr_t)(afStack_100));
  }
  return;

}
