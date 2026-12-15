/*
 * Project I.G.I. (2000) - decompiled function 0051BA60
 *
 * Name      : EditorMagicObj_Parse
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Parse(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Parse(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  float floatValue3;
  long double floatValue4;

  integerValue1 = parameter2[2];
  floatPointer2 = (float *)*parameter2;
  floatValue4 = (long double)Script_GetArgReal(parameter2[1],integerValue1);
  *floatPointer2 = (float)floatValue4;
  floatValue3 = (float)Script_GetArgInt(parameter2[1],integerValue1 + 1);
  floatPointer2[1] = floatValue3;
  floatValue3 = (float)Script_GetArgInt(parameter2[1],integerValue1 + 2);
  floatPointer2[2] = floatValue3;
  return;
}
