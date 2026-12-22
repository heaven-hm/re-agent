/*
 * Project I.G.I. (2000) - decompiled function 0046BB10
 *
 * Name      : Computer_Create
 * Module    : menu
 * Signature : void Computer_Create(Computer * computer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_Create(Computer * computer)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(computer));
  int32_t mapEnabled;
  uint32_t find;
  long double hour;
  uint32_t stackUint_40;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  uint32_t stackUint_30;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_40 = 0;
  stackUint_3c = 0;
  stackUint_38 = 0;
  stackUint_34 = 0;
  stackUint_30 = 0;
  stackUint_2c = 0;
  globalData_005be2cc = task;
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled == 0) {
    find = 0;
  }
  else {
    find = VirModel_Find((const char *)(uintptr_t)(string_mapcomputer_0053fdac));
  }
  find = Game_GetWorld(task,find);
  RigidDynCubeObj_Init(find);
  find = Game_GetWorld(task,1);
  DynCube_ListAdd((Terrain *)(uintptr_t)((Terrain *)(find)), (DynCubeObj *)(uintptr_t)((DynCubeObj *)0), (int)((int)0));
  mapEnabled = task + 0x138;
  *(uint32_t *)(task + 0x130) = 0;
  Camera_Init((Camera *)(uintptr_t)(mapEnabled));
  stackUint_28 = 0x3f800000;
  stackUint_24 = 0;
  stackUint_20 = 0;
  stackUint_1c = 0;
  stackUint_18 = 0x3f800000;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0x3f800000;
  stackUint_4 = 0;
  hour = (long double)LevelFlow_GetHour(0);
  find = Screen_GetFrame();
  hour = (long double)fptan((long double)0.7853981852531433);
  Camera_Set(mapEnabled,&stackUint_40,&stackUint_28,(float)hour,0x3f800000,0x43960000,find);
  find = Game_GetWorld(mapEnabled,0,0,0,0,0x3f800000);
  mapEnabled = Game_Get();
  find = Viewport_New((void *)(uintptr_t)((void *)(*(uint32_t *)(mapEnabled + 0x44))), (float)((float)0), (float)((float)0), (float)((float)0), (float)((float)0), (void *)(uintptr_t)((void *)0), (Camera *)(uintptr_t)((Camera *)0), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0), (float)((float)0));
  *(uint32_t *)(task + 0x130) = find;
  mapEnabled = Game_Get();
  find = GameScreen_GetView(*(uint32_t *)(mapEnabled + 0x44));
  Task_MoveAfter((Task *)(uintptr_t)(*(uint32_t *)(task + 0x130)), (Task *)(uintptr_t)(find));
  find = Game_GetWorld();
  TerraDrawTask_New(*(uint32_t *)(task + 0x130),find);
  Viewport_SetList(*(uint32_t *)(task + 0x130),1,0);
  Viewport_SetDrawWorld(*(uint32_t *)(task + 0x130),0);
  Viewport_SetList(*(uint32_t *)(task + 0x130),0,0);
  Viewport_SetFog((Viewport *)(uintptr_t)(*(uint32_t *)(task + 0x130)), (int)(0));
  globalData_0053fd9c = Rain_IsEnabled();
  Rain_Enable((int)(0));
  mapEnabled = Game_Get();
  find = GameScreen_GetView(*(uint32_t *)(mapEnabled + 0x44));
  Viewport_SetDrawWorld(find,0);
  Viewport_SetList(find,0xffffffff,0);
  Viewport_SetList(find,0,0);
  ComputerMap_ResetZoom();
  mapEnabled = Computer_Get();
  ComputerMap_SetStartTask((Task *)(uintptr_t)(*(uint32_t *)(mapEnabled + 0x14)));
  mapEnabled = Computer_IsMapEnabled();
  if (mapEnabled == 0) {
    ComputerMenu_OpenScreen((int)(2));
    return;
  }
  ComputerMenu_OpenScreen((int)(1));
  return;

}
