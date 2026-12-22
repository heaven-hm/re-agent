/*
 * Project I.G.I. (2000) - decompiled function 0049A9B0
 *
 * Name      : PolyList_Draw
 * Module    : render
 * Signature : void PolyList_Draw(void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void PolyList_Draw(void ** msg)
{
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t event;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  double * doublePtr8;
  uint32_t uintValue9;
  double * doublePtr10;
  float * floatPtr11;
  int32_t * ptrVal12;
  int32_t nearClipMethod;
  double * doublePtr14;
  float * floatPtr15;
  int32_t stackInt_178;
  uint32_t stackUint_174;
  int32_t * piStack_170;
  int32_t * piStack_16c;
  uint32_t stackUint_168;
  uint32_t stackUint_164;
  uint32_t stackUint_160;
  int32_t * piStack_15c;
  uint32_t stackUint_158;
  uint32_t stackUint_154;
  uint32_t stackUint_150;
  int32_t * piStack_14c;
  float * stackFloatPtr_148;
  int32_t * piStack_144;
  int32_t * piStack_140;
  uint32_t stackUint_13c;
  float * stackFloatPtr_138;
  uint8_t * stackUintPtr_134;
  int32_t * piStack_130;
  int32_t * piStack_12c;
  int32_t stackInt_128;
  int32_t * piStack_124;
  float stackFloat_120;
  float stackFloat_11c;
  int32_t * piStack_118;
  float stackFloat_114;
  float stackFloat_110;
  uint64_t stackUint_10c;
  float * stackFloatPtr_104;
  int32_t * piStack_100;
  double * stackDoublePtr_fc;
  double * stackDoublePtr_f8;
  float stackFloat_b0;
  float stackFloat_ac;
  float stackFloat_a8;
  float afStack_a4 [4];
  float stackFloat_94;
  float stackFloat_90;
  float stackFloat_8c;
  float stackFloat_88;
  float stackFloat_84;
  int32_t stackInt_80;
  double stackDouble_68;
  double stackDouble_60;
  double stackDouble_58;
  uint32_t stackUint_50;
  uint8_t stackBytes_4c [76];

  doublePtr8 = *(double **)(message + 0xc);
  if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0xa4)) != 0) && (0 < globalData_00b041e8)) {
    nearClipMethod = globalData_00b041e8;
    do {
      nearClipMethod = nearClipMethod + -1;
    } while (nearClipMethod != 0);
  }
  stackFloat_ac = igi_pointer_float(doublePtr8);
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_0072057c) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_0072057c;
    stackDoublePtr_f8 = (double *)0x0;
    stackDoublePtr_fc = (double *)0x49ab3e;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_0072057c * 4))();
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205a4) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205a4;
    stackDoublePtr_f8 = (double *)0x0;
    stackDoublePtr_fc = (double *)0x49ab65;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205a4 * 4))();
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205a8) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_007205a8;
    stackDoublePtr_f8 = (double *)0x0;
    stackDoublePtr_fc = (double *)0x49ab8c;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205a8 * 4))();
  }
  ptrVal5 = *(int32_t **)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x6c));
  doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x20));
  doublePtr14 = &stackDouble_68;
  for (nearClipMethod = 6; nearClipMethod != 0; nearClipMethod = nearClipMethod + -1) {
    *(uint32_t *)doublePtr14 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    doublePtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr14 + 4));
  }
  stackDouble_68 = (double)(*(float *)*ptrVal5 + (float)stackDouble_68);
  stackDouble_60 = (double)(*(float *)(*ptrVal5 + 4) + (float)stackDouble_60);
  ptrVal12 = *(int32_t **)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0xb4));
  stackUint_50 = 0x45800000;
  stackDouble_58 = (double)(*(float *)(*ptrVal5 + 8) + (float)stackDouble_58);
  if ((ptrVal12 != (int32_t *)0x0) && (*ptrVal12 != 0)) {
    nearClipMethod = *ptrVal12;
    stackDoublePtr_f8 = (double *)0x49ac00;
    event = QObj_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(nearClipMethod + 0x1c)] !=
        (CodePointer *)0x0) {
      stackDoublePtr_f8 = &stackDouble_68;
      piStack_100 = (int32_t *)0x49ac29;
      stackDoublePtr_fc = (double *)nearClipMethod;
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(nearClipMethod + 0x1c)])();
    }
  }
  stackDoublePtr_fc = &stackDouble_68;
  stackDoublePtr_f8 = (double *)stackUint_50;
  piStack_100 = (int32_t *)0x49ac41;
  Fog_SetRange((const Vec3d *)(uintptr_t)((const Vec3d *)0), (float)((float)0));
  stackDoublePtr_f8 = (double *)0x0;
  stackDoublePtr_fc = (double *)0x89;
  piStack_100 = globalData_005ca114;
  stackFloatPtr_104 = (float *)0x49ac56;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
  stackFloat_b0 = globalData_00bcabec *
              (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x20)) - (long double)_globalData_00bcab08);
  stackFloatPtr_104 = &stackFloat_b0;
  stackFloat_ac = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x28)) - (long double)_globalData_00bcab10) *
              globalData_00bcabec;
  stackFloat_a8 = (float)(((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x30)) - (long double)_globalData_00bcab18) *
                     (long double)globalData_00bcabec);
  floatPtr11 = (float *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x70));
  floatPtr15 = afStack_a4;
  for (nearClipMethod = 10; nearClipMethod != 0; nearClipMethod = nearClipMethod + -1) {
    *floatPtr15 = *floatPtr11;
    floatPtr11 = floatPtr11 + 1;
    floatPtr15 = floatPtr15 + 1;
  }
  afStack_a4[0] = afStack_a4[0] * globalData_00bcabec;
  afStack_a4[1] = afStack_a4[1] * globalData_00bcabec;
  afStack_a4[2] = afStack_a4[2] * globalData_00bcabec;
  stackUint_10c = ((uint64_t)(((uint64_t)(afStack_a4) << 32) | ((uint64_t)(stackBytes_4c) & 0xFFFFFFFFULL)));
  afStack_a4[3] = afStack_a4[3] * globalData_00bcabec;
  stackFloat_94 = stackFloat_94 * globalData_00bcabec;
  stackFloat_90 = stackFloat_90 * globalData_00bcabec;
  stackFloat_8c = stackFloat_8c * globalData_00bcabec;
  stackFloat_88 = stackFloat_88 * globalData_00bcabec;
  stackFloat_84 = stackFloat_84 * globalData_00bcabec;
  stackFloat_110 = 6.76617e-39;
  Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)((D3DMATRIX *)0), (const float *)(uintptr_t)((const float *)0), (const float *)(uintptr_t)((const float *)0));
  stackFloatPtr_104 = (float *)stackBytes_4c;
  stackUint_10c = ((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)(globalData_005ca114) & 0xFFFFFFFFULL)));
  stackFloat_110 = 6.766203e-39;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))();
  if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0xa0)) & 8) == 0) {
    if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0xa0)) & 0x10) != 0) {
      stackFloat_110 = 1.4013e-45;
      stackFloat_114 = 3.78351e-44;
      piStack_118 = globalData_005ca114;
      stackFloat_11c = 6.766314e-39;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
      stackFloat_11c = 1.4013e-45;
      stackFloat_120 = 2.66247e-44;
      piStack_124 = globalData_005ca114;
      stackInt_128 = 0x49adca;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
      stackInt_128 = 4;
      piStack_12c = (int32_t *)0x14;
      piStack_130 = globalData_005ca114;
      stackUintPtr_134 = (uint8_t *)0x49add9;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
      goto label_0049ae03;
    }
    stackFloat_110 = 1.4013e-45;
    stackFloat_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackFloat_11c = 6.766373e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_11c = 7.00649e-45;
    stackFloat_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackInt_128 = 0x49adf4;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackInt_128 = 6;
    nearClipMethod = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
  }
  else {
    stackFloat_110 = 1.4013e-45;
    stackFloat_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackFloat_11c = 6.766238e-39;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_11c = 2.8026e-45;
    stackFloat_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackInt_128 = 0x49ad94;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackInt_128 = 2;
    nearClipMethod = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114));
  }
  piStack_12c = (int32_t *)0x14;
  stackUintPtr_134 = (uint8_t *)0x49ae03;
  piStack_130 = globalData_005ca114;
  (**(CodePointer **)(nearClipMethod + 0x50))();
label_0049ae03:
  stackUintPtr_134 = &globalData_00720570;
  stackInt_80 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x94)) + 1 + globalData_00bcab04;
  stackFloatPtr_138 = (float *)0x49ae24;
  Random_Init((Random *)(uintptr_t)((Random *)0));
  stackFloat_ac = globalData_00bcadc0 * 1.01;
  stackFloatPtr_138 = (float *)0x49ae43;
  nearClipMethod = TransContext_GetNearClipMethod();
  stackFloatPtr_138 = &stackFloat_ac;
  stackUint_13c = 0x49ae52;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[nearClipMethod]))();
  stackFloatPtr_138 = &stackFloat_120;
  stackUintPtr_134 = (uint8_t *)0x0;
  if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
    stackUint_13c = 0x2020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49aeb8;
    intValue4 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))();
    stackInt_128 = 0;
    globalData_00bcad88 = 0xc0;
    nearClipMethod = globalData_00bcad88;
  }
  else {
    stackUint_13c = 0x1020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49ae81;
    intValue4 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))();
    piStack_130 = piStack_130 + globalData_00bcad88 * 6;
    nearClipMethod = globalData_00bcad88 + 0xc0;
    stackInt_128 = globalData_00bcad88;
  }
  globalData_00bcad88 = nearClipMethod;
  if ((intValue4 == 0) && (piStack_130 != (int32_t *)0x0)) {
    nearClipMethod = 0;
    stackFloatPtr_104 = (float *)0x0;
    piStack_12c = piStack_130;
    if (0 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x9c))) {
      intValue4 = 0;
      do {
        doublePtr10 = stackDoublePtr_f8;
        floatPtr11 = stackFloatPtr_104;
        intValue6 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 0x6c));
        stackDoublePtr_fc = (double *)0x3;
        ptrVal5 = piStack_12c + 4;
        uintPtr7 = (uint32_t *)(intValue6 + 0xc + intValue4);
        ptrVal12 = (int32_t *)(intValue6 + 0x18 + intValue4);
        do {
          ptrVal1 = (int32_t *)uintPtr7[-3];
          ptrVal5[-4] = *ptrVal1;
          ptrVal5[-3] = ptrVal1[1];
          ptrVal5[-2] = ptrVal1[2];
          floatPtr15 = (float *)*uintPtr7;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_10c))){(const void *)&(stackUint_10c)}), 0, (uint32_t)(int64_t)ROUND((igi_pointer_float(piStack_124) * *floatPtr15 + igi_pointer_float(piStack_118)) * 255.0));
          event = (uint32_t)stackUint_10c;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_10c))){(const void *)&(stackUint_10c)}), 0, (uint32_t)(int64_t)ROUND((float)uintPtr7[9] * 255.0));
          uintValue9 = (uint32_t)stackUint_10c << 8;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_10c))){(const void *)&(stackUint_10c)}), 0, (uint32_t)(int64_t)ROUND((stackFloat_120 * floatPtr15[1] + stackFloat_114) * 255.0));
          event = (event | uintValue9) << 8 | (uint32_t)stackUint_10c;
          stackUint_10c = (int64_t)ROUND((stackFloat_11c * floatPtr15[2] + stackFloat_110) * 255.0);
          ptrVal5[-1] = event << 8 | (uint32_t)stackUint_10c;
          *ptrVal5 = *ptrVal12;
          ptrVal5[1] = ptrVal12[1];
          stackDoublePtr_fc = (double *)(uintptr_t)(int64_t)(((int32_t)stackDoublePtr_fc + -1));
          ptrVal5 = ptrVal5 + 6;
          uintPtr7 = uintPtr7 + 1;
          ptrVal12 = ptrVal12 + 2;
        } while (stackDoublePtr_fc != (double *)0x0);
        nearClipMethod = nearClipMethod + 1;
        intValue2 = *(int32_t *)(intValue6 + 0x48 + intValue4);
        if (intValue2 == 0) {
          if (((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackDoublePtr_f8 + 0x9c)) + -1 <= (int32_t)stackFloatPtr_104) ||
              (*(int32_t *)(intValue6 + 0x98 + intValue4) != 0)) || (0x3e < nearClipMethod)) {
            piStack_144 = (int32_t *)0x0;
            stackFloatPtr_148 = (float *)0x0;
            piStack_14c = globalData_005ca114;
            stackUint_150 = 0x49b138;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
            stackUint_150 = 3;
            stackUint_154 = 4;
            stackUint_158 = 0;
            piStack_15c = globalData_005ca114;
            stackUint_160 = 0x49b14c;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
            stackUint_160 = 3;
            stackUint_164 = 1;
            stackUint_168 = 0;
            piStack_16c = globalData_005ca114;
            piStack_170 = (int32_t *)0x49b160;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
            piStack_170 = globalData_00bcad80;
            stackUint_174 = 0x49b16b;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0x10))();
            stackInt_178 = nearClipMethod * 3;
            stackUint_174 = 0;
            (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackUint_158);
            if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
              intValue6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))(globalData_00bcad80,0x2020,&stackInt_178,0);
              stackInt_128 = 0;
              globalData_00bcad88 = 0xc0;
              nearClipMethod = globalData_00bcad88;
            }
            else {
              intValue6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))(globalData_00bcad80,0x1020);
              piStack_130 = piStack_130 + globalData_00bcad88 * 6;
              nearClipMethod = globalData_00bcad88 + 0xc0;
              stackInt_128 = globalData_00bcad88;
            }
            globalData_00bcad88 = nearClipMethod;
            if (intValue6 != 0) {
              return;
            }
            if (piStack_130 == (int32_t *)0x0) {
              return;
            }
            goto label_0049b207;
          }
          piStack_12c = piStack_12c + 0x12;
        }
        else if ((((int32_t)stackFloatPtr_104 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackDoublePtr_f8 + 0x9c)) + -1) &&
                 (*(int32_t *)(intValue6 + 0x98 + intValue4) == intValue2)) && (nearClipMethod < 0x3f)) {
          piStack_12c = piStack_12c + 0x12;
        }
        else {
          piStack_144 = *(int32_t **)(intValue2 + 0x20);
          stackFloatPtr_148 = (float *)0x0;
          piStack_14c = globalData_005ca114;
          stackUint_150 = 0x49b01e;
          (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
          stackUint_150 = 2;
          stackUint_154 = 4;
          stackUint_158 = 0;
          piStack_15c = globalData_005ca114;
          stackUint_160 = 0x49b032;
          (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
          stackUint_160 = 4;
          stackUint_164 = 1;
          stackUint_168 = 0;
          piStack_16c = globalData_005ca114;
          piStack_170 = (int32_t *)0x49b046;
          (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
          piStack_170 = globalData_00bcad80;
          stackUint_174 = 0x49b051;
          (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0x10))();
          stackInt_178 = nearClipMethod * 3;
          stackUint_174 = 0;
          (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackUint_158);
          if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
            intValue6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))(globalData_00bcad80,0x2020,&stackInt_178,0);
            stackInt_128 = 0;
            globalData_00bcad88 = 0xc0;
            nearClipMethod = globalData_00bcad88;
          }
          else {
            intValue6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0xc))(globalData_00bcad80,0x1020);
            piStack_130 = piStack_130 + globalData_00bcad88 * 6;
            nearClipMethod = globalData_00bcad88 + 0xc0;
            stackInt_128 = globalData_00bcad88;
          }
          globalData_00bcad88 = nearClipMethod;
          if (intValue6 != 0) {
            return;
          }
          if (piStack_130 == (int32_t *)0x0) {
            return;
          }
label_0049b207:
          nearClipMethod = 0;
          piStack_12c = piStack_130;
        }
        stackFloatPtr_104 = (float *)(uintptr_t)(int64_t)(((int32_t)floatPtr11 + 1));
        intValue4 = intValue4 + 0x50;
        doublePtr8 = doublePtr10;
      } while ((int32_t)stackFloatPtr_104 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 0x9c)));
    }
    piStack_144 = globalData_00bcad80;
    stackFloatPtr_148 = (float *)0x49b232;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad80)) + 0x10))();
    stackFloat_110 = igi_pointer_float(stackFloatPtr_104);
    stackFloatPtr_148 = (float *)0x49b23f;
    nearClipMethod = TransContext_GetNearClipMethod();
    stackFloatPtr_148 = &stackFloat_110;
    piStack_14c = (int32_t *)0x49b24b;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[nearClipMethod]))();
  }
  return;

}
