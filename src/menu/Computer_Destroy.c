/*
 * Project I.G.I. (2000) - decompiled function 0046BF80
 *
 * Name      : Computer_Destroy
 * Module    : menu
 * Signature : uint32_t Computer_Destroy(int32_t task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t Computer_Destroy(int32_t task)
{
  int32_t get;
  uint32_t world;

  get = ComputerMenu_Get();
  world = Game_GetWorld(task,1);
  DynCube_ListRemove(world);
  globalData_005be2cc = 0;
  if (get != 0) {
    Task_Delete(get);
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))) != 0) {
    Task_Delete(*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))));
  }
  get = Game_Get();
  world = GameScreen_GetView(*((uint32_t *)igi_ptr((uintptr_t)((get + 0x44)))));
  Viewport_SetDrawWorld(world,1);
  Viewport_SetList(world,0xffffffff,1);
  Viewport_SetList(world,0,1);
  Rain_Enable(globalData_0053fd9c);
  return 0;
}
