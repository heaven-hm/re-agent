/*
 * Project I.G.I. (2000) - decompiled function 00449220
 *
 * Name      : RadarDish_ParseDef
 * Module    : radardish
 * Signature : void RadarDish_ParseDef(Task * task2, DefArg * defArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_ParseDef(Task * task2, DefArg * defArg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(task2));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(defArg));
  int32_t arg_index;
  int32_t dish_target;
  long double argReal;

  arg_index = arg[2];
  dish_target = *arg;
  Script_GetArgString(arg[1],arg_index,dish_target,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(arg[1]), (int)(arg_index + 1));
  *(float *)(dish_target + 0x20) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(arg[1]), (int)(arg_index + 2));
  *(float *)(dish_target + 0x24) = (float)argReal;
  return;

}
