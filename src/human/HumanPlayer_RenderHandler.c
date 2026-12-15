/*
 * Project I.G.I. (2000) - decompiled function 00413120
 *
 * Name      : HumanPlayer_RenderHandler
 * Module    : human
 * Signature : void HumanPlayer_RenderHandler(int32_t parameter1,uint32_t parameter2)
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

void HumanPlayer_RenderHandler(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char characterValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;
  uint16_t extraOutputRegister;
  float stackFloatValue_f8;
  float stackFloatValue_e0;
  int32_t stackIntegerValue_dc;
  float stackFloatValue_d8;
  float stackFloatValue_d4;
  float stackFloatValue_d0;
  float stackFloatValue_cc;
  uint32_t stackUnsignedValue_c8;
  float *stackFloatPointer_c4;
  double stackDoubleValue_c0;
  double stackDoubleValue_b8;
  double stackDoubleValue_b0;
  float stackFloatValue_a8;
  float stackFloatValue_a4;
  uint32_t stackUnsignedValue_a0;
  uint32_t stackUnsignedValue_9c;
  uint32_t stackUnsignedValue_98;
  uint32_t stackUnsignedValue_94;
  uint32_t stackUnsignedValue_90;
  uint32_t stackUnsignedValue_8c;
  uint32_t stackUnsignedValue_88;
  float stackFloatValue_84;
  float stackFloatValue_80;
  uint32_t stackUnsignedValue_7c;
  uint32_t stackUnsignedValue_78;
  uint32_t stackUnsignedValue_74;
  uint32_t stackUnsignedValue_70;
  uint32_t stackUnsignedValue_6c;
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  int32_t stackIntegerValue_50;
  double stackDoubleValue_48;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  uint8_t stackArray_20 [32];

  integerValue6 = Game_Get();
  integerValue6 = *(int32_t *)(integerValue6 + 0x5c);
  integerValue7 = Display_GetActiveMode();
  integerValue7 = *(int32_t *)(integerValue7 + 4);
  integerValue8 = Display_GetActiveMode();
  integerValue8 = *(int32_t *)(integerValue8 + 8);
  if (*(int32_t *)(parameter1 + 0xde4) == 0) {
    unsignedValue9 = StatusScreen_GetEvent();
    unsignedValue10 = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (unsignedValue10 & 0xffff)])(parameter1,parameter2);
    if (*(char *)(parameter1 + 0xd68) != '\0') {
      floatValue1 = (float)integerValue8;
      floatValue2 = (float)integerValue7;
      Draw_RectA(floatValue2 * 0.315625,floatValue1 * 0.8375,
                 ((float)*(int32_t *)(parameter1 + 0xd64) / (float)*(int32_t *)(parameter1 + 0xd60)) * floatValue2 *
                 0.36875,floatValue1 * 0.010416667,0x43000000,0,0,0x3f000000,0x80000,0);
      stackFloatValue_e0 = floatValue1 * 0.01875;
      stackFloatValue_d8 = floatValue2 * 0.375;
      floatValue1 = floatValue1 * 0.8333333;
      floatValue2 = floatValue2 * 0.3125;
      Draw_RectA(floatValue2,floatValue1,stackFloatValue_d8,stackFloatValue_e0,0,0x42c80000,0,0x3f000000,0x80000,0);
      floatValue3 = stackFloatValue_d8 + floatValue2;
      stackUnsignedValue_90 = 0;
      stackUnsignedValue_8c = 0x3f800000;
      stackUnsignedValue_88 = 0;
      stackUnsignedValue_94 = 0x3f800000;
      stackUnsignedValue_9c = 0;
      floatValue4 = stackFloatValue_e0 + floatValue1;
      stackUnsignedValue_98 = 0;
      stackUnsignedValue_a0 = 0x3a83126f;
      stackUnsignedValue_6c = 0;
      stackUnsignedValue_68 = 0x3f800000;
      stackFloatPointer_c4 = &stackFloatValue_a8;
      stackUnsignedValue_64 = 0;
      stackUnsignedValue_70 = 0x3f800000;
      stackUnsignedValue_78 = 0;
      stackUnsignedValue_74 = 0;
      stackUnsignedValue_7c = 0x3a83126f;
      stackFloatValue_d4 = 1.4013e-45;
      stackFloatValue_cc = 0.0;
      stackUnsignedValue_c8 = 2;
      stackFloatValue_d0 = 0.0;
      stackFloatValue_a8 = floatValue2;
      stackFloatValue_a4 = floatValue1;
      stackFloatValue_84 = floatValue3;
      stackFloatValue_80 = floatValue1;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])();
      stackFloatValue_a8 = floatValue2;
      stackFloatValue_a4 = floatValue4;
      stackFloatValue_84 = floatValue3;
      stackFloatValue_80 = floatValue4;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&stackFloatValue_d4);
      stackFloatValue_a8 = floatValue2;
      stackFloatValue_a4 = floatValue1;
      stackFloatValue_84 = floatValue2;
      stackFloatValue_80 = floatValue4;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&stackFloatValue_d4);
      stackFloatValue_80 = floatValue4 + 1.0;
      stackFloatValue_a8 = floatValue3;
      stackFloatValue_a4 = floatValue1;
      stackFloatValue_84 = floatValue3;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&stackFloatValue_d4);
    }
    characterValue5 = DebugText_IsEnabled();
    if (characterValue5 != '\0') {
      stackIntegerValue_dc = parameter1;
      HumanView_GetEye(&stackDoubleValue_38,*(uint32_t *)(parameter1 + 0x4ec));
      HumanView_GetForward(&stackFloatValue_d4,*(uint32_t *)(parameter1 + 0x4ec));
      stackDoubleValue_c0 = (double)((float)stackDoubleValue_38 + stackFloatValue_d4 * 4.096e+06);
      stackDoubleValue_b8 = stackDoubleValue_30 + (double)stackFloatValue_d0 * 4096000.0;
      stackDoubleValue_b0 = stackDoubleValue_28 + (double)stackFloatValue_cc * 4096000.0;
      unsignedValue11 = Game_GetEvent8(&stackFloatValue_e0,0xffffffff);
      unsignedValue11 = Game_GetWorld(&stackFloatValue_a8,&stackDoubleValue_38,&stackDoubleValue_c0,1,unsignedValue11);
      Coll_Lines(unsignedValue11);
      if (stackIntegerValue_50 == 0) {
        Game_DataSymbolLoad(stackArray_20,string_RANGE_1000_M_00539124);
      }
      else {
        Game_DataSymbolLoad(stackArray_20,string_RANGE_0_2fM_00539140,stackDoubleValue_48 * 0.000244140625);
        if (stackFloatValue_a8 != 0.0) {
          unsignedValue11 = RigidDynCubeObj_GetType();
          characterValue5 = TaskType_IsDerivedFrom
                            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)((int32_t)stackFloatValue_a8 + 0x1c)) & 0xFFFFULL))),unsignedValue11);
          if (characterValue5 != '\0') {
            Human_DebugLog(parameter1,string_Model_s_00539134,*(int32_t *)((int32_t)stackFloatValue_a8 + 0x6c) + 0x14);
          }
        }
      }
      Human_DebugLog(parameter1,stackArray_20);
    }
    if (*(int32_t *)(integerValue6 + 0xe8) == 1) {
      stackFloatValue_e0 = *(float *)(parameter1 + 0xdcc);
      if ((((stackFloatValue_e0 != 0.0) || (*(float *)(parameter1 + 0xdd0) != 0.0)) ||
          (*(float *)(parameter1 + 0xdd4) != 0.0)) || (*(float *)(parameter1 + 0xdd8) != 0.0)) {
        Draw_RectGradient(0,0,(float)integerValue7,(float)integerValue8,0x437f0000,0,0,0x437f0000,0,0,0x437f0000,0,0
                          ,0x437f0000,0,0,stackFloatValue_e0,*(uint32_t *)(parameter1 + 0xdd8),
                          *(uint32_t *)(parameter1 + 0xdd0),*(uint32_t *)(parameter1 + 0xdd4),0,
                          0x80000,0);
      }
      if (*(float *)(parameter1 + 0xddc) != 0.0) {
        stackFloatValue_f8 = *(float *)(parameter1 + 0xddc);
        if (0.0 <= stackFloatValue_f8) {
          if (0.99 < stackFloatValue_f8) {
            stackFloatValue_f8 = 0.99;
          }
        }
        else {
          stackFloatValue_f8 = 0.0;
        }
        Draw_RectA(0,0,(float)integerValue7,(float)integerValue8,0x437f0000,0x437f0000,0x437f0000,stackFloatValue_f8,0x80000,
                   0);
      }
    }
  }
  else {
    integerValue6 = Table_GetAt();
    if (integerValue6 != 0) {
      unsignedValue9 = StatusScreen_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x1c)])();
      return;
    }
  }
  return;
}
