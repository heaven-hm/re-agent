/*
 * Project I.G.I. (2000) - decompiled function 0052AD10
 *
 * Name      : AnimScaleTask_Open
 * Module    : anim
 * Signature : void AnimScaleTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.923, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimScaleTask_Open(void)
{
  Unresolved_004A54A0();
  AnimTask_GetType();
  globalData_0054f68c = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  globalData_00a84394 = ParamTable_New((int)((int)0));
  Param_ObjectPos();
  ParamTable_Add();
  Param_Real32x9();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_String256();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  AnimData_GetType();
  ParamTable_Add();
  return;

}
