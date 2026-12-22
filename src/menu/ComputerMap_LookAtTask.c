/*
 * Project I.G.I. (2000) - decompiled function 00469CC0
 *
 * Name      : ComputerMap_LookAtTask
 * Module    : menu
 * Signature : void ComputerMap_LookAtTask(ComputerMap * computerMap, Task * task2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_LookAtTask(ComputerMap * computerMap, Task * task2)
{
  uint32_t map = (uint32_t)igi_guest_addr((const void *)(computerMap));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint8_t localVar_58 [80];
  uint32_t localVar_8;

  localVar_8 = 0;
  (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4))(task,localVar_58);
  ComputerMap_LookAt((ComputerMap *)(uintptr_t)(map), (const Vec3d *)(uintptr_t)(localVar_58));
  return;

}
