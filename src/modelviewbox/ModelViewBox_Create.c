/*
 * Project I.G.I. (2000) - decompiled function 00422C90
 *
 * Name      : ModelViewBox_Create
 * Module    : modelviewbox
 * Signature : uint32_t ModelViewBox_Create(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

uint32_t ModelViewBox_Create(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  long double fVal4;
  uint32_t stackU_40;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  uint32_t stackU_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_40 = 0;
  stackU_3c = 0;
  stackU_38 = 0;
  stackU_34 = 0;
  stackU_30 = 0;
  stackU_2c = 0;
  uVal2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal2 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x28) = 300;
  *(uint32_t *)(arg1 + 0x2c) = 200;
  *(uint32_t *)(arg1 + 0x3c) = 1;
  *(uint32_t *)(arg1 + 0x40) = 1;
  *(uint8_t *)(arg1 + 0x54) = 0;
  uVal3 = World_New(0x1000);
  iVal1 = arg1 + 0x60;
  *(uint32_t *)(arg1 + 0x58) = uVal3;
  Camera_Init(iVal1);
  stackU_28 = 0x3f800000;
  stackU_24 = 0;
  stackU_20 = 0;
  stackU_1c = 0;
  stackU_18 = 0x3f800000;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0x3f800000;
  stackU_4 = 0;
  uVal3 = Screen_GetFrame(arg1,0,0);
  fVal4 = (long double)fptan((long double)0.7853981852531433);
  Camera_Set(iVal1,&stackU_40,&stackU_28,(float)fVal4,0x3f800000,0x43960000,uVal3);
  uVal3 = Viewport_New(*(uint32_t *)(*(int32_t *)(arg1 + 0x44) + 0x14),0,0,0x3f800000,0x3f800000,
                       *(uint32_t *)(arg1 + 0x58),iVal1,0,0,0,0,0x3f800000);
  *(uint32_t *)(arg1 + 0x5c) = uVal3;
  TerraDrawTask_New(uVal3,*(uint32_t *)(arg1 + 0x58));
  Viewport_SetDrawWorld(*(uint32_t *)(arg1 + 0x5c),0);
  return;
}
