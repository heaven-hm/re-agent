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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint8_t * uintPtr2;
  long double floatValue3;
  long double floatValue4;
  long double floatValue5;
  int32_t localVar_10;

  Random_Init((Random *)(uintptr_t)(&globalData_0057c230));
  localVar_10 = 0;
  uintPtr2 = &globalData_0057c280;
  do {
    floatValue3 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    floatValue4 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_0057c230));
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(uintPtr2), (float)((float)localVar_10 * (float)(floatValue3 * (long double)40.0 - (long double)20.0) *
                      0.0011111111), (float)((float)localVar_10 * (float)(floatValue4 * (long double)40.0 - (long double)20.0) * 0.0011111111), (float)((float)((floatValue5 * (long double)40.0 - (long double)20.0) * (long double)localVar_10 *
                      (long double)0.0011111111)));
    uintPtr2 = uintPtr2 + 0x28;
    localVar_10 = localVar_10 + 1;
  } while ((int32_t)uintPtr2 < 0x57c730);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_333_333_333_GlassShatter_0053c8f0 + 0xc,0x2b048,rootType);
  globalData_0057c240 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,GlassShatter_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c240) & 0xFFFFULL))),2,GlassShatter_Delete);
  return;

}
