/*
 * Project I.G.I. (2000) - decompiled function 00433030
 *
 * Name      : Heli_ParseConfig
 * Module    : vehicle
 * Signature : void Heli_ParseConfig(HeliConfig * cfg, int * intPtr, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_ParseConfig(HeliConfig * cfg, int * intPtr, void * dataPtr)
{
  rt_native_method_enter(0x00433030u, "Heli_ParseConfig", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cfg))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t config = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cfg)))));
  int32_t * next = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * args = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  uint32_t uintValue1;
  int32_t argInt;
  uint32_t argInt2;
  int32_t intValue4;

  uintValue1 = args;
  Vehicle_ParseConfig(((VehicleConfig *)igi_ptr((uintptr_t)((config)))), ((int *)igi_ptr((uintptr_t)((next)))), ((void *)igi_ptr((uintptr_t)((args)))));
  argInt = *next;
  *next = argInt + 1;
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(argInt));
  intValue4 = 0;
  *((int32_t *)igi_ptr((uintptr_t)((config + 0x118)))) = argInt;
  if (0 < argInt) {
    args = ((uint32_t *)igi_ptr((uintptr_t)((config + 0x11c))));
    do {
      argInt = *next;
      *next = argInt + 1;
      argInt2 = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((uintValue1)))), (int)(argInt));
      intValue4 = intValue4 + 1;
      *args = argInt2;
      args = args + 1;
    } while (intValue4 < *((int32_t *)igi_ptr((uintptr_t)((config + 0x118)))));
  }
  argInt = *next;
  *next = argInt + 1;
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((uintValue1)))), (int)(argInt));
  intValue4 = 0;
  *((int32_t *)igi_ptr((uintptr_t)((config + 0x150)))) = argInt;
  if (0 < argInt) {
    args = ((uint32_t *)igi_ptr((uintptr_t)((config + 0x128))));
    do {
      argInt = *next;
      *next = argInt + 1;
      argInt2 = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((uintValue1)))), (int)(argInt));
      intValue4 = intValue4 + 1;
      *args = argInt2;
      args = args + 1;
    } while (intValue4 < *((int32_t *)igi_ptr((uintptr_t)((config + 0x150)))));
  }
  return;

}
