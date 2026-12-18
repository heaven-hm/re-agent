/*
 * Project I.G.I. (2000) - decompiled function 0046A2D0
 *
 * Name      : ComputerMap_DropCamera
 * Module    : menu
 * Signature : void ComputerMap_DropCamera(ComputerMap * computerMap)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_DropCamera(ComputerMap * computerMap)
{
  uint32_t map = (uint32_t)igi_guest_addr((const void *)(computerMap));
  uint32_t world;
  uint32_t localVar_78;
  uint32_t localVar_74;
  uint8_t localVar_70 [8];
  uint8_t localVar_68 [80];
  int32_t localVar_18;

  localVar_78 = 0;
  localVar_74 = 0xc13c2000;
  world = Game_GetWorld(localVar_70,&globalData_005bdd78,1,&localVar_78,0xff,0,0x80000000);
  Coll_DropPointsMat(world);
  if (localVar_18 != 0) {
    ComputerMap_LookAt((ComputerMap *)(uintptr_t)(map), (const Vec3d *)(uintptr_t)(localVar_68));
  }
  return;

}
