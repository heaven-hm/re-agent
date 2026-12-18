/*
 * Project I.G.I. (2000) - decompiled function 004B8060
 *
 * Name      : Script_StringValue
 * Module    : script
 * Signature : ScriptValue * Script_StringValue(ScriptValue * scriptValue, char * buf)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * Script_StringValue(ScriptValue * scriptValue, char * buf)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t buffer = (uint32_t)igi_guest_addr((const void *)(buf));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [6];

  stackBytes_18[4] = buffer;
  stackBytes_18[0] = 0;
  stackBytes_18[2] = 0;
  stackBytes_18[3] = 0;
  uintPtr2 = stackBytes_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
