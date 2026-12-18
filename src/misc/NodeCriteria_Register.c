/*
 * Project I.G.I. (2000) - decompiled function 005186C0
 *
 * Name      : NodeCriteria_Register
 * Module    : misc
 * Signature : int NodeCriteria_Register(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int NodeCriteria_Register(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  char * charPtr1;
  int32_t intValue2;
  int32_t intValue3;

  intValue2 = 0;
  charPtr1 = &globalData_00a800f8;
  do {
    if (*charPtr1 == '\0') {
      (&globalData_00a800f8)[intValue2 * 8] = 1;
      intValue3 = 1 << ((uint8_t)intValue2 & 0x1f);
      (&globalData_00a800fc)[intValue2 * 2] = name;
      Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((name)))), (int)(intValue3));
      return (int)(intValue3);
    }
    charPtr1 = charPtr1 + 8;
    intValue2 = intValue2 + 1;
  } while ((int32_t)charPtr1 < 0xa801f8);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unable_to_register_NodeCriteria_0054ecdb + 1)))), name);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
