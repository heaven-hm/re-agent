/*
 * Project I.G.I. (2000) - decompiled function 0052AD10
 *
 * Name      : AnimScaleTask_Open
 * Module    : anim
 * Signature : void AnimScaleTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.923, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimScaleTask_Open(void)
{
  Unresolved_004A54A0();
  AnimTask_GetType();
  globalData_0054f68c = TaskType_Register();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  globalData_00a84394 = ParamTable_New();
  Param_ObjectPos();
  Script_UndefinedParameterTy();
  Param_Real32x9();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_String256();
  Script_UndefinedParameterTy();
  Param_Bool8();
  Script_UndefinedParameterTy();
  AnimData_GetType();
  Script_UndefinedParameterTy();
  return;
}
