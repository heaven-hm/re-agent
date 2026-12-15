/*
 * Project I.G.I. (2000) - decompiled function 004FCF50
 *
 * Name      : Particle2D_Open
 * Module    : fx
 * Signature : void Particle2D_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Open(void)
{
  uint16_t extraOutputRegister;
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  globalData_0054e568 = TaskType_Register(string_Particle2DDynCubeObjTask_0054e56c,0x100,globalData_0054875c,0x19,0);
  globalData_0054e56a = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),0,Particle2D_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),1,
                     Particle2DDynCubeObjTask_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),2,Particle2DDynCubeObjTask_Setup);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),4,Particle2DDynCubeObjTask_Process);
  unsignedValue1 = World_GetEvent0(Particle2DDynCubeObjTask_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e568) & 0xFFFFULL))),unsignedValue1);
  Random_Init(&globalData_00a7a4c0);
  Random_Seed(&globalData_00a7a4c0,0x12332153);
  globalData_00a7a4d0 = 0;
  globalData_00a7a4d4 = 0;
  return;
}
