/*
 * Project I.G.I. (2000) - decompiled function 00402740
 *
 * Name      : Flow_DeleteHandler
 * Module    : core
 * Signature : uint32_t Flow_DeleteHandler(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Flow_DeleteHandler(void)
{
  rt_native_method_enter(0x00402740u, "Flow_DeleteHandler", 0u);
  AppContext_SetActiveCallback(0,0);
  Config_Write(((const char *)igi_ptr((uintptr_t)((string_LOCAL_config_qsc_005362f4)))));
  PhysicsObjType_FreeAll();
  Task_Delete(((Task *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x48)))))))));
  globalData_00567c8c = 0;
  return 0;
}
