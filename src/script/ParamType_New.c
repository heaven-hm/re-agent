/*
 * Project I.G.I. (2000) - decompiled function 004F19C0
 *
 * Name      : ParamType_New
 * Module    : script
 * Signature : uint32_t ParamType_New(uint32_t name, int32_t parent)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamType_New(uint32_t name, int32_t parent)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t * entryOffset;
  uint32_t * entryOffset2;

  intValue1 = 0;
  ptrVal2 = &globalData_00a75928;
  do {
    if (*ptrVal2 == 0) {
      if (parent != -1) {
        entryOffset = &globalData_00a758e0 + parent * 0x13;
        entryOffset2 = &globalData_00a758e0 + intValue1 * 0x13;
        for (intValue3 = 0x13; intValue3 != 0; intValue3 = intValue3 + -1) {
          *entryOffset2 = *entryOffset;
          entryOffset = entryOffset + 1;
          entryOffset2 = entryOffset2 + 1;
        }
      }
      (&globalData_00a75928)[intValue1 * 0x13] = 1;
      (&globalData_00a758e0)[intValue1 * 0x13] = name;
      (&globalData_00a758e4)[intValue1 * 0x13] = parent;
      return 0;
    }
    ptrVal2 = ptrVal2 + 0x13;
    intValue1 = intValue1 + 1;
  } while ((int32_t)ptrVal2 < 0xa76c28);
  Error_Show((const char *)(uintptr_t)(string_Unable_to_allocate_parameter_typ_0054e0ec));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
