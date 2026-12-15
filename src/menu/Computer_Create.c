/*
 * Project I.G.I. (2000) - decompiled function 0046BB10
 *
 * Name      : Computer_Create
 * Module    : menu
 * Signature : void Computer_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_Create(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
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
  globalData_005be2cc = parameter1;
  integerValue1 = Computer_IsMapEnabled();
  if (integerValue1 == 0) {
    unsignedValue2 = 0;
  }
  else {
    unsignedValue2 = DynObj_Missing(string_mapcomputer_0053fdac);
  }
  unsignedValue2 = Game_GetWorld(parameter1,unsignedValue2);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  unsignedValue2 = Game_GetWorld(parameter1,1);
  DynCube_ListAdd(unsignedValue2);
  integerValue1 = parameter1 + 0x138;
  *(uint32_t *)(parameter1 + 0x130) = 0;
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
  floatValue3 = (long double)LevelFlow_GetHour(0);
  unsignedValue2 = Screen_GetFrame(parameter1,(float)floatValue3);
  floatValue3 = (long double)fptan((long double)0.7853981852531433);
  Camera_SubmitFrame(integerValue1,&stackUnsignedValue_40,&stackUnsignedValue_28,(float)floatValue3,0x3f800000,0x43960000,unsignedValue2);
  unsignedValue2 = Game_GetWorld(integerValue1,0,0,0,0,0x3f800000);
  integerValue1 = Game_Get(0,0,0x3f800000,0x3f800000,unsignedValue2);
  unsignedValue2 = Viewport_New(*(uint32_t *)(integerValue1 + 0x44));
  *(uint32_t *)(parameter1 + 0x130) = unsignedValue2;
  integerValue1 = Game_Get();
  unsignedValue2 = GameScreen_Process(*(uint32_t *)(integerValue1 + 0x44));
  Task_MoveAfter(*(uint32_t *)(parameter1 + 0x130),unsignedValue2);
  unsignedValue2 = Game_GetWorld();
  TerraDrawTask_OnEvent(*(uint32_t *)(parameter1 + 0x130),unsignedValue2);
  Viewport_SetList(*(uint32_t *)(parameter1 + 0x130),1,0);
  Viewport_SetDrawWorld(*(uint32_t *)(parameter1 + 0x130),0);
  Viewport_SetList(*(uint32_t *)(parameter1 + 0x130),0,0);
  Viewport_SetFog(*(uint32_t *)(parameter1 + 0x130),0);
  globalData_0053fd9c = Rain_IsEnabled();
  Rain_Enable(0);
  integerValue1 = Game_Get();
  unsignedValue2 = GameScreen_Process(*(uint32_t *)(integerValue1 + 0x44));
  Viewport_SetDrawWorld(unsignedValue2,0);
  Viewport_SetList(unsignedValue2,0xffffffff,0);
  Viewport_SetList(unsignedValue2,0,0);
  ComputerMap_ResetZoom();
  integerValue1 = Computer_Get();
  ComputerMap_SetStartTask(*(uint32_t *)(integerValue1 + 0x14));
  integerValue1 = Computer_IsMapEnabled();
  if (integerValue1 == 0) {
    AI_NoNewFunctionForMenu(2);
    return;
  }
  AI_NoNewFunctionForMenu(1);
  return;
}
