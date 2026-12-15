/*
 * Project I.G.I. (2000) - decompiled function 00410840
 *
 * Name      : HumanPlayer_DeleteHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_DeleteHandler(int32_t human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_DeleteHandler(int32_t human)
{
  uint32_t world;
  uint32_t type;

  if (*(int32_t *)(human + 0xde8) != 0) {
    TaskRef_Remove(*(int32_t *)(human + 0xde8));
    *(uint32_t *)(human + 0xde8) = 0;
  }
  QTaskList_Remove(globalData_0056e210,human);
  BoneDynCubeObj_Deinit(human);
  world = Game_GetWorld(human);
  DynCube_Remove(world);
  type = Human_GetType();
  (**(CodePointer **)(&globalData_00a976e0 + (type & 0xffff) * 4))(human);
  if (*(int32_t *)(human + 0xdbc) != 0) {
    TaskRef_Remove(*(int32_t *)(human + 0xdbc));
  }
  return 0;
}
