/*
 * Project I.G.I. (2000) - decompiled function 00413120
 *
 * Name      : HumanPlayer_RenderHandler
 * Module    : human
 * Signature : void HumanPlayer_RenderHandler(HumanPlayer * humanPlayer, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.471, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_RenderHandler(HumanPlayer * humanPlayer, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char enabled;
  int32_t get;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  uint32_t type;
  uint32_t event8;
  uint16_t extraOutVar;
  float stackFloat_f8;
  float stackFloat_e0;
  int32_t stackInt_dc;
  float stackFloat_d8;
  float stackFloat_d4;
  float stackFloat_d0;
  float stackFloat_cc;
  uint32_t stackUint_c8;
  float * stackFloatPtr_c4;
  double stackDouble_c0;
  double stackDouble_b8;
  double stackDouble_b0;
  float stackFloat_a8;
  float stackFloat_a4;
  uint32_t stackUint_a0;
  uint32_t stackUint_9c;
  uint32_t stackUint_98;
  uint32_t stackUint_94;
  uint32_t stackUint_90;
  uint32_t stackUint_8c;
  uint32_t stackUint_88;
  float stackFloat_84;
  float stackFloat_80;
  uint32_t stackUint_7c;
  uint32_t stackUint_78;
  uint32_t stackUint_74;
  uint32_t stackUint_70;
  uint32_t stackUint_6c;
  uint32_t stackUint_68;
  uint32_t stackUint_64;
  int32_t stackInt_50;
  double stackDouble_48;
  double stackDouble_38;
  double stackDouble_30;
  double stackDouble_28;
  uint8_t stackBytes_20 [32];

  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  if (*(int32_t *)(human + 0xde4) == 0) {
    event = StatusScreen_GetEvent();
    type = Human_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (type & 0xffff)])(human,arg);
    if (*(char *)(human + 0xd68) != '\0') {
      floatValue1 = (float)mode2;
      floatValue2 = (float)mode;
      Draw_RectA((float)(floatValue2 * 0.315625), (float)(floatValue1 * 0.8375), (float)(((float)*(int32_t *)(human + 0xd64) / (float)*(int32_t *)(human + 0xd60)) * floatValue2 *
                 0.36875), (float)(floatValue1 * 0.010416667), (float)(0x43000000), (float)(0), (float)(0), (float)(0x3f000000), (int)(0x80000), (int)(0));
      stackFloat_e0 = floatValue1 * 0.01875;
      stackFloat_d8 = floatValue2 * 0.375;
      floatValue1 = floatValue1 * 0.8333333;
      floatValue2 = floatValue2 * 0.3125;
      Draw_RectA((float)(floatValue2), (float)(floatValue1), (float)(stackFloat_d8), (float)(stackFloat_e0), (float)(0), (float)(0x42c80000), (float)(0), (float)(0x3f000000), (int)(0x80000), (int)(0));
      floatValue3 = stackFloat_d8 + floatValue2;
      stackUint_90 = 0;
      stackUint_8c = 0x3f800000;
      stackUint_88 = 0;
      stackUint_94 = 0x3f800000;
      stackUint_9c = 0;
      floatValue4 = stackFloat_e0 + floatValue1;
      stackUint_98 = 0;
      stackUint_a0 = 0x3a83126f;
      stackUint_6c = 0;
      stackUint_68 = 0x3f800000;
      stackFloatPtr_c4 = &stackFloat_a8;
      stackUint_64 = 0;
      stackUint_70 = 0x3f800000;
      stackUint_78 = 0;
      stackUint_74 = 0;
      stackUint_7c = 0x3a83126f;
      stackFloat_d4 = 1.4013e-45;
      stackFloat_cc = 0.0;
      stackUint_c8 = 2;
      stackFloat_d0 = 0.0;
      stackFloat_a8 = floatValue2;
      stackFloat_a4 = floatValue1;
      stackFloat_84 = floatValue3;
      stackFloat_80 = floatValue1;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))();
      stackFloat_a8 = floatValue2;
      stackFloat_a4 = floatValue4;
      stackFloat_84 = floatValue3;
      stackFloat_80 = floatValue4;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackFloat_d4);
      stackFloat_a8 = floatValue2;
      stackFloat_a4 = floatValue1;
      stackFloat_84 = floatValue2;
      stackFloat_80 = floatValue4;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackFloat_d4);
      stackFloat_80 = floatValue4 + 1.0;
      stackFloat_a8 = floatValue3;
      stackFloat_a4 = floatValue1;
      stackFloat_84 = floatValue3;
      (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&stackFloat_d4);
    }
    enabled = DebugText_IsEnabled();
    if (enabled != '\0') {
      stackInt_dc = human;
      HumanView_GetEye((double *)(uintptr_t)(&stackDouble_38), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
      HumanView_GetForward((float *)(uintptr_t)(&stackFloat_d4), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
      stackDouble_c0 = (double)((float)stackDouble_38 + stackFloat_d4 * 4.096e+06);
      stackDouble_b8 = stackDouble_30 + (double)stackFloat_d0 * 4096000.0;
      stackDouble_b0 = stackDouble_28 + (double)stackFloat_cc * 4096000.0;
      event8 = Game_GetEvent8(&stackFloat_e0,0xffffffff);
      event8 = Game_GetWorld(&stackFloat_a8,&stackDouble_38,&stackDouble_c0,1,event8);
      Coll_Lines(event8);
      if (stackInt_50 == 0) {
        Game_DataSymbolLoad(stackBytes_20,string_RANGE_1000_M_00539124);
      }
      else {
        Game_DataSymbolLoad(stackBytes_20,string_RANGE_0_2fM_00539140,stackDouble_48 * 0.000244140625);
        if (stackFloat_a8 != 0.0) {
          event8 = RigidDynCubeObj_GetType();
          enabled = TaskType_IsA
                            ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(uintptr_t)(int64_t)(((int32_t)stackFloat_a8 + 0x1c))) & 0xFFFFULL)))), (uint16_t)(event8));
          if (enabled != '\0') {
            Human_printf(human,string_Model_s_00539134,*(int32_t *)(uintptr_t)(int64_t)(((int32_t)stackFloat_a8 + 0x6c)) + 0x14);
          }
        }
      }
      Human_printf(human,stackBytes_20);
    }
    if (*(int32_t *)(get + 0xe8) == 1) {
      stackFloat_e0 = *(float *)(human + 0xdcc);
      if ((((stackFloat_e0 != 0.0) || (*(float *)(human + 0xdd0) != 0.0)) ||
          (*(float *)(human + 0xdd4) != 0.0)) || (*(float *)(human + 0xdd8) != 0.0)) {
        Draw_RectGradient((float)(0), (float)(0), (float)((float)mode), (float)((float)mode2), (float)(0x437f0000), (float)(0), (float)(0), (float)(0x437f0000), (float)(0), (float)(0), (float)(0x437f0000), (float)(0), (float)(0), (float)(0x437f0000), (float)(0), (float)(0), (float)(stackFloat_e0), (float)(*(uint32_t *)(human + 0xdd8)), (float)(*(uint32_t *)(human + 0xdd0)), (float)(*(uint32_t *)(human + 0xdd4)), (float)(0), (int)(0x80000), (int)(0));
      }
      if (*(float *)(human + 0xddc) != 0.0) {
        stackFloat_f8 = *(float *)(human + 0xddc);
        if (0.0 <= stackFloat_f8) {
          if (0.99 < stackFloat_f8) {
            stackFloat_f8 = 0.99;
          }
        }
        else {
          stackFloat_f8 = 0.0;
        }
        Draw_RectA((float)(0), (float)(0), (float)((float)mode), (float)((float)mode2), (float)(0x437f0000), (float)(0x437f0000), (float)(0x437f0000), (float)(stackFloat_f8), (int)(0x80000), (int)(0));
      }
    }
  }
  else {
    get = WeaponSlots_Get((Task **)(uintptr_t)((Task **)0), (int)((int)0));
    if (get != 0) {
      event = StatusScreen_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])();
      return;
    }
  }
  return;

}
