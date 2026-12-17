/*
 * Project I.G.I. (2000) - decompiled function 004D2B80
 *
 * Name      : QCube_AddCallback
 * Module    : object
 * Signature : uint32_t QCube_AddCallback(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_AddCallback(uint32_t param1)
{
  rt_native_method_enter(0x004D2B80u, "QCube_AddCallback", 1u, (uint64_t)(uint32_t)(param1));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  int32_t intValue3;

  intValue3 = 0;
  ptrVal2 = &globalData_00a4eeac;
  do {
    if (*ptrVal2 == 0) {
      uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((intValue3 * 8 + 0xa4eea8))));
      *uintPtr1 = globalData_00a538e4;
      globalData_00a538e4 = uintPtr1;
      (&globalData_00a4eeac)[intValue3 * 2] = param1;
      return 0;
    }
    ptrVal2 = ptrVal2 + 2;
    intValue3 = intValue3 + 1;
  } while ((int32_t)ptrVal2 < 0xa4eefc);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_No_more_QCube_callbacks_availabl_005484dc)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
