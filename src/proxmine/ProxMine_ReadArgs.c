/*
 * Project I.G.I. (2000) - decompiled function 00475900
 *
 * Name      : ProxMine_ReadArgs
 * Module    : proxmine
 * Signature : void ProxMine_ReadArgs(void * dataPtr, WeaponInitArgs * weaponInitArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_ReadArgs(void * dataPtr, WeaponInitArgs * weaponInitArgs)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * init_args = (uint32_t *)igi_ptr((uintptr_t)(weaponInitArgs));
  int32_t arg_index;
  float * dest_floats;
  long double argReal;

  arg_index = init_args[2];
  dest_floats = (float *)*init_args;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(init_args[1]), (int)(arg_index));
  *dest_floats = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(init_args[1]), (int)(arg_index + 1));
  dest_floats[1] = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(init_args[1]), (int)(arg_index + 2));
  dest_floats[2] = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(init_args[1]), (int)(arg_index + 3));
  dest_floats[3] = (float)argReal;
  init_args[2] = arg_index + 4;
  return;

}
