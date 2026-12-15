/*
 * Project I.G.I. (2000) - decompiled function 00449D30
 *
 * Name      : GlassShatter_Open
 * Module    : glassshatter
 * Signature : uint32_t GlassShatter_Open(void)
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

uint32_t GlassShatter_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint8_t * uPtr2;
  long double fVal3;
  long double fVal4;
  long double fVal5;
  int32_t local_10;

  Random_Init(&globalData_0057c230);
  local_10 = 0;
  uPtr2 = &globalData_0057c280;
  do {
    fVal3 = (long double)Random_Float(&globalData_0057c230);
    fVal4 = (long double)Random_Float(&globalData_0057c230);
    fVal5 = (long double)Random_Float(&globalData_0057c230);
    Matrix_SetEuler
              (uPtr2,(float)local_10 * (float)(fVal3 * (long double)40.0 - (long double)20.0) *
                      0.0011111111,
               (float)local_10 * (float)(fVal4 * (long double)40.0 - (long double)20.0) * 0.0011111111,
               (float)((fVal5 * (long double)40.0 - (long double)20.0) * (long double)local_10 *
                      (long double)0.0011111111));
    uPtr2 = uPtr2 + 0x28;
    local_10 = local_10 + 1;
  } while ((int32_t)uPtr2 < 0x57c730);
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_333_333_333_GlassShatter_0053c8f0 + 0xc,0x2b048,uVal1);
  globalData_0057c240 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,GlassShatter_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c240) & 0xFFFFULL))),2,GlassShatter_Delete);
  return;
}
