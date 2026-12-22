/*
 * Project I.G.I. (2000) - decompiled function 004FCF50
 *
 * Name      : Particle2D_Open
 * Module    : fx
 * Signature : void Particle2D_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Open(void)
{
  uint16_t extraOutVar;
  uint32_t event0;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  globalData_0054e568 = TaskType_New(string_Particle2DDynCubeObjTask_0054e56c,0x100,globalData_0054875c,0x19,0);
  globalData_0054e56a = TaskEvent_Alloc(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),0,Particle2D_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),1,
                     Particle2D_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),2,Particle2D_Delete);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),4,Particle2D_Draw);
  event0 = World_GetEvent0(Particle2D_AddToWorld);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),event0);
  Random_Init((Random *)(uintptr_t)(&globalData_00a7a4c0));
  Random_Seed((Random *)(uintptr_t)(&globalData_00a7a4c0), (unsigned int)(0x12332153));
  globalData_00a7a4d0 = 0;
  globalData_00a7a4d4 = 0;
  return;

}
