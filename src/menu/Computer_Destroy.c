/*
 * Project I.G.I. (2000) - decompiled function 0046BF80
 *
 * Name      : Computer_Destroy
 * Module    : menu
 * Signature : void Computer_Destroy(Computer * computer)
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

void Computer_Destroy(Computer * computer)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computer)))));
  int32_t get;
  uint32_t world;

  get = ComputerMenu_Get();
  world = Game_GetWorld(task,1);
  DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((((Terrain *)igi_ptr((uintptr_t)((world)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((computer)))), (int)((int)0));
  globalData_005be2cc = 0;
  if (get != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((get)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x130)))))))));
  }
  get = Game_Get();
  world = GameScreen_GetView(*((uint32_t *)igi_ptr((uintptr_t)((get + 0x44)))));
  Viewport_SetDrawWorld(world,1);
  Viewport_SetList(world,0xffffffff,1);
  Viewport_SetList(world,0,1);
  Rain_Enable((int)(globalData_0053fd9c));
  return;

}
