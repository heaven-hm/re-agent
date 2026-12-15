/*
 * Project I.G.I. (2000) - decompiled function 00516770
 *
 * Name      : crt_strlwr
 * Module    : core
 * Signature : char * crt_strlwr(char *arg1)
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

char * crt_strlwr(char *arg1)
{
  char cVal1;
  size_t _Size;
  int32_t iVal2;
  char * cPtr3;
  void * local_8;

  local_8 = (void *)0x0;
  if (globalData_009361e4 == 0) {
    cVal1 = *arg1;
    cPtr3 = arg1;
    while (cVal1 != '\0') {
      cVal1 = *cPtr3;
      if (('@' < cVal1) && (cVal1 < '[')) {
        *cPtr3 = cVal1 + ' ';
      }
      cPtr3 = cPtr3 + 1;
      cVal1 = *cPtr3;
    }
  }
  else {
    _Size = Unresolved_004AD4D3(globalData_009361e4,0x100,arg1,0xffffffff,0,0,0,1);
    if (((_Size != 0) && (local_8 = Unresolved_004AA670(_Size), local_8 != (void *)0x0)) &&
       (iVal2 = Unresolved_004AD4D3(globalData_009361e4,0x100,arg1,0xffffffff,local_8,_Size,0,1),
       iVal2 != 0)) {
      Unresolved_004AA580(arg1,local_8);
    }
    crt_free(local_8);
  }
  return arg1;
}
