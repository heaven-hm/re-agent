/*
 * Project I.G.I. (2000) - decompiled function 0051BA60
 *
 * Name      : EditorMagicObj_Parse
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_Parse(EditorMagicObj * editorMagicObj, MagicParse * magicParse)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_Parse(EditorMagicObj * editorMagicObj, MagicParse * magicParse)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(editorMagicObj));
  uint32_t * param = (uint32_t *)igi_ptr((uintptr_t)(magicParse));
  int32_t intValue1;
  float * floatPtr2;
  float argInt;
  long double argReal;

  intValue1 = param[2];
  floatPtr2 = (float *)*param;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(param[1]), (int)(intValue1));
  *floatPtr2 = (float)argReal;
  argInt = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(param[1]), (int)(intValue1 + 1));
  floatPtr2[1] = argInt;
  argInt = (float)Script_GetArgInt((ScriptArgs *)(uintptr_t)(param[1]), (int)(intValue1 + 2));
  floatPtr2[2] = argInt;
  return;

}
