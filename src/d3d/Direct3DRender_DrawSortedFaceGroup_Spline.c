/*
 * Project I.G.I. (2000) - decompiled function 0049D0B0
 *
 * Name      : Direct3DRender_DrawSortedFaceGroup_Spline
 * Module    : d3d
 * Signature : void Direct3DRender_DrawSortedFaceGroup_Spline(double *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_DrawSortedFaceGroup_Spline(double *parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  float stackFloatValue_114;
  float stackFloatValue_110;
  int32_t *piStack_10c;
  float afStack_108 [2];
  int32_t *piStack_100;
  uint32_t stackUnsignedValue_fc;
  float stackFloatValue_f8;
  int32_t *piStack_f4;
  double *stackDoublePointer_f0;
  uint32_t stackUnsignedValue_ec;
  int32_t *piStack_e8;
  uint32_t stackUnsignedValue_e4;
  uint32_t stackUnsignedValue_e0;
  int32_t *piStack_dc;
  uint32_t stackUnsignedValue_d8;
  uint32_t stackUnsignedValue_d4;
  int32_t *piStack_d0;
  uint32_t stackUnsignedValue_cc;
  uint32_t stackUnsignedValue_c8;
  int32_t *piStack_c4;
  uint32_t stackUnsignedValue_c0;
  uint32_t stackUnsignedValue_bc;
  int32_t *piStack_b8;
  uint32_t stackUnsignedValue_b4;
  uint32_t stackUnsignedValue_b0;
  uint32_t stackUnsignedValue_ac;
  int32_t *piStack_a8;
  double stackDoubleValue_a4;

  unsignedPointer1 = *(uint32_t **)(parameter1 + 4);
  integerValue2 = *(int32_t *)((int32_t)parameter1 + 0x24);
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_007205b0) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_007205b0;
    stackDoubleValue_a4 = 2.39009839117501e-317;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_007205b0 * 4))();
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007ac09c) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_007ac09c;
    stackDoubleValue_a4 = 2.3901176597352e-317;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007ac09c * 4))();
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007234b8) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_007234b8;
    stackDoubleValue_a4 = 2.39013742236103e-317;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007234b8 * 4))();
  }
  if (*(int32_t *)(globalData_00bcadc4 + 4) != globalData_00bcacec) {
    *(int32_t *)(globalData_00bcadc4 + 4) = globalData_00bcacec;
    stackDoubleValue_a4 = 2.39015669092122e-317;
    (**(CodePointer **)(globalData_00bcadc4 + 0x14 + globalData_00bcacec * 4))();
  }
  *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
  *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
  if ((*(uint8_t *)(integerValue2 + 0x18) & 1) == 0) {
    stackDoubleValue_a4 = 2.12199585865227e-314;
    piStack_a8 = globalData_005ca114;
    stackUnsignedValue_ac = 0x49d1f4;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_ac = 4;
    stackUnsignedValue_b0 = 1;
    stackUnsignedValue_b4 = 0;
    piStack_b8 = globalData_005ca114;
    stackUnsignedValue_bc = 0x49d208;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    stackUnsignedValue_bc = 1;
    stackUnsignedValue_c0 = 0x1b;
    piStack_c4 = globalData_005ca114;
    stackUnsignedValue_c8 = 0x49d217;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_c8 = 5;
    stackUnsignedValue_cc = 0x13;
    piStack_d0 = globalData_005ca114;
    stackUnsignedValue_d4 = 0x49d226;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_d4 = 6;
    stackUnsignedValue_d8 = 0x14;
    piStack_dc = globalData_005ca114;
    stackUnsignedValue_e0 = 0x49d235;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackDoubleValue_a4 = (double)(*(float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)((int32_t)parameter1 + 0x1c) + 0xc) + 0xc) +
                                   0x30) + (float)*parameter1);
    stackDoublePointer_f0 = &stackDoubleValue_a4;
    stackUnsignedValue_ec = *(uint32_t *)
                 (*(int32_t *)(*(int32_t *)(*(int32_t *)((int32_t)parameter1 + 0x1c) + 0xc) + 0xc) + 0x3c);
    piStack_f4 = (int32_t *)0x49d27b;
    Fog_SetRange();
  }
  else {
    stackDoubleValue_a4 = 6.76869934802508e-322;
    piStack_a8 = globalData_005ca114;
    stackUnsignedValue_ac = 0x49d194;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_ac = 2;
    stackUnsignedValue_b0 = 1;
    stackUnsignedValue_b4 = 0;
    piStack_b8 = globalData_005ca114;
    stackUnsignedValue_bc = 0x49d1a8;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))();
    stackUnsignedValue_bc = 1;
    stackUnsignedValue_c0 = 0x1b;
    piStack_c4 = globalData_005ca114;
    stackUnsignedValue_c8 = 0x49d1b7;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_c8 = 2;
    stackUnsignedValue_cc = 0x13;
    piStack_d0 = globalData_005ca114;
    stackUnsignedValue_d4 = 0x49d1c6;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_d4 = 2;
    stackUnsignedValue_d8 = 0x14;
    piStack_dc = globalData_005ca114;
    stackUnsignedValue_e0 = 0x49d1d5;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackUnsignedValue_e0 = 0;
    stackUnsignedValue_e4 = 0x1c;
    piStack_e8 = globalData_005ca114;
    stackUnsignedValue_ec = 0x49d1e4;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  }
  stackUnsignedValue_ec = 1;
  stackDoublePointer_f0 = (double *)0xf;
  piStack_f4 = globalData_005ca114;
  stackFloatValue_f8 = 6.779523e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackFloatValue_f8 = 1.4013e-45;
  stackUnsignedValue_fc = 0x18;
  piStack_100 = globalData_005ca114;
  afStack_108[1] = 6.779544e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  afStack_108[1] = 7.00649e-45;
  afStack_108[0] = 3.50325e-44;
  piStack_10c = globalData_005ca114;
  stackFloatValue_110 = 6.779565e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackFloatValue_110 = 0.0;
  stackFloatValue_114 = 1.96182e-44;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114);
  (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x3c,(*(uint8_t *)(integerValue2 + 0x1b) + 1) * -0x1000000);
  stackFloatValue_114 = (float)((long double)globalData_00bcabec * ((long double)*parameter1 - (long double)_globalData_00bcab08));
  stackUnsignedValue_e4 = 0;
  stackFloatValue_110 = globalData_00bcabec * (float)((long double)parameter1[1] - (long double)_globalData_00bcab10);
  piStack_10c = (int32_t *)(globalData_00bcabec * (float)((long double)parameter1[2] - (long double)_globalData_00bcab18));
  afStack_108[0] = globalData_00bcabec;
  afStack_108[1] = 0.0;
  piStack_100 = (int32_t *)0x0;
  stackUnsignedValue_fc = 0;
  stackFloatValue_f8 = globalData_00bcabec;
  piStack_f4 = (int32_t *)0x0;
  stackDoublePointer_f0 = (double *)0x0;
  stackUnsignedValue_ec = 0;
  piStack_e8 = (int32_t *)globalData_00bcabec;
  Direct3D_MakeMatrix(&stackUnsignedValue_c8,afStack_108,&stackFloatValue_114);
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,&stackUnsignedValue_c8);
  integerValue3 = Direct3DRender_FillSplineVB(*(uint32_t *)(parameter1 + 4),*(uint32_t *)(parameter1 + 5));
  if (*(uint16_t *)(integerValue2 + 0x10) == 0xffff) {
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x80))
              (globalData_005ca114,*unsignedPointer1,globalData_00bcad90,(uint32_t)*(uint16_t *)(integerValue2 + 0x12) + integerValue3,
               *(uint16_t *)(integerValue2 + 0x14),integerValue2 + 0x1c,*(uint16_t *)(integerValue2 + 0xc),0);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
    return;
  }
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))
            (globalData_005ca114,0,
             *(uint32_t *)
              (*(int32_t *)(*(int32_t *)(*(int32_t *)((int32_t)parameter1 + 0x1c) + 0x10) +
                       (uint32_t)*(uint16_t *)(integerValue2 + 0x10) * 4) + 0x20));
  (**(CodePointer **)(*globalData_005ca114 + 0x80))
            (globalData_005ca114,*unsignedPointer1,globalData_00bcad90,(uint32_t)*(uint16_t *)(integerValue2 + 0x12) + integerValue3,
             *(uint16_t *)(integerValue2 + 0x14),integerValue2 + 0x1c,*(uint16_t *)(integerValue2 + 0xc),0);
  return;
}
