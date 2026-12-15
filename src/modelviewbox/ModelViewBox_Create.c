/*
 * Project I.G.I. (2000) - decompiled function 00422C90
 *
 * Name      : ModelViewBox_Create
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Create(int32_t parameter1,uint32_t parameter2)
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

void ModelViewBox_Create(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  long double floatValue4;
  uint32_t stackUnsignedValue_40;
  uint32_t stackUnsignedValue_3c;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_40 = 0;
  stackUnsignedValue_3c = 0;
  stackUnsignedValue_38 = 0;
  stackUnsignedValue_34 = 0;
  stackUnsignedValue_30 = 0;
  stackUnsignedValue_2c = 0;
  unsignedValue2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue2 & 0xffff])(parameter1,parameter2);
  *(uint32_t *)(parameter1 + 0x28) = 300;
  *(uint32_t *)(parameter1 + 0x2c) = 200;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  *(uint8_t *)(parameter1 + 0x54) = 0;
  unsignedValue3 = World_New(0x1000);
  integerValue1 = parameter1 + 0x60;
  *(uint32_t *)(parameter1 + 0x58) = unsignedValue3;
  Camera_ResetFrameCounters(integerValue1);
  stackUnsignedValue_28 = 0x3f800000;
  stackUnsignedValue_24 = 0;
  stackUnsignedValue_20 = 0;
  stackUnsignedValue_1c = 0;
  stackUnsignedValue_18 = 0x3f800000;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0x3f800000;
  stackUnsignedValue_4 = 0;
  unsignedValue3 = Screen_GetFrame(parameter1,0,0);
  floatValue4 = (long double)fptan((long double)0.7853981852531433);
  Camera_SubmitFrame(integerValue1,&stackUnsignedValue_40,&stackUnsignedValue_28,(float)floatValue4,0x3f800000,0x43960000,unsignedValue3);
  unsignedValue3 = Viewport_New(*(uint32_t *)(*(int32_t *)(parameter1 + 0x44) + 0x14),0,0,0x3f800000,0x3f800000,
                       *(uint32_t *)(parameter1 + 0x58),integerValue1,0,0,0,0,0x3f800000);
  *(uint32_t *)(parameter1 + 0x5c) = unsignedValue3;
  TerraDrawTask_OnEvent(unsignedValue3,*(uint32_t *)(parameter1 + 0x58));
  Viewport_SetDrawWorld(*(uint32_t *)(parameter1 + 0x5c),0);
  return;
}
