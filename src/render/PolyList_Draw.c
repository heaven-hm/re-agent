/*
 * Project I.G.I. (2000) - decompiled function 0049A9B0
 *
 * Name      : PolyList_Draw
 * Module    : render
 * Signature : void PolyList_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Draw(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  double *doublePointer8;
  uint32_t unsignedValue9;
  double *doublePointer10;
  float *floatPointer11;
  int32_t *pointerValue12;
  int32_t integerValue13;
  double *doublePointer14;
  float *floatPointer15;
  int32_t stackIntegerValue_178;
  uint32_t stackUnsignedValue_174;
  int32_t *piStack_170;
  int32_t *piStack_16c;
  uint32_t stackUnsignedValue_168;
  uint32_t stackUnsignedValue_164;
  uint32_t stackUnsignedValue_160;
  int32_t *piStack_15c;
  uint32_t stackUnsignedValue_158;
  uint32_t stackUnsignedValue_154;
  uint32_t stackUnsignedValue_150;
  int32_t *piStack_14c;
  float *stackFloatPointer_148;
  int32_t *piStack_144;
  int32_t *piStack_140;
  uint32_t stackUnsignedValue_13c;
  float *stackFloatPointer_138;
  uint8_t *stackUnsignedPointer_134;
  int32_t *piStack_130;
  int32_t *piStack_12c;
  int32_t stackIntegerValue_128;
  int32_t *piStack_124;
  float stackFloatValue_120;
  float stackFloatValue_11c;
  int32_t *piStack_118;
  float stackFloatValue_114;
  float stackFloatValue_110;
  uint64_t stackUnsignedValue_10c;
  float *stackFloatPointer_104;
  int32_t *piStack_100;
  double *stackDoublePointer_fc;
  double *stackDoublePointer_f8;
  float stackFloatValue_b0;
  float stackFloatValue_ac;
  float stackFloatValue_a8;
  float afStack_a4 [4];
  float stackFloatValue_94;
  float stackFloatValue_90;
  float stackFloatValue_8c;
  float stackFloatValue_88;
  float stackFloatValue_84;
  int32_t stackIntegerValue_80;
  double stackDoubleValue_68;
  double stackDoubleValue_60;
  double stackDoubleValue_58;
  uint32_t stackUnsignedValue_50;
  uint8_t stackArray_4c [76];

  doublePointer8 = *(double **)(parameter1 + 0xc);
  if ((*(int32_t *)((int32_t)doublePointer8 + 0xa4) != 0) && (0 < globalData_00b041e8)) {
    integerValue13 = globalData_00b041e8;
    do {
      integerValue13 = integerValue13 + -1;
    } while (integerValue13 != 0);
  }
  stackFloatValue_ac = (float)doublePointer8;
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_0072057c) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_0072057c;
    stackDoublePointer_f8 = (double *)0x0;
    stackDoublePointer_fc = (double *)0x49ab3e;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_0072057c * 4))();
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205a4) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205a4;
    stackDoublePointer_f8 = (double *)0x0;
    stackDoublePointer_fc = (double *)0x49ab65;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205a4 * 4))();
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205a8) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_007205a8;
    stackDoublePointer_f8 = (double *)0x0;
    stackDoublePointer_fc = (double *)0x49ab8c;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205a8 * 4))();
  }
  pointerValue5 = *(int32_t **)((int32_t)doublePointer8 + 0x6c);
  doublePointer10 = (double *)((int32_t)doublePointer8 + 0x20);
  doublePointer14 = &stackDoubleValue_68;
  for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *(uint32_t *)doublePointer14 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer14 = (double *)((int32_t)doublePointer14 + 4);
  }
  stackDoubleValue_68 = (double)(*(float *)*pointerValue5 + (float)stackDoubleValue_68);
  stackDoubleValue_60 = (double)(*(float *)(*pointerValue5 + 4) + (float)stackDoubleValue_60);
  pointerValue12 = *(int32_t **)((int32_t)doublePointer8 + 0xb4);
  stackUnsignedValue_50 = 0x45800000;
  stackDoubleValue_58 = (double)(*(float *)(*pointerValue5 + 8) + (float)stackDoubleValue_58);
  if ((pointerValue12 != (int32_t *)0x0) && (*pointerValue12 != 0)) {
    integerValue13 = *pointerValue12;
    stackDoublePointer_f8 = (double *)0x49ac00;
    unsignedValue3 = QObj_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue13 + 0x1c)] !=
        (CodePointer *)0x0) {
      stackDoublePointer_f8 = &stackDoubleValue_68;
      piStack_100 = (int32_t *)0x49ac29;
      stackDoublePointer_fc = (double *)integerValue13;
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue13 + 0x1c)])();
    }
  }
  stackDoublePointer_fc = &stackDoubleValue_68;
  stackDoublePointer_f8 = (double *)stackUnsignedValue_50;
  piStack_100 = (int32_t *)0x49ac41;
  Fog_SetRange();
  stackDoublePointer_f8 = (double *)0x0;
  stackDoublePointer_fc = (double *)0x89;
  piStack_100 = globalData_005ca114;
  stackFloatPointer_104 = (float *)0x49ac56;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackFloatValue_b0 = globalData_00bcabec *
              (float)((long double)*(double *)((int32_t)doublePointer8 + 0x20) - (long double)_globalData_00bcab08);
  stackFloatPointer_104 = &stackFloatValue_b0;
  stackFloatValue_ac = (float)((long double)*(double *)((int32_t)doublePointer8 + 0x28) - (long double)_globalData_00bcab10) *
              globalData_00bcabec;
  stackFloatValue_a8 = (float)(((long double)*(double *)((int32_t)doublePointer8 + 0x30) - (long double)_globalData_00bcab18) *
                     (long double)globalData_00bcabec);
  floatPointer11 = (float *)((int32_t)doublePointer8 + 0x70);
  floatPointer15 = afStack_a4;
  for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
    *floatPointer15 = *floatPointer11;
    floatPointer11 = floatPointer11 + 1;
    floatPointer15 = floatPointer15 + 1;
  }
  afStack_a4[0] = afStack_a4[0] * globalData_00bcabec;
  afStack_a4[1] = afStack_a4[1] * globalData_00bcabec;
  afStack_a4[2] = afStack_a4[2] * globalData_00bcabec;
  stackUnsignedValue_10c = ((uint64_t)(((uint64_t)(afStack_a4) << 32) | ((uint64_t)(stackArray_4c) & 0xFFFFFFFFULL)));
  afStack_a4[3] = afStack_a4[3] * globalData_00bcabec;
  stackFloatValue_94 = stackFloatValue_94 * globalData_00bcabec;
  stackFloatValue_90 = stackFloatValue_90 * globalData_00bcabec;
  stackFloatValue_8c = stackFloatValue_8c * globalData_00bcabec;
  stackFloatValue_88 = stackFloatValue_88 * globalData_00bcabec;
  stackFloatValue_84 = stackFloatValue_84 * globalData_00bcabec;
  stackFloatValue_110 = 6.76617e-39;
  Direct3D_MakeMatrix();
  stackFloatPointer_104 = (float *)stackArray_4c;
  stackUnsignedValue_10c = ((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)(globalData_005ca114) & 0xFFFFFFFFULL)));
  stackFloatValue_110 = 6.766203e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))();
  if ((*(uint32_t *)((int32_t)doublePointer8 + 0xa0) & 8) == 0) {
    if ((*(uint32_t *)((int32_t)doublePointer8 + 0xa0) & 0x10) != 0) {
      stackFloatValue_110 = 1.4013e-45;
      stackFloatValue_114 = 3.78351e-44;
      piStack_118 = globalData_005ca114;
      stackFloatValue_11c = 6.766314e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackFloatValue_11c = 1.4013e-45;
      stackFloatValue_120 = 2.66247e-44;
      piStack_124 = globalData_005ca114;
      stackIntegerValue_128 = 0x49adca;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackIntegerValue_128 = 4;
      piStack_12c = (int32_t *)0x14;
      piStack_130 = globalData_005ca114;
      stackUnsignedPointer_134 = (uint8_t *)0x49add9;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      goto label_0049ae03;
    }
    stackFloatValue_110 = 1.4013e-45;
    stackFloatValue_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackFloatValue_11c = 6.766373e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_11c = 7.00649e-45;
    stackFloatValue_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackIntegerValue_128 = 0x49adf4;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackIntegerValue_128 = 6;
    integerValue13 = *globalData_005ca114;
  }
  else {
    stackFloatValue_110 = 1.4013e-45;
    stackFloatValue_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackFloatValue_11c = 6.766238e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackFloatValue_11c = 2.8026e-45;
    stackFloatValue_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackIntegerValue_128 = 0x49ad94;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackIntegerValue_128 = 2;
    integerValue13 = *globalData_005ca114;
  }
  piStack_12c = (int32_t *)0x14;
  stackUnsignedPointer_134 = (uint8_t *)0x49ae03;
  piStack_130 = globalData_005ca114;
  (**(CodePointer **)(integerValue13 + 0x50))();
label_0049ae03:
  stackUnsignedPointer_134 = &globalData_00720570;
  stackIntegerValue_80 = *(int32_t *)((int32_t)doublePointer8 + 0x94) + 1 + globalData_00bcab04;
  stackFloatPointer_138 = (float *)0x49ae24;
  Random_Init();
  stackFloatValue_ac = globalData_00bcadc0 * 1.01;
  stackFloatPointer_138 = (float *)0x49ae43;
  integerValue13 = TransContext_GetNearClipMethod();
  stackFloatPointer_138 = &stackFloatValue_ac;
  stackUnsignedValue_13c = 0x49ae52;
  (*(CodePointer *)(&globalData_00a94e84)[integerValue13])();
  stackFloatPointer_138 = &stackFloatValue_120;
  stackUnsignedPointer_134 = (uint8_t *)0x0;
  if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
    stackUnsignedValue_13c = 0x2020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49aeb8;
    integerValue4 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))();
    stackIntegerValue_128 = 0;
    globalData_00bcad88 = 0xc0;
    integerValue13 = globalData_00bcad88;
  }
  else {
    stackUnsignedValue_13c = 0x1020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49ae81;
    integerValue4 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))();
    piStack_130 = piStack_130 + globalData_00bcad88 * 6;
    integerValue13 = globalData_00bcad88 + 0xc0;
    stackIntegerValue_128 = globalData_00bcad88;
  }
  globalData_00bcad88 = integerValue13;
  if ((integerValue4 == 0) && (piStack_130 != (int32_t *)0x0)) {
    integerValue13 = 0;
    stackFloatPointer_104 = (float *)0x0;
    piStack_12c = piStack_130;
    if (0 < *(int32_t *)((int32_t)doublePointer8 + 0x9c)) {
      integerValue4 = 0;
      do {
        doublePointer10 = stackDoublePointer_f8;
        floatPointer11 = stackFloatPointer_104;
        integerValue6 = *(int32_t *)((int32_t)doublePointer8 + 0x6c);
        stackDoublePointer_fc = (double *)0x3;
        pointerValue5 = piStack_12c + 4;
        unsignedPointer7 = (uint32_t *)(integerValue6 + 0xc + integerValue4);
        pointerValue12 = (int32_t *)(integerValue6 + 0x18 + integerValue4);
        do {
          pointerValue1 = (int32_t *)unsignedPointer7[-3];
          pointerValue5[-4] = *pointerValue1;
          pointerValue5[-3] = pointerValue1[1];
          pointerValue5[-2] = pointerValue1[2];
          floatPointer15 = (float *)*unsignedPointer7;
          igi_subpiece32((const void *)&(stackUnsignedValue_10c), 0) =
               (uint32_t)(int64_t)ROUND(((float)piStack_124 * *floatPointer15 + (float)piStack_118) * 255.0);
          unsignedValue3 = (uint32_t)stackUnsignedValue_10c;
          igi_subpiece32((const void *)&(stackUnsignedValue_10c), 0) = (uint32_t)(int64_t)ROUND((float)unsignedPointer7[9] * 255.0);
          unsignedValue9 = (uint32_t)stackUnsignedValue_10c << 8;
          igi_subpiece32((const void *)&(stackUnsignedValue_10c), 0) = (uint32_t)(int64_t)ROUND((stackFloatValue_120 * floatPointer15[1] + stackFloatValue_114) * 255.0);
          unsignedValue3 = (unsignedValue3 | unsignedValue9) << 8 | (uint32_t)stackUnsignedValue_10c;
          stackUnsignedValue_10c = (int64_t)ROUND((stackFloatValue_11c * floatPointer15[2] + stackFloatValue_110) * 255.0);
          pointerValue5[-1] = unsignedValue3 << 8 | (uint32_t)stackUnsignedValue_10c;
          *pointerValue5 = *pointerValue12;
          pointerValue5[1] = pointerValue12[1];
          stackDoublePointer_fc = (double *)((int32_t)stackDoublePointer_fc + -1);
          pointerValue5 = pointerValue5 + 6;
          unsignedPointer7 = unsignedPointer7 + 1;
          pointerValue12 = pointerValue12 + 2;
        } while (stackDoublePointer_fc != (double *)0x0);
        integerValue13 = integerValue13 + 1;
        integerValue2 = *(int32_t *)(integerValue6 + 0x48 + integerValue4);
        if (integerValue2 == 0) {
          if (((*(int32_t *)((int32_t)stackDoublePointer_f8 + 0x9c) + -1 <= (int32_t)stackFloatPointer_104) ||
              (*(int32_t *)(integerValue6 + 0x98 + integerValue4) != 0)) || (0x3e < integerValue13)) {
            piStack_144 = (int32_t *)0x0;
            stackFloatPointer_148 = (float *)0x0;
            piStack_14c = globalData_005ca114;
            stackUnsignedValue_150 = 0x49b138;
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
            stackUnsignedValue_150 = 3;
            stackUnsignedValue_154 = 4;
            stackUnsignedValue_158 = 0;
            piStack_15c = globalData_005ca114;
            stackUnsignedValue_160 = 0x49b14c;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))();
            stackUnsignedValue_160 = 3;
            stackUnsignedValue_164 = 1;
            stackUnsignedValue_168 = 0;
            piStack_16c = globalData_005ca114;
            piStack_170 = (int32_t *)0x49b160;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))();
            piStack_170 = globalData_00bcad80;
            stackUnsignedValue_174 = 0x49b16b;
            (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
            stackIntegerValue_178 = integerValue13 * 3;
            stackUnsignedValue_174 = 0;
            (**(CodePointer **)(*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackUnsignedValue_158);
            if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
              integerValue6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x2020,&stackIntegerValue_178,0);
              stackIntegerValue_128 = 0;
              globalData_00bcad88 = 0xc0;
              integerValue13 = globalData_00bcad88;
            }
            else {
              integerValue6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x1020);
              piStack_130 = piStack_130 + globalData_00bcad88 * 6;
              integerValue13 = globalData_00bcad88 + 0xc0;
              stackIntegerValue_128 = globalData_00bcad88;
            }
            globalData_00bcad88 = integerValue13;
            if (integerValue6 != 0) {
              return;
            }
            if (piStack_130 == (int32_t *)0x0) {
              return;
            }
            goto label_0049b207;
          }
          piStack_12c = piStack_12c + 0x12;
        }
        else if ((((int32_t)stackFloatPointer_104 < *(int32_t *)((int32_t)stackDoublePointer_f8 + 0x9c) + -1) &&
                 (*(int32_t *)(integerValue6 + 0x98 + integerValue4) == integerValue2)) && (integerValue13 < 0x3f)) {
          piStack_12c = piStack_12c + 0x12;
        }
        else {
          piStack_144 = *(int32_t **)(integerValue2 + 0x20);
          stackFloatPointer_148 = (float *)0x0;
          piStack_14c = globalData_005ca114;
          stackUnsignedValue_150 = 0x49b01e;
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
          stackUnsignedValue_150 = 2;
          stackUnsignedValue_154 = 4;
          stackUnsignedValue_158 = 0;
          piStack_15c = globalData_005ca114;
          stackUnsignedValue_160 = 0x49b032;
          (**(CodePointer **)(*globalData_005ca114 + 0x94))();
          stackUnsignedValue_160 = 4;
          stackUnsignedValue_164 = 1;
          stackUnsignedValue_168 = 0;
          piStack_16c = globalData_005ca114;
          piStack_170 = (int32_t *)0x49b046;
          (**(CodePointer **)(*globalData_005ca114 + 0x94))();
          piStack_170 = globalData_00bcad80;
          stackUnsignedValue_174 = 0x49b051;
          (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
          stackIntegerValue_178 = integerValue13 * 3;
          stackUnsignedValue_174 = 0;
          (**(CodePointer **)(*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackUnsignedValue_158);
          if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
            integerValue6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x2020,&stackIntegerValue_178,0);
            stackIntegerValue_128 = 0;
            globalData_00bcad88 = 0xc0;
            integerValue13 = globalData_00bcad88;
          }
          else {
            integerValue6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x1020);
            piStack_130 = piStack_130 + globalData_00bcad88 * 6;
            integerValue13 = globalData_00bcad88 + 0xc0;
            stackIntegerValue_128 = globalData_00bcad88;
          }
          globalData_00bcad88 = integerValue13;
          if (integerValue6 != 0) {
            return;
          }
          if (piStack_130 == (int32_t *)0x0) {
            return;
          }
label_0049b207:
          integerValue13 = 0;
          piStack_12c = piStack_130;
        }
        stackFloatPointer_104 = (float *)((int32_t)floatPointer11 + 1);
        integerValue4 = integerValue4 + 0x50;
        doublePointer8 = doublePointer10;
      } while ((int32_t)stackFloatPointer_104 < *(int32_t *)((int32_t)doublePointer10 + 0x9c));
    }
    piStack_144 = globalData_00bcad80;
    stackFloatPointer_148 = (float *)0x49b232;
    (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
    stackFloatValue_110 = (float)stackFloatPointer_104;
    stackFloatPointer_148 = (float *)0x49b23f;
    integerValue13 = TransContext_GetNearClipMethod();
    stackFloatPointer_148 = &stackFloatValue_110;
    piStack_14c = (int32_t *)0x49b24b;
    (*(CodePointer *)(&globalData_00a94e84)[integerValue13])();
  }
  return;
}
