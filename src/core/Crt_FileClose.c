/*
 * Project I.G.I. (2000) - decompiled function 004A5234
 *
 * Name      : Crt_FileClose
 * Module    : core
 * Signature : uint32_t Crt_FileClose(IGI_FILE * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_FileClose(IGI_FILE * param1)
{
  int32_t intValue1;
  uint32_t uintValue2;

  uintValue2 = 0xffffffff;
  if ((param1->_flag & 0x40U) == 0) {
    if ((param1->_flag & 0x83U) != 0) {
      uintValue2 = Crt_FileFlush(param1);
      Unresolved_004A6B6C(param1);
      intValue1 = Unresolved_004A6AB9(param1->_file);
      if (intValue1 < 0) {
        uintValue2 = 0xffffffff;
      }
      else if (param1->_tmpfname != (char *)0x0) {
        crt_free((void *)(uintptr_t)(param1->_tmpfname));
        param1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uintValue2 = 0xffffffff;
  }
  param1->_flag = 0;
  return uintValue2;
}
