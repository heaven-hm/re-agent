/*
 * Project I.G.I. (2000) - decompiled function 004B1200
 *
 * Name      : File_Init
 * Module    : core
 * Signature : uint32_t File_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_Init(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  Alias_Clear();
  globalData_0094396c = 1;
  uintPtr2 = &globalData_009436b0;
  for (intValue1 = 0xaf; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_00943a18))){(const void *)&(globalData_00943a18)}), 0, 0);
  LocalDevice_Register();
  _globalData_00943988 = 0;
  globalData_00943970 = &globalData_00943974;
  _globalData_00943978 = &globalData_00943970;
  _globalData_00943974 = 0;
  return 0;
}
