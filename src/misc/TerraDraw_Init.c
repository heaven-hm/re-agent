/*
 * Project I.G.I. (2000) - decompiled function 004E82C0
 *
 * Name      : TerraDraw_Init
 * Module    : misc
 * Signature : void TerraDraw_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : name-agrees
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void TerraDraw_Init(void)
{
  rt_native_method_enter(0x004E82C0u, "TerraDraw_Init", 0u);
  uint32_t rootType;

  /* Retail evaluates the TaskType_SetHandler2 arguments right to left: it pushes the
     callback 0x004E8310 (TerraDraw_Draw), calls the no-argument Screen_GetDrawEvent for
     the draw slot, then passes type, slot and the pushed callback. The decompiled body
     dropped the callback argument and built the second slot's type from an
     uninitialised host local; the body now passes both explicitly. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_TerraDrawTask_0054d9a4,0x24,rootType,0, 0);
  globalData_0054d9a0 = (uint16_t)rootType;
  TaskType_SetHandler2(globalData_0054d9a0,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("TerraDraw_Draw"));
  TaskType_SetHandler2(globalData_0054d9a0,2,(uint32_t)igi_guest_function("Task_Nothing"));
  return;

}
