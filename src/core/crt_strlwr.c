/*
 * Project I.G.I. (2000) - decompiled function 00516770
 *
 * Name      : crt_strlwr
 * Module    : core
 * Signature : char * crt_strlwr(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * crt_strlwr(char *parameter1)
{
  char characterValue1;
  size_t _Size;
  int32_t integerValue2;
  char *codePointer3;
  void *localValue_8;

  localValue_8 = (void *)0x0;
  if (globalData_009361e4 == 0) {
    characterValue1 = *parameter1;
    codePointer3 = parameter1;
    while (characterValue1 != '\0') {
      characterValue1 = *codePointer3;
      if (('@' < characterValue1) && (characterValue1 < '[')) {
        *codePointer3 = characterValue1 + ' ';
      }
      codePointer3 = codePointer3 + 1;
      characterValue1 = *codePointer3;
    }
  }
  else {
    _Size = Unresolved_004AD4D3(globalData_009361e4,0x100,parameter1,0xffffffff,0,0,0,1);
    if (((_Size != 0) && (localValue_8 = Unresolved_004AA670(_Size), localValue_8 != (void *)0x0)) &&
       (integerValue2 = Unresolved_004AD4D3(globalData_009361e4,0x100,parameter1,0xffffffff,localValue_8,_Size,0,1),
       integerValue2 != 0)) {
      Unresolved_004AA580(parameter1,localValue_8);
    }
    crt_free(localValue_8);
  }
  return parameter1;
}
