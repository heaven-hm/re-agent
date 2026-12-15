/*
 * Project I.G.I. (2000) - decompiled function 005186C0
 *
 * Name      : NodeCriteria_Register
 * Module    : misc
 * Signature : int32_t NodeCriteria_Register(uint32_t parameter1)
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

int32_t NodeCriteria_Register(uint32_t parameter1)
{
  char *codePointer1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue2 = 0;
  codePointer1 = &globalData_00a800f8;
  do {
    if (*codePointer1 == '\0') {
      (&globalData_00a800f8)[integerValue2 * 8] = 1;
      integerValue3 = 1 << ((uint8_t)integerValue2 & 0x1f);
      (&globalData_00a800fc)[integerValue2 * 2] = parameter1;
      Script_RegisterConstant(parameter1,integerValue3);
      return integerValue3;
    }
    codePointer1 = codePointer1 + 8;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)codePointer1 < 0xa801f8);
  Error_Show(string_Unable_to_register_NodeCriteria_0054ecdb + 1,parameter1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
