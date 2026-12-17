/*
 * Project I.G.I. (2000) - decompiled function 0048F490
 *
 * Name      : AppMain_AddWinProcCallback
 * Module    : core
 * Signature : uint32_t AppMain_AddWinProcCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t AppMain_AddWinProcCallback(uint32_t callback)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  ptrVal1 = &globalData_005c8d30;
  do {
    if (*ptrVal1 == 0) {
      (&globalData_005c8d30)[intValue2 * 3] = callback;
      (&globalData_005c8d2c)[intValue2 * 3] = 0;
      (&globalData_005c8d28)[intValue2 * 3] = 0;
      List_AddTail(((List *)igi_ptr((uintptr_t)((&globalData_005c8df0)))), ((Node *)igi_ptr((uintptr_t)((&globalData_005c8d28 + intValue2 * 3)))));
      return 0;
    }
    ptrVal1 = ptrVal1 + 3;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0x5c8df0);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Failed_to_register_WinProc_callb_00541d70)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
