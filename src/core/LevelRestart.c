/*
 * Project I.G.I. (2000) - decompiled function 00416FE0
 *
 * Name      : LevelRestart
 * Module    : core
 * Signature : void LevelRestart(void)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelRestart(void)
{
  uint32_t uintValue1;
  int32_t get;
  uint32_t world;

  Flow_PauseBegin();
  Mem_SetDefaultMode();
  uintValue1 = LoadingScreen_New((int)(5));
  Sound_StopAll();
  HumanMonitor_Reset();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue1), (int)(1));
  get = StatusScreen_Get();
  StatusMessageScreen_Clear(*(uint32_t *)(uintptr_t)(int64_t)((get + 0x4e4)));
  ComputerLog_Clear();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue1), (int)(1));
  Level_Clear();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue1), (int)(1));
  Lod_SendChanged();
  LevelLoad((const char *)(uintptr_t)(&globalData_0057b568), (int)(0x1e));
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue1), (int)(1));
  get = 0;
  do {
    world = Game_GetWorld(get);
    DynCube_BuildMasks((Terrain *)(uintptr_t)((Terrain *)(world)), (int)((int)0));
    get = get + 1;
  } while (get < 6);
  Mem_ClearMode();
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(uintValue1), (int)(1));
  LoadingScreen_Delete((LoadingScreen *)(uintptr_t)(uintValue1));
  Flow_PauseEnd();
  return;

}
