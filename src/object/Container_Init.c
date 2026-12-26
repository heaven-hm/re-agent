/*
 * Project I.G.I. (2000) - decompiled function 00505C90
 *
 * Name      : Container_Init
 * Module    : object
 * Signature : void Container_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Container_Init(void)
{
  rt_native_method_enter(0x00505C90u, "Container_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores the
     16-bit type at 0xA7A7BC, registers slot 1 with SubLevel_Run, the enter event through
     RigidDynCubeObj_GetEvent2 with MagicObjContainer_Event, the event-4 slot through
     RigidDynCubeObj_GetEvent4 with ConditionalContainer_ForwardEvent4, the world event 1
     through World_GetEvent1 with GuardGenerator_WorldRemove and world event 0 through
     World_GetEvent0 with GuardGenerator_WorldAdd. The decompiled body built the slot types
     from uninitialised host locals and passed bare callbacks; the body now passes the
     16-bit type global and igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_Container_0054e76c,0x20,rootType,0,0);
  globalData_00a7a7bc = (uint16_t)rootType;
  TaskType_SetHandler2(globalData_00a7a7bc,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler(globalData_00a7a7bc,RigidDynCubeObj_GetEvent2(),(uint32_t)igi_guest_function("MagicObjContainer_Event"));
  TaskType_SetHandler(globalData_00a7a7bc,RigidDynCubeObj_GetEvent4(),(uint32_t)igi_guest_function("ConditionalContainer_ForwardEvent4"));
  TaskType_SetHandler(globalData_00a7a7bc,World_GetEvent1(),(uint32_t)igi_guest_function("GuardGenerator_WorldRemove"));
  TaskType_SetHandler(globalData_00a7a7bc,World_GetEvent0(),(uint32_t)igi_guest_function("GuardGenerator_WorldAdd"));
  return;
}
