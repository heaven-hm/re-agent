/*
 * Project I.G.I. (2000) - decompiled function 00449D30
 *
 * Name      : GlassShatter_Open
 * Module    : glassshatter
 * Signature : void GlassShatter_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint8_t *unsignedPointer2;
  long double floatValue3;
  long double floatValue4;
  long double floatValue5;
  int32_t localValue_10;

  Random_Init(&globalData_0057c230);
  localValue_10 = 0;
  unsignedPointer2 = &globalData_0057c280;
  do {
    floatValue3 = (long double)Random_Float(&globalData_0057c230);
    floatValue4 = (long double)Random_Float(&globalData_0057c230);
    floatValue5 = (long double)Random_Float(&globalData_0057c230);
    Mat33_FromEulerAngles
              (unsignedPointer2,(float)localValue_10 * (float)(floatValue3 * (long double)40.0 - (long double)20.0) *
                      0.0011111111,
               (float)localValue_10 * (float)(floatValue4 * (long double)40.0 - (long double)20.0) * 0.0011111111,
               (float)((floatValue5 * (long double)40.0 - (long double)20.0) * (long double)localValue_10 *
                      (long double)0.0011111111));
    unsignedPointer2 = unsignedPointer2 + 0x28;
    localValue_10 = localValue_10 + 1;
  } while ((int32_t)unsignedPointer2 < 0x57c730);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_333_333_333_GlassShatter_0053c8f0 + 0xc,0x2b048,unsignedValue1);
  globalData_0057c240 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,GlassShatter_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c240) & 0xFFFFULL))),2,DoorCabinet_InvokeFindType);
  return;
}
