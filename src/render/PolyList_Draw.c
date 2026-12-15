/*
 * Project I.G.I. (2000) - decompiled function 0049A9B0
 *
 * Name      : PolyList_Draw
 * Module    : render
 * Signature : uint32_t PolyList_Draw(int32_t arg1)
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

uint32_t PolyList_Draw(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  double * dPtr8;
  uint32_t uVal9;
  double * dPtr10;
  float * fPtr11;
  int32_t * ptrVal12;
  int32_t iVal13;
  double * dPtr14;
  float * fPtr15;
  int32_t stackI_178;
  uint32_t stackU_174;
  int32_t * piStack_170;
  int32_t * piStack_16c;
  uint32_t stackU_168;
  uint32_t stackU_164;
  uint32_t stackU_160;
  int32_t * piStack_15c;
  uint32_t stackU_158;
  uint32_t stackU_154;
  uint32_t stackU_150;
  int32_t * piStack_14c;
  float * stackFPtr_148;
  int32_t * piStack_144;
  int32_t * piStack_140;
  uint32_t stackU_13c;
  float * stackFPtr_138;
  uint8_t * stackUPtr_134;
  int32_t * piStack_130;
  int32_t * piStack_12c;
  int32_t stackI_128;
  int32_t * piStack_124;
  float stackF_120;
  float stackF_11c;
  int32_t * piStack_118;
  float stackF_114;
  float stackF_110;
  uint64_t stackU_10c;
  float * stackFPtr_104;
  int32_t * piStack_100;
  double * stackDPtr_fc;
  double * stackDPtr_f8;
  float stackF_b0;
  float stackF_ac;
  float stackF_a8;
  float afStack_a4 [4];
  float stackF_94;
  float stackF_90;
  float stackF_8c;
  float stackF_88;
  float stackF_84;
  int32_t stackI_80;
  double stackD_68;
  double stackD_60;
  double stackD_58;
  uint32_t stackU_50;
  uint8_t stackArr_4c [76];

  dPtr8 = *(double **)(arg1 + 0xc);
  if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0xa4)) != 0) && (0 < globalData_00b041e8)) {
    iVal13 = globalData_00b041e8;
    do {
      iVal13 = iVal13 + -1;
    } while (iVal13 != 0);
  }
  stackF_ac = igi_pointer_float(dPtr8);
  if (*(int32_t *)(globalData_00bcade8 + 4) != globalData_0072057c) {
    *(int32_t *)(globalData_00bcade8 + 4) = globalData_0072057c;
    stackDPtr_f8 = (double *)0x0;
    stackDPtr_fc = (double *)0x49ab3e;
    (**(CodePointer **)(globalData_00bcade8 + 0x14 + globalData_0072057c * 4))();
  }
  if (*(int32_t *)(globalData_00bcad7c + 4) != globalData_007205a4) {
    *(int32_t *)(globalData_00bcad7c + 4) = globalData_007205a4;
    stackDPtr_f8 = (double *)0x0;
    stackDPtr_fc = (double *)0x49ab65;
    (**(CodePointer **)(globalData_00bcad7c + 0x14 + globalData_007205a4 * 4))();
  }
  if (*(int32_t *)(globalData_00bcadac + 4) != globalData_007205a8) {
    *(int32_t *)(globalData_00bcadac + 4) = globalData_007205a8;
    stackDPtr_f8 = (double *)0x0;
    stackDPtr_fc = (double *)0x49ab8c;
    (**(CodePointer **)(globalData_00bcadac + 0x14 + globalData_007205a8 * 4))();
  }
  ptrVal5 = *(int32_t **)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x6c));
  dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x20));
  dPtr14 = &stackD_68;
  for (iVal13 = 6; iVal13 != 0; iVal13 = iVal13 + -1) {
    *(uint32_t *)dPtr14 = *(uint32_t *)dPtr10;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    dPtr14 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr14 + 4));
  }
  stackD_68 = (double)(*(float *)*ptrVal5 + (float)stackD_68);
  stackD_60 = (double)(*(float *)(*ptrVal5 + 4) + (float)stackD_60);
  ptrVal12 = *(int32_t **)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0xb4));
  stackU_50 = 0x45800000;
  stackD_58 = (double)(*(float *)(*ptrVal5 + 8) + (float)stackD_58);
  if ((ptrVal12 != (int32_t *)0x0) && (*ptrVal12 != 0)) {
    iVal13 = *ptrVal12;
    stackDPtr_f8 = (double *)0x49ac00;
    uVal3 = QObj_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal13 + 0x1c)] !=
        (CodePointer *)0x0) {
      stackDPtr_f8 = &stackD_68;
      piStack_100 = (int32_t *)0x49ac29;
      stackDPtr_fc = (double *)iVal13;
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal13 + 0x1c)])();
    }
  }
  stackDPtr_fc = &stackD_68;
  stackDPtr_f8 = (double *)stackU_50;
  piStack_100 = (int32_t *)0x49ac41;
  Fog_SetRange();
  stackDPtr_f8 = (double *)0x0;
  stackDPtr_fc = (double *)0x89;
  piStack_100 = globalData_005ca114;
  stackFPtr_104 = (float *)0x49ac56;
  (**(CodePointer **)(*globalData_005ca114 + 0x50))();
  stackF_b0 = globalData_00bcabec *
              (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x20)) - (long double)_globalData_00bcab08);
  stackFPtr_104 = &stackF_b0;
  stackF_ac = (float)((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x28)) - (long double)_globalData_00bcab10) *
              globalData_00bcabec;
  stackF_a8 = (float)(((long double)*(double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x30)) - (long double)_globalData_00bcab18) *
                     (long double)globalData_00bcabec);
  fPtr11 = (float *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x70));
  fPtr15 = afStack_a4;
  for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
    *fPtr15 = *fPtr11;
    fPtr11 = fPtr11 + 1;
    fPtr15 = fPtr15 + 1;
  }
  afStack_a4[0] = afStack_a4[0] * globalData_00bcabec;
  afStack_a4[1] = afStack_a4[1] * globalData_00bcabec;
  afStack_a4[2] = afStack_a4[2] * globalData_00bcabec;
  stackU_10c = ((uint64_t)(((uint64_t)(afStack_a4) << 32) | ((uint64_t)(stackArr_4c) & 0xFFFFFFFFULL)));
  afStack_a4[3] = afStack_a4[3] * globalData_00bcabec;
  stackF_94 = stackF_94 * globalData_00bcabec;
  stackF_90 = stackF_90 * globalData_00bcabec;
  stackF_8c = stackF_8c * globalData_00bcabec;
  stackF_88 = stackF_88 * globalData_00bcabec;
  stackF_84 = stackF_84 * globalData_00bcabec;
  stackF_110 = 6.76617e-39;
  Direct3D_MakeMatrix();
  stackFPtr_104 = (float *)stackArr_4c;
  stackU_10c = ((uint64_t)(((uint64_t)(1) << 32) | ((uint64_t)(globalData_005ca114) & 0xFFFFFFFFULL)));
  stackF_110 = 6.766203e-39;
  (**(CodePointer **)(*globalData_005ca114 + 0x2c))();
  if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0xa0)) & 8) == 0) {
    if ((*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0xa0)) & 0x10) != 0) {
      stackF_110 = 1.4013e-45;
      stackF_114 = 3.78351e-44;
      piStack_118 = globalData_005ca114;
      stackF_11c = 6.766314e-39;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackF_11c = 1.4013e-45;
      stackF_120 = 2.66247e-44;
      piStack_124 = globalData_005ca114;
      stackI_128 = 0x49adca;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      stackI_128 = 4;
      piStack_12c = (int32_t *)0x14;
      piStack_130 = globalData_005ca114;
      stackUPtr_134 = (uint8_t *)0x49add9;
      (**(CodePointer **)(*globalData_005ca114 + 0x50))();
      goto label_0049ae03;
    }
    stackF_110 = 1.4013e-45;
    stackF_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackF_11c = 6.766373e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_11c = 7.00649e-45;
    stackF_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackI_128 = 0x49adf4;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackI_128 = 6;
    iVal13 = *globalData_005ca114;
  }
  else {
    stackF_110 = 1.4013e-45;
    stackF_114 = 3.78351e-44;
    piStack_118 = globalData_005ca114;
    stackF_11c = 6.766238e-39;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackF_11c = 2.8026e-45;
    stackF_120 = 2.66247e-44;
    piStack_124 = globalData_005ca114;
    stackI_128 = 0x49ad94;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))();
    stackI_128 = 2;
    iVal13 = *globalData_005ca114;
  }
  piStack_12c = (int32_t *)0x14;
  stackUPtr_134 = (uint8_t *)0x49ae03;
  piStack_130 = globalData_005ca114;
  (**(CodePointer **)(iVal13 + 0x50))();
label_0049ae03:
  stackUPtr_134 = &globalData_00720570;
  stackI_80 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x94)) + 1 + globalData_00bcab04;
  stackFPtr_138 = (float *)0x49ae24;
  Random_Init();
  stackF_ac = globalData_00bcadc0 * 1.01;
  stackFPtr_138 = (float *)0x49ae43;
  iVal13 = TransContext_GetNearClipMethod();
  stackFPtr_138 = &stackF_ac;
  stackU_13c = 0x49ae52;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal13]))();
  stackFPtr_138 = &stackF_120;
  stackUPtr_134 = (uint8_t *)0x0;
  if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
    stackU_13c = 0x2020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49aeb8;
    iVal4 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))();
    stackI_128 = 0;
    globalData_00bcad88 = 0xc0;
    iVal13 = globalData_00bcad88;
  }
  else {
    stackU_13c = 0x1020;
    piStack_140 = globalData_00bcad80;
    piStack_144 = (int32_t *)0x49ae81;
    iVal4 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))();
    piStack_130 = piStack_130 + globalData_00bcad88 * 6;
    iVal13 = globalData_00bcad88 + 0xc0;
    stackI_128 = globalData_00bcad88;
  }
  globalData_00bcad88 = iVal13;
  if ((iVal4 == 0) && (piStack_130 != (int32_t *)0x0)) {
    iVal13 = 0;
    stackFPtr_104 = (float *)0x0;
    piStack_12c = piStack_130;
    if (0 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x9c))) {
      iVal4 = 0;
      do {
        dPtr10 = stackDPtr_f8;
        fPtr11 = stackFPtr_104;
        iVal6 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 0x6c));
        stackDPtr_fc = (double *)0x3;
        ptrVal5 = piStack_12c + 4;
        uPtr7 = (uint32_t *)(iVal6 + 0xc + iVal4);
        ptrVal12 = (int32_t *)(iVal6 + 0x18 + iVal4);
        do {
          ptrVal1 = (int32_t *)uPtr7[-3];
          ptrVal5[-4] = *ptrVal1;
          ptrVal5[-3] = ptrVal1[1];
          ptrVal5[-2] = ptrVal1[2];
          fPtr15 = (float *)*uPtr7;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_10c))){(const void *)&(stackU_10c)}), 0, (uint32_t)(int64_t)ROUND((igi_pointer_float(piStack_124) * *fPtr15 + igi_pointer_float(piStack_118)) * 255.0));
          uVal3 = (uint32_t)stackU_10c;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_10c))){(const void *)&(stackU_10c)}), 0, (uint32_t)(int64_t)ROUND((float)uPtr7[9] * 255.0));
          uVal9 = (uint32_t)stackU_10c << 8;
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_10c))){(const void *)&(stackU_10c)}), 0, (uint32_t)(int64_t)ROUND((stackF_120 * fPtr15[1] + stackF_114) * 255.0));
          uVal3 = (uVal3 | uVal9) << 8 | (uint32_t)stackU_10c;
          stackU_10c = (int64_t)ROUND((stackF_11c * fPtr15[2] + stackF_110) * 255.0);
          ptrVal5[-1] = uVal3 << 8 | (uint32_t)stackU_10c;
          *ptrVal5 = *ptrVal12;
          ptrVal5[1] = ptrVal12[1];
          stackDPtr_fc = (double *)(uintptr_t)(int64_t)(((int32_t)stackDPtr_fc + -1));
          ptrVal5 = ptrVal5 + 6;
          uPtr7 = uPtr7 + 1;
          ptrVal12 = ptrVal12 + 2;
        } while (stackDPtr_fc != (double *)0x0);
        iVal13 = iVal13 + 1;
        iVal2 = *(int32_t *)(iVal6 + 0x48 + iVal4);
        if (iVal2 == 0) {
          if (((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackDPtr_f8 + 0x9c)) + -1 <= (int32_t)stackFPtr_104) ||
              (*(int32_t *)(iVal6 + 0x98 + iVal4) != 0)) || (0x3e < iVal13)) {
            piStack_144 = (int32_t *)0x0;
            stackFPtr_148 = (float *)0x0;
            piStack_14c = globalData_005ca114;
            stackU_150 = 0x49b138;
            (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
            stackU_150 = 3;
            stackU_154 = 4;
            stackU_158 = 0;
            piStack_15c = globalData_005ca114;
            stackU_160 = 0x49b14c;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))();
            stackU_160 = 3;
            stackU_164 = 1;
            stackU_168 = 0;
            piStack_16c = globalData_005ca114;
            piStack_170 = (int32_t *)0x49b160;
            (**(CodePointer **)(*globalData_005ca114 + 0x94))();
            piStack_170 = globalData_00bcad80;
            stackU_174 = 0x49b16b;
            (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
            stackI_178 = iVal13 * 3;
            stackU_174 = 0;
            (**(CodePointer **)(*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackU_158);
            if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
              iVal6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x2020,&stackI_178,0);
              stackI_128 = 0;
              globalData_00bcad88 = 0xc0;
              iVal13 = globalData_00bcad88;
            }
            else {
              iVal6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x1020);
              piStack_130 = piStack_130 + globalData_00bcad88 * 6;
              iVal13 = globalData_00bcad88 + 0xc0;
              stackI_128 = globalData_00bcad88;
            }
            globalData_00bcad88 = iVal13;
            if (iVal6 != 0) {
              return;
            }
            if (piStack_130 == (int32_t *)0x0) {
              return;
            }
            goto label_0049b207;
          }
          piStack_12c = piStack_12c + 0x12;
        }
        else if ((((int32_t)stackFPtr_104 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackDPtr_f8 + 0x9c)) + -1) &&
                 (*(int32_t *)(iVal6 + 0x98 + iVal4) == iVal2)) && (iVal13 < 0x3f)) {
          piStack_12c = piStack_12c + 0x12;
        }
        else {
          piStack_144 = *(int32_t **)(iVal2 + 0x20);
          stackFPtr_148 = (float *)0x0;
          piStack_14c = globalData_005ca114;
          stackU_150 = 0x49b01e;
          (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
          stackU_150 = 2;
          stackU_154 = 4;
          stackU_158 = 0;
          piStack_15c = globalData_005ca114;
          stackU_160 = 0x49b032;
          (**(CodePointer **)(*globalData_005ca114 + 0x94))();
          stackU_160 = 4;
          stackU_164 = 1;
          stackU_168 = 0;
          piStack_16c = globalData_005ca114;
          piStack_170 = (int32_t *)0x49b046;
          (**(CodePointer **)(*globalData_005ca114 + 0x94))();
          piStack_170 = globalData_00bcad80;
          stackU_174 = 0x49b051;
          (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
          stackI_178 = iVal13 * 3;
          stackU_174 = 0;
          (**(CodePointer **)(*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad80,stackU_158);
          if (globalData_00bcad84 < globalData_00bcad88 + 0xc0) {
            iVal6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x2020,&stackI_178,0);
            stackI_128 = 0;
            globalData_00bcad88 = 0xc0;
            iVal13 = globalData_00bcad88;
          }
          else {
            iVal6 = (**(CodePointer **)(*globalData_00bcad80 + 0xc))(globalData_00bcad80,0x1020);
            piStack_130 = piStack_130 + globalData_00bcad88 * 6;
            iVal13 = globalData_00bcad88 + 0xc0;
            stackI_128 = globalData_00bcad88;
          }
          globalData_00bcad88 = iVal13;
          if (iVal6 != 0) {
            return;
          }
          if (piStack_130 == (int32_t *)0x0) {
            return;
          }
label_0049b207:
          iVal13 = 0;
          piStack_12c = piStack_130;
        }
        stackFPtr_104 = (float *)(uintptr_t)(int64_t)(((int32_t)fPtr11 + 1));
        iVal4 = iVal4 + 0x50;
        dPtr8 = dPtr10;
      } while ((int32_t)stackFPtr_104 < *(int32_t *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 0x9c)));
    }
    piStack_144 = globalData_00bcad80;
    stackFPtr_148 = (float *)0x49b232;
    (**(CodePointer **)(*globalData_00bcad80 + 0x10))();
    stackF_110 = igi_pointer_float(stackFPtr_104);
    stackFPtr_148 = (float *)0x49b23f;
    iVal13 = TransContext_GetNearClipMethod();
    stackFPtr_148 = &stackF_110;
    piStack_14c = (int32_t *)0x49b24b;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal13]))();
  }
  return;
}
