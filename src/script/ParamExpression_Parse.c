/*
 * Project I.G.I. (2000) - decompiled function 004F0460
 *
 * Name      : ParamExpression_Parse
 * Module    : script
 * Signature : void ParamExpression_Parse(char ** text, ParamCursor * paramCursor)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamExpression_Parse(char ** text, ParamCursor * paramCursor)
{
  rt_native_method_enter(0x004F0460u, "ParamExpression_Parse", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(paramCursor)));
  uint32_t * field = (uint32_t *)igi_ptr((uintptr_t)(text));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(paramCursor));
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;

  ParamCursor_Need(((ParamCursor *)igi_ptr((uintptr_t)((count)))), (int)(1));
  uintValue2 = 0xffffffff;
  charPtr3 = ((char *)igi_ptr((uintptr_t)(*field)));
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  Script_GetArgString(count[1],*count,((char *)igi_ptr((uintptr_t)(*field))),~uintValue2 - 1);
  *count = *count + 1;
  return;

}
