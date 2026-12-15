/*
 * Project I.G.I. (2000) - decompiled function 005186C0
 *
 * Name      : NodeCriteria_Register
 * Module    : misc
 * Signature : int32_t NodeCriteria_Register(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t NodeCriteria_Register(uint32_t arg1)
{
  char * cPtr1;
  int32_t iVal2;
  int32_t iVal3;

  iVal2 = 0;
  cPtr1 = &globalData_00a800f8;
  do {
    if (*cPtr1 == '\0') {
      (&globalData_00a800f8)[iVal2 * 8] = 1;
      iVal3 = 1 << ((uint8_t)iVal2 & 0x1f);
      (&globalData_00a800fc)[iVal2 * 2] = arg1;
      Script_RegisterConstant(arg1,iVal3);
      return iVal3;
    }
    cPtr1 = cPtr1 + 8;
    iVal2 = iVal2 + 1;
  } while ((int32_t)cPtr1 < 0xa801f8);
  Error_Show(string_Unable_to_register_NodeCriteria_0054ecdb + 1,arg1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
