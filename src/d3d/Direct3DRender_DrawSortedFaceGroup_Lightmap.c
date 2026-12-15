/*
 * Project I.G.I. (2000) - decompiled function 0049F1C0
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Lightmap
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSortedFaceGroup_Lightmap(double *parameter1)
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

void Direct3DRender_DrawSortedFaceGroup_Lightmap(double *parameter1)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t integerValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  double *doublePointer9;
  float *floatPointer10;
  float *floatPointer11;
  long double floatValue12;
  float stackFloatValue_230;
  float stackFloatValue_22c;
  int32_t *piStack_228;
  float afStack_224 [2];
  int32_t *piStack_21c;
  float stackFloatValue_218;
  uint32_t *stackUnsignedPointer_214;
  float stackFloatValue_210;
  int32_t *piStack_20c;
  uint64_t *stackUnsignedPointer_208;
  float stackFloatValue_204;
  float afStack_1e8 [14];
  uint32_t stackUnsignedValue_1b0;
  uint64_t stackUnsignedValue_1a8;
  uint64_t stackUnsignedValue_1a0;
  double stackDoubleValue_198;
  uint32_t stackUnsignedValue_188;
  uint8_t stackArray_134 [52];
  float afStack_100 [64];

  stackUnsignedValue_1b0 = *(uint32_t *)((int32_t)parameter1 + 0x54);
  integerValue4 = *(int32_t *)(parameter1 + 0xb);
  if (*(int32_t *)(parameter1 + 0xc) == 0) {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f2ad;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f2d4;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205bc) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_007205bc;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f2fc;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205bc * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f323;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  else {
    if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_00723504) {
      *(int32_t *)(globalData_00bcade8 + 4) = globalData_00723504;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f20d;
      (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_00723504 * 4))();
    }
    if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205b8) {
      *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205b8;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f234;
      (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205b8 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadac + 4) != globalData_00723508) {
      *(int32_t *)(globalData_00bcadac + 4) = globalData_00723508;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f25b;
      (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_00723508 * 4))();
    }
    if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
      *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x49f287;
      (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
    }
  }
  integerValue8 = *(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0xc) + 0xc);
  afStack_1e8[0] =
       *(float *)(parameter1 + 6) * *(float *)(integerValue8 + 0x30) +
       *(float *)((int32_t)parameter1 + 0x34) * *(float *)(integerValue8 + 0x34) +
       *(float *)(parameter1 + 7) * *(float *)(integerValue8 + 0x38);
  stackUnsignedValue_1a8 = (double)(*(float *)(parameter1 + 3) * *(float *)(integerValue8 + 0x30) +
                        *(float *)((int32_t)parameter1 + 0x1c) * *(float *)(integerValue8 + 0x34) +
                        *(float *)(parameter1 + 4) * *(float *)(integerValue8 + 0x38) + (float)*parameter1);
  stackUnsignedValue_1a0 = (double)(*(float *)((int32_t)parameter1 + 0x24) * *(float *)(integerValue8 + 0x30) +
                        *(float *)(parameter1 + 5) * *(float *)(integerValue8 + 0x34) +
                        *(float *)((int32_t)parameter1 + 0x2c) * *(float *)(integerValue8 + 0x38) +
                       (float)parameter1[1]);
  stackDoubleValue_198 = (double)(afStack_1e8[0] + (float)parameter1[2]);
  stackUnsignedPointer_208 = &stackUnsignedValue_1a8;
  stackFloatValue_204 = *(float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0xc) + 0xc) + 0x3c);
  piStack_20c = (int32_t *)0x49f3ab;
  Fog_SetRange();
  if ((*(uint8_t *)(integerValue4 + 0x1c) & 1) == 0) {
    if (*(int32_t *)(parameter1 + 0xc) == 0) {
      stackFloatValue_204 = 1.4013e-45;
      stackUnsignedPointer_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackFloatValue_210 = 6.791602e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackFloatValue_210 = 5.60519e-45;
      integerValue8 = *globalData_005ca114;
    }
    else {
      stackFloatValue_204 = 0.0;
      stackUnsignedPointer_208 = (uint64_t *)0x89;
      piStack_20c = globalData_005ca114;
      stackFloatValue_210 = 6.791571e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackFloatValue_210 = 2.8026e-45;
      integerValue8 = *globalData_005ca114;
    }
    stackUnsignedPointer_214 = (uint32_t *)0x1;
    stackFloatValue_218 = 0.0;
    afStack_224[1] = 6.79163e-39;
    piStack_21c = globalData_005ca114;
    (**(CodePointer **)(integerValue8 + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackFloatValue_22c = 6.791651e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_22c = 7.00649e-45;
    stackFloatValue_230 = 2.66247e-44;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,6);
  }
  else {
    stackFloatValue_204 = 0.0;
    stackUnsignedPointer_208 = (uint64_t *)0x89;
    piStack_20c = globalData_005ca114;
    stackFloatValue_210 = 6.791442e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_210 = 2.8026e-45;
    stackUnsignedPointer_214 = (uint32_t *)0x1;
    stackFloatValue_218 = 0.0;
    piStack_21c = globalData_005ca114;
    afStack_224[1] = 6.79147e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    afStack_224[1] = 1.4013e-45;
    afStack_224[0] = 3.78351e-44;
    piStack_228 = globalData_005ca114;
    stackFloatValue_22c = 6.791491e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_22c = 2.8026e-45;
    stackFloatValue_230 = 2.66247e-44;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,2);
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(integerValue4 + 0x1f) + 1) * -0x1000000);
  doubleValue1 = *parameter1;
  doubleValue2 = parameter1[1];
  doubleValue3 = parameter1[2];
  doublePointer9 = parameter1 + 3;
  floatPointer10 = afStack_224;
  for (integerValue8 = 10; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *floatPointer10 = *(float *)doublePointer9;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    floatPointer10 = floatPointer10 + 1;
  }
  stackFloatValue_230 = (float)((long double)globalData_00bcabec * ((long double)doubleValue1 - (long double)_globalData_00bcab08));
  stackFloatValue_22c = globalData_00bcabec * (float)((long double)doubleValue2 - (long double)_globalData_00bcab10);
  piStack_228 = (int32_t *)(globalData_00bcabec * (float)((long double)doubleValue3 - (long double)_globalData_00bcab18));
  floatValue5 = globalData_00bcabec * *(float *)(parameter1 + 8);
  floatValue6 = globalData_00bcabec * *(float *)((int32_t)parameter1 + 0x44);
  floatValue7 = globalData_00bcabec * *(float *)(parameter1 + 9);
  afStack_224[0] = afStack_224[0] * floatValue5;
  afStack_224[1] = afStack_224[1] * floatValue6;
  piStack_21c = (int32_t *)((float)piStack_21c * floatValue7);
  stackFloatValue_218 = stackFloatValue_218 * floatValue5;
  stackUnsignedPointer_214 = (uint32_t *)((float)stackUnsignedPointer_214 * floatValue6);
  stackFloatValue_210 = stackFloatValue_210 * floatValue7;
  piStack_20c = (int32_t *)((float)piStack_20c * floatValue5);
  stackUnsignedPointer_208 = (uint64_t *)((float)stackUnsignedPointer_208 * floatValue6);
  stackFloatValue_204 = stackFloatValue_204 * floatValue7;
  Direct3D_MakeMatrix(stackArray_134,afStack_224,&stackFloatValue_230);
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,stackArray_134);
  if (*(int32_t *)((int32_t)parameter1 + 0x5c) == 0) {
    stackFloatValue_204 = globalData_00b81700 * _globalData_00bcabc4;
    floatPointer10 = (float *)&globalData_00bcaae0;
    floatPointer11 = afStack_100;
    for (integerValue8 = 0x2a; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *floatPointer11 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer11 = floatPointer11 + 1;
    }
    floatPointer10 = afStack_100;
    floatPointer11 = afStack_1e8;
    for (integerValue8 = 0x2a; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *floatPointer11 = *floatPointer10;
      floatPointer10 = floatPointer10 + 1;
      floatPointer11 = floatPointer11 + 1;
    }
    stackUnsignedValue_1a8 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_1a8), 4)) << 32) | ((uint64_t)(globalData_00b81700) & 0xFFFFFFFFULL)));
    floatValue12 = (long double)Display_GetAspect();
    stackUnsignedValue_1a8 = (double)((uint64_t)(((uint64_t)((float)((long double)stackFloatValue_204 / (floatValue12 * (long double)_globalData_00bcabc0))) << 32) | ((uint64_t)((float)stackUnsignedValue_1a8) & 0xFFFFFFFFULL)));
    stackUnsignedValue_1a0 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_1a0), 4)) << 32) | ((uint64_t)(_globalData_00bcabc8 / (float)stackUnsignedValue_1a8) & 0xFFFFFFFFULL)));
    floatValue12 = (long double)Display_GetAspect();
    stackUnsignedValue_188 = 0;
    stackUnsignedValue_1a0 = (double)((uint64_t)(((uint64_t)((float)(floatValue12 * (long double)(float)stackUnsignedValue_1a0)) << 32) | ((uint64_t)((float)stackUnsignedValue_1a0) & 0xFFFFFFFFULL)));
    Transcontext_SetActiveTransContext(afStack_1e8);
  }
  if (*(uint16_t *)(integerValue4 + 0x10) != 0xffff) {
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))
              (globalData_005ca114,0,
               *(uint32_t *)
                (*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 10) + 0x10) +
                         (uint32_t)*(uint16_t *)(integerValue4 + 0x10) * 4) + 0x20));
    if (*(int32_t *)(parameter1 + 0xc) != 0) {
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                (globalData_005ca114,1,
                 *(uint32_t *)
                  (*(int32_t *)(parameter1 + 0xc) + 0x5c + (uint32_t)*(uint16_t *)(integerValue4 + 0x12) * 0x2c));
    }
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*stackUnsignedPointer_214,*(uint32_t *)stackUnsignedPointer_214[0xc],
               (uint32_t)*(uint16_t *)(stackUnsignedPointer_214 + 0xb) + (uint32_t)*(uint16_t *)(integerValue4 + 0x14),
               *(uint16_t *)(integerValue4 + 0x16),integerValue4 + 0x20,*(uint16_t *)(integerValue4 + 0xc),0);
  }
  if (*(int32_t *)((int32_t)parameter1 + 0x5c) == 0) {
    Transcontext_SetActiveTransContext(afStack_100);
  }
  return;
}
