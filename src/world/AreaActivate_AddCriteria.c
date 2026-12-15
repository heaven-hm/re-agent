/*
 * Project I.G.I. (2000) - decompiled function 00504A30
 *
 * Name      : AreaActivate_AddCriteria
 * Module    : world
 * Signature : int32_t AreaActivate_AddCriteria(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

int32_t AreaActivate_AddCriteria(uint32_t arg1, uint32_t arg2)
{
  char * cPtr1;
  int32_t iVal2;

  iVal2 = 0;
  cPtr1 = &globalData_00a7a640;
  do {
    if (*cPtr1 == '\0') {
      (&globalData_00a7a640)[iVal2 * 0xc] = 1;
      (&globalData_00a7a644)[iVal2 * 3] = arg1;
      (&globalData_00a7a648)[iVal2 * 3] = arg2;
      iVal2 = 1 << ((uint8_t)iVal2 & 0x1f);
      Script_RegisterConstant(arg1,iVal2);
      return iVal2;
    }
    cPtr1 = cPtr1 + 0xc;
    iVal2 = iVal2 + 1;
  } while ((int32_t)cPtr1 < 0xa7a7b4);
  Error_Show(string_Unable_to_register_AreaActivate_c_0054e6bc);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
