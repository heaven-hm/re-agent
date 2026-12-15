/*
 * Project I.G.I. (2000) - decompiled function 0046BB10
 *
 * Name      : Computer_Create
 * Module    : menu
 * Signature : uint32_t Computer_Create(int32_t arg1)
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

uint32_t Computer_Create(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  long double fVal3;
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
  globalData_005be2cc = arg1;
  iVal1 = Computer_IsMapEnabled();
  if (iVal1 == 0) {
    uVal2 = 0;
  }
  else {
    uVal2 = VirModel_Find(string_mapcomputer_0053fdac);
  }
  uVal2 = Game_GetWorld(arg1,uVal2);
  RigidDynCubeObj_Init(uVal2);
  uVal2 = Game_GetWorld(arg1,1);
  DynCube_ListAdd(uVal2);
  iVal1 = arg1 + 0x138;
  *(uint32_t *)(arg1 + 0x130) = 0;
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
  fVal3 = (long double)LevelFlow_GetHour(0);
  uVal2 = Screen_GetFrame(arg1,(float)fVal3);
  fVal3 = (long double)fptan((long double)0.7853981852531433);
  Camera_Set(iVal1,&stackU_40,&stackU_28,(float)fVal3,0x3f800000,0x43960000,uVal2);
  uVal2 = Game_GetWorld(iVal1,0,0,0,0,0x3f800000);
  iVal1 = Game_Get(0,0,0x3f800000,0x3f800000,uVal2);
  uVal2 = Viewport_New(*(uint32_t *)(iVal1 + 0x44));
  *(uint32_t *)(arg1 + 0x130) = uVal2;
  iVal1 = Game_Get();
  uVal2 = GameScreen_GetView(*(uint32_t *)(iVal1 + 0x44));
  Task_MoveAfter(*(uint32_t *)(arg1 + 0x130),uVal2);
  uVal2 = Game_GetWorld();
  TerraDrawTask_New(*(uint32_t *)(arg1 + 0x130),uVal2);
  Viewport_SetList(*(uint32_t *)(arg1 + 0x130),1,0);
  Viewport_SetDrawWorld(*(uint32_t *)(arg1 + 0x130),0);
  Viewport_SetList(*(uint32_t *)(arg1 + 0x130),0,0);
  Viewport_SetFog(*(uint32_t *)(arg1 + 0x130),0);
  globalData_0053fd9c = Rain_IsEnabled();
  Rain_Enable(0);
  iVal1 = Game_Get();
  uVal2 = GameScreen_GetView(*(uint32_t *)(iVal1 + 0x44));
  Viewport_SetDrawWorld(uVal2,0);
  Viewport_SetList(uVal2,0xffffffff,0);
  Viewport_SetList(uVal2,0,0);
  ComputerMap_ResetZoom();
  iVal1 = Computer_Get();
  ComputerMap_SetStartTask(*(uint32_t *)(iVal1 + 0x14));
  iVal1 = Computer_IsMapEnabled();
  if (iVal1 == 0) {
    ComputerMenu_OpenScreen(2);
    return;
  }
  ComputerMenu_OpenScreen(1);
  return;
}
