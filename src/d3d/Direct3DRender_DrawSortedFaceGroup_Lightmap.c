/*
 * Project I.G.I. (2000) - decompiled function 0049F1C0
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Lightmap
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_DrawSortedFaceGroup_Lightmap(double *arg1)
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

uint32_t Direct3DRender_DrawSortedFaceGroup_Lightmap(double *arg1)
{
  double dVal1;
  double dVal2;
  double dVal3;
  int32_t iVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  double * dPtr9;
  float * fPtr10;
  float * fPtr11;
  long double fVal12;
  float stackF_230;
  float stackF_22c;
  int32_t * piStack_228;
  float afStack_224 [2];
  int32_t * piStack_21c;
  float stackF_218;
  uint32_t * stackUPtr_214;
  float stackF_210;
  int32_t * piStack_20c;
  uint64_t * stackUPtr_208;
  float stackF_204;
  float afStack_1e8 [14];
  uint32_t stackU_1b0;
  uint64_t stackU_1a8;
  uint64_t stackU_1a0;
  double stackD_198;
  uint32_t stackU_188;
  uint8_t stackArr_134 [52];
  float afStack_100 [64];

  stackU_1b0 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x54));
  iVal4 = *(int32_t *)(arg1 + 0xb);
  if (*(int32_t *)(arg1 + 0xc) == 0) {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f2ad;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f2d4;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205bc) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_007205bc;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f2fc;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205bc * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f323;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  else {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00723504) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_00723504;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f20d;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00723504 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f234;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00723508) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_00723508;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f25b;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00723508 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x49f287;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  iVal8 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(arg1 + 10) + 0xc) + 0xc));
  afStack_1e8[0] =
       *(float *)(arg1 + 6) * *(float *)(iVal8 + 0x30) +
       *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x34)) * *(float *)(iVal8 + 0x34) +
       *(float *)(arg1 + 7) * *(float *)(iVal8 + 0x38);
  stackU_1a8 = (double)(*(float *)(arg1 + 3) * *(float *)(iVal8 + 0x30) +
                        *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x1c)) * *(float *)(iVal8 + 0x34) +
                        *(float *)(arg1 + 4) * *(float *)(iVal8 + 0x38) + (float)*arg1);
  stackU_1a0 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x24)) * *(float *)(iVal8 + 0x30) +
                        *(float *)(arg1 + 5) * *(float *)(iVal8 + 0x34) +
                        *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2c)) * *(float *)(iVal8 + 0x38) +
                       (float)arg1[1]);
  stackD_198 = (double)(afStack_1e8[0] + (float)arg1[2]);
  stackUPtr_208 = &stackU_1a8;
  stackF_204 = *(float *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 10) + 0xc) + 0xc) + 0x3c));
  piStack_20c = (int32_t *)0x49f3ab;
  Fog_SetRange();
  if ((*(uint8_t *)(iVal4 + 0x1c) & 1) == 0) {
    if (*(int32_t *)(arg1 + 0xc) == 0) {
      stackF_204 = 1.4013e-45;
      stackUPtr_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackF_210 = 6.791602e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackF_210 = 5.60519e-45;
      iVal8 = *globalData_005ca114;
    }
    else {
      stackF_204 = 0.0;
      stackUPtr_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackF_210 = 6.791571e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackF_210 = 2.8026e-45;
      iVal8 = *globalData_005ca114;
    }
    stackUPtr_214 = (uint32_t *)0x1;
    stackF_218 = 0.0;
    afStack_224[1] = 6.79163e-39;
    piStack_21c = globalData_005ca114;
    (**(CodePointer **)(iVal8 + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackF_22c = 6.791651e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_22c = 7.00649e-45;
    stackF_230 = 2.66247e-44;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,6);
  }
  else {
    stackF_204 = 0.0;
    stackUPtr_208 = (uint64_t *)0x89;
    piStack_20c = globalData_005ca114;
    stackF_210 = 6.791442e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_210 = 2.8026e-45;
    stackUPtr_214 = (uint32_t *)0x1;
    stackF_218 = 0.0;
    piStack_21c = globalData_005ca114;
    afStack_224[1] = 6.79147e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackF_22c = 6.791491e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_22c = 2.8026e-45;
    stackF_230 = 2.66247e-44;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,2);
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(iVal4 + 0x1f) + 1) * -0x1000000);
  dVal1 = *arg1;
  dVal2 = arg1[1];
  dVal3 = arg1[2];
  dPtr9 = arg1 + 3;
  fPtr10 = afStack_224;
  for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
    *fPtr10 = *(float *)dPtr9;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    fPtr10 = fPtr10 + 1;
  }
  stackF_230 = (float)((long double)globalData_00bcabec * ((long double)dVal1 - (long double)_globalData_00bcab08));
  stackF_22c = globalData_00bcabec * (float)((long double)dVal2 - (long double)_globalData_00bcab10);
  piStack_228 = (int32_t *)(uintptr_t)(int64_t)((globalData_00bcabec * (float)((long double)dVal3 - (long double)_globalData_00bcab18)));
  fVal5 = globalData_00bcabec * *(float *)(arg1 + 8);
  fVal6 = globalData_00bcabec * *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44));
  fVal7 = globalData_00bcabec * *(float *)(arg1 + 9);
  afStack_224[0] = afStack_224[0] * fVal5;
  afStack_224[1] = afStack_224[1] * fVal6;
  piStack_21c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_21c) * fVal7));
  stackF_218 = stackF_218 * fVal5;
  stackUPtr_214 = (uint32_t *)(uintptr_t)(int64_t)((igi_pointer_float(stackUPtr_214) * fVal6));
  stackF_210 = stackF_210 * fVal7;
  piStack_20c = (int32_t *)(uintptr_t)(int64_t)((igi_pointer_float(piStack_20c) * fVal5));
  stackUPtr_208 = (uint64_t *)(uintptr_t)(int64_t)((igi_pointer_float(stackUPtr_208) * fVal6));
  stackF_204 = stackF_204 * fVal7;
  Direct3D_MakeMatrix(stackArr_134,afStack_224,&stackF_230);
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArr_134);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c)) == 0) {
    stackF_204 = globalData_00b81700 * _globalData_00bcabc4;
    fPtr10 = (float *)&globalData_00bcaae0;
    fPtr11 = afStack_100;
    for (iVal8 = 0x2a; iVal8 != 0; iVal8 = iVal8 + -1) {
      *fPtr11 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr11 = fPtr11 + 1;
    }
    fPtr10 = afStack_100;
    fPtr11 = afStack_1e8;
    for (iVal8 = 0x2a; iVal8 != 0; iVal8 = iVal8 + -1) {
      *fPtr11 = *fPtr10;
      fPtr10 = fPtr10 + 1;
      fPtr11 = fPtr11 + 1;
    }
    stackU_1a8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_1a8), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    fVal12 = (long double)Display_GetAspect();
    stackU_1a8 = (double)((uint64_t)(((uint64_t)((float)((long double)stackF_204 / (fVal12 * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackU_1a8) & 0xFFFFFFFFULL)));
    stackU_1a0 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_1a0), 4)) << 32) | ((uint64_t)(_globalData_00bcabc8 / (float)stackU_1a8) & 0xFFFFFFFFULL)));
    fVal12 = (long double)Display_GetAspect();
    stackU_188 = 0;
    stackU_1a0 = (double)((uint64_t)(((uint64_t)((float)(fVal12 * (long double)(float)stackU_1a0)) << 32) | ((uint64_t)((float)stackU_1a0) & 0xFFFFFFFFULL)));
    TransContext_Select(afStack_1e8);
  }
  if (*(uint16_t *)(iVal4 + 0x10) != 0xffff) {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(iVal4 + 0x10) * 4) + 0x20)));
    if (*(int32_t *)(arg1 + 0xc) != 0) {
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                (globalData_005ca114,1,
                 *(uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0xc) + 0x5c + (uint32_t)*(uint16_t *)(iVal4 + 0x12) * 0x2c)));
    }
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*stackUPtr_214,*(uint32_t *)stackUPtr_214[0xc],
               (uint32_t)*(uint16_t *)(stackUPtr_214 + 0xb) + (uint32_t)*(uint16_t *)(iVal4 + 0x14),
               *(uint16_t *)(iVal4 + 0x16),iVal4 + 0x20,*(uint16_t *)(iVal4 + 0xc),0);
  }
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x5c)) == 0) {
    TransContext_Select(afStack_100);
  }
  return;
}
