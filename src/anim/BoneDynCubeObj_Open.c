/*
 * Project I.G.I. (2000) - decompiled function 004D7550
 *
 * Name      : BoneDynCubeObj_Open
 * Module    : anim
 * Signature : void BoneDynCubeObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_Open(void)
{
  rt_native_method_enter(0x004D7550u, "BoneDynCubeObj_Open", 0u);
  uint32_t type;

  /* Retail builds the task type from the parent type global at 0x54875C with pool_count 0
     and stores the 16-bit type at 0x548618, allocates one task event into the byte at
     0x54861A, registers slot 4 with BoneDynCubeObj_EnterHandler, slot 7 with
     BoneDynCubeObj_GetInfo, slot 9 with BoneDynCubeObj_LineHit, slot 8 with
     BoneDynCubeObj_CollLine, the allocated event slot with Vehicle_CollFilter, the world
     event 0 through World_GetEvent0 with BoneDynCubeObj_ActivateHandler and slot 6 with
     BoneDynCubeObj_MoveHandler. The decompiled body built the slot types from uninitialised
     host locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = TaskType_New(string_BoneDynCubeObj_0054861c,0xd8,globalData_0054875c,0,0);
  globalData_00548618 = (uint16_t)type;
  globalData_0054861a = (uint8_t)TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_00548618,4,(uint32_t)igi_guest_function("BoneDynCubeObj_EnterHandler"));
  TaskType_SetHandler(globalData_00548618,7,(uint32_t)igi_guest_function("BoneDynCubeObj_GetInfo"));
  TaskType_SetHandler(globalData_00548618,9,(uint32_t)igi_guest_function("BoneDynCubeObj_LineHit"));
  TaskType_SetHandler(globalData_00548618,8,(uint32_t)igi_guest_function("BoneDynCubeObj_CollLine"));
  TaskType_SetHandler(globalData_00548618,globalData_0054861a,(uint32_t)igi_guest_function("Vehicle_CollFilter"));
  TaskType_SetHandler(globalData_00548618,World_GetEvent0(),(uint32_t)igi_guest_function("BoneDynCubeObj_ActivateHandler"));
  TaskType_SetHandler(globalData_00548618,6,(uint32_t)igi_guest_function("BoneDynCubeObj_MoveHandler"));
  return;
}
