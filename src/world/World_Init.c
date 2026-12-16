/*
 * Project I.G.I. (2000) - decompiled function 004C5900
 *
 * Name      : World_Init
 * Module    : world
 * Signature : void World_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_Init(void)
{
  uint32_t alloc;

  TaskEvent_Set((uint16_t)(0), (uint8_t)(8));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(9));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(10));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0xb));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0xc));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0xd));
  TaskEvent_MapSlot((uint8_t)(4), (int)(0));
  TaskEvent_MapSlot((uint8_t)(5), (int)(1));
  TaskEvent_MapSlot((uint8_t)(8), (int)(3));
  TaskEvent_MapSlot((uint8_t)(9), (int)(4));
  TaskEvent_MapSlot((uint8_t)(10), (int)(5));
  TaskEvent_MapSlot((uint8_t)(0xb), (int)(6));
  TaskEvent_MapSlot((uint8_t)(0xd), (int)(2));
  globalData_00548176 = TaskEvent_Alloc(0x181);
  alloc = TaskEvent_Alloc(0x181);
  globalData_00548177 = (uint8_t)alloc;
  TaskType_SetHandler(globalData_0054875c,alloc,DynCubeObj_DeactivateHandler);
  _globalData_00a44348 = 0;
  _globalData_00a4434c = 0;
  _globalData_00a44350 = 0;
  _globalData_00a44354 = 0;
  _globalData_00a44358 = 0;
  _globalData_00a4435c = 0;
  _globalData_00a44360 = 0;
  _globalData_00a44364 = 0;
  _globalData_00a44368 = 0;
  _globalData_00a4436c = 0;
  _globalData_00a44370 = 0;
  _globalData_00a44374 = 0;
  _globalData_00a44378 = 0;
  _globalData_00a4437c = 0;
  _globalData_00a44380 = 0;
  _globalData_00a44384 = 0;
  _globalData_00a44388 = 0;
  return;

}
