/*
 * Project I.G.I. (2000) - decompiled function 00413120
 *
 * Name      : HumanPlayer_RenderHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_RenderHandler(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.471, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_RenderHandler(int32_t arg1, uint32_t arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  char cVal5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  uint32_t uVal11;
  uint16_t extraOutVar;
  float stackF_f8;
  float stackF_e0;
  int32_t stackI_dc;
  float stackF_d8;
  float stackF_d4;
  float stackF_d0;
  float stackF_cc;
  uint32_t stackU_c8;
  float * stackFPtr_c4;
  double stackD_c0;
  double stackD_b8;
  double stackD_b0;
  float stackF_a8;
  float stackF_a4;
  uint32_t stackU_a0;
  uint32_t stackU_9c;
  uint32_t stackU_98;
  uint32_t stackU_94;
  uint32_t stackU_90;
  uint32_t stackU_8c;
  uint32_t stackU_88;
  float stackF_84;
  float stackF_80;
  uint32_t stackU_7c;
  uint32_t stackU_78;
  uint32_t stackU_74;
  uint32_t stackU_70;
  uint32_t stackU_6c;
  uint32_t stackU_68;
  uint32_t stackU_64;
  int32_t stackI_50;
  double stackD_48;
  double stackD_38;
  double stackD_30;
  double stackD_28;
  uint8_t stackArr_20 [32];

  iVal6 = Game_Get();
  iVal6 = *(int32_t *)(iVal6 + 0x5c);
  iVal7 = Display_GetMode();
  iVal7 = *(int32_t *)(iVal7 + 4);
  iVal8 = Display_GetMode();
  iVal8 = *(int32_t *)(iVal8 + 8);
  if (*(int32_t *)(arg1 + 0xde4) == 0) {
    uVal9 = StatusScreen_GetEvent();
    uVal10 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uVal10 & 0xffff)])(arg1,arg2);
    if (*(char *)(arg1 + 0xd68) != '\0') {
      fVal1 = (float)iVal8;
      fVal2 = (float)iVal7;
      Draw_RectA(fVal2 * 0.315625,fVal1 * 0.8375,
                 ((float)*(int32_t *)(arg1 + 0xd64) / (float)*(int32_t *)(arg1 + 0xd60)) * fVal2 *
                 0.36875,fVal1 * 0.010416667,0x43000000,0,0,0x3f000000,0x80000,0);
      stackF_e0 = fVal1 * 0.01875;
      stackF_d8 = fVal2 * 0.375;
      fVal1 = fVal1 * 0.8333333;
      fVal2 = fVal2 * 0.3125;
      Draw_RectA(fVal2,fVal1,stackF_d8,stackF_e0,0,0x42c80000,0,0x3f000000,0x80000,0);
      fVal3 = stackF_d8 + fVal2;
      stackU_90 = 0;
      stackU_8c = 0x3f800000;
      stackU_88 = 0;
      stackU_94 = 0x3f800000;
      stackU_9c = 0;
      fVal4 = stackF_e0 + fVal1;
      stackU_98 = 0;
      stackU_a0 = 0x3a83126f;
      stackU_6c = 0;
      stackU_68 = 0x3f800000;
      stackFPtr_c4 = &stackF_a8;
      stackU_64 = 0;
      stackU_70 = 0x3f800000;
      stackU_78 = 0;
      stackU_74 = 0;
      stackU_7c = 0x3a83126f;
      stackF_d4 = 1.4013e-45;
      stackF_cc = 0.0;
      stackU_c8 = 2;
      stackF_d0 = 0.0;
      stackF_a8 = fVal2;
      stackF_a4 = fVal1;
      stackF_84 = fVal3;
      stackF_80 = fVal1;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
      stackF_a8 = fVal2;
      stackF_a4 = fVal4;
      stackF_84 = fVal3;
      stackF_80 = fVal4;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackF_d4);
      stackF_a8 = fVal2;
      stackF_a4 = fVal1;
      stackF_84 = fVal2;
      stackF_80 = fVal4;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackF_d4);
      stackF_80 = fVal4 + 1.0;
      stackF_a8 = fVal3;
      stackF_a4 = fVal1;
      stackF_84 = fVal3;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackF_d4);
    }
    cVal5 = DebugText_IsEnabled();
    if (cVal5 != '\0') {
      stackI_dc = arg1;
      HumanView_GetEye(&stackD_38,*(uint32_t *)(arg1 + 0x4ec));
      HumanView_GetForward(&stackF_d4,*(uint32_t *)(arg1 + 0x4ec));
      stackD_c0 = (double)((float)stackD_38 + stackF_d4 * 4.096e+06);
      stackD_b8 = stackD_30 + (double)stackF_d0 * 4096000.0;
      stackD_b0 = stackD_28 + (double)stackF_cc * 4096000.0;
      uVal11 = Game_GetEvent8(&stackF_e0,0xffffffff);
      uVal11 = Game_GetWorld(&stackF_a8,&stackD_38,&stackD_c0,1,uVal11);
      Coll_Lines(uVal11);
      if (stackI_50 == 0) {
        Game_DataSymbolLoad(stackArr_20,string_RANGE_1000_M_00539124);
      }
      else {
        Game_DataSymbolLoad(stackArr_20,string_RANGE_0_2fM_00539140,stackD_48 * 0.000244140625);
        if (stackF_a8 != 0.0) {
          uVal11 = RigidDynCubeObj_GetType();
          cVal5 = TaskType_IsA
                            (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackF_a8 + 0x1c))) & 0xFFFFULL))),uVal11);
          if (cVal5 != '\0') {
            Human_printf(arg1,string_Model_s_00539134,*(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackF_a8 + 0x6c)) + 0x14);
          }
        }
      }
      Human_printf(arg1,stackArr_20);
    }
    if (*(int32_t *)(iVal6 + 0xe8) == 1) {
      stackF_e0 = *(float *)(arg1 + 0xdcc);
      if ((((stackF_e0 != 0.0) || (*(float *)(arg1 + 0xdd0) != 0.0)) ||
          (*(float *)(arg1 + 0xdd4) != 0.0)) || (*(float *)(arg1 + 0xdd8) != 0.0)) {
        Draw_RectGradient(0,0,(float)iVal7,(float)iVal8,0x437f0000,0,0,0x437f0000,0,0,0x437f0000,0,0
                          ,0x437f0000,0,0,stackF_e0,*(uint32_t *)(arg1 + 0xdd8),
                          *(uint32_t *)(arg1 + 0xdd0),*(uint32_t *)(arg1 + 0xdd4),0,
                          0x80000,0);
      }
      if (*(float *)(arg1 + 0xddc) != 0.0) {
        stackF_f8 = *(float *)(arg1 + 0xddc);
        if (0.0 <= stackF_f8) {
          if (0.99 < stackF_f8) {
            stackF_f8 = 0.99;
          }
        }
        else {
          stackF_f8 = 0.0;
        }
        Draw_RectA(0,0,(float)iVal7,(float)iVal8,0x437f0000,0x437f0000,0x437f0000,stackF_f8,0x80000,
                   0);
      }
    }
  }
  else {
    iVal6 = WeaponSlots_Get();
    if (iVal6 != 0) {
      uVal9 = StatusScreen_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)])();
      return;
    }
  }
  return;
}
