/*
 * Project I.G.I. (2000) - decompiled function 00416FE0
 *
 * Name      : LevelRestart
 * Module    : core
 * Signature : uint32_t LevelRestart(void)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t LevelRestart(void)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;

  Flow_PauseBegin();
  Mem_SetDefaultMode();
  uVal1 = LoadingScreen_Show(5);
  Sound_StopAll();
  HumanMonitor_Reset();
  LoadingScreen_Step(uVal1,1);
  iVal2 = StatusScreen_Get();
  StatusMessageScreen_Clear(*(uint32_t *)(uintptr_t)(int64_t)((iVal2 + 0x4e4)));
  ComputerLog_Clear();
  LoadingScreen_Step(uVal1,1);
  Qtask_Update();
  LoadingScreen_Step(uVal1,1);
  Lod_SendChanged();
  LevelLoad(&globalData_0057b568,0x1e);
  LoadingScreen_Step(uVal1,1);
  iVal2 = 0;
  do {
    uVal3 = Game_GetWorld(iVal2);
    DynCube_BuildMasks(uVal3);
    iVal2 = iVal2 + 1;
  } while (iVal2 < 6);
  Mem_ClearMode();
  LoadingScreen_Step(uVal1,1);
  LoadingScreen_Delete(uVal1);
  Flow_PauseEnd();
  return;
}
