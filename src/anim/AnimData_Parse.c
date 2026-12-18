/*
 * Project I.G.I. (2000) - decompiled function 004F3570
 *
 * Name      : AnimData_Parse
 * Module    : anim
 * Signature : void AnimData_Parse(AnimTask * animTask, TaskParseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimData_Parse(AnimTask * animTask, TaskParseMsg * msg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  char argInt;
  int32_t argInt2;
  float * floatPtr3;
  int32_t intValue4;
  int32_t intValue5;
  long double argReal;
  int32_t stackInt_8;

  intValue5 = *message + 1;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(message[1]), (int)(*message));
  intValue4 = 0;
  *(int32_t *)(task + 0x20150) = argInt2;
  if (0 < argInt2) {
    floatPtr3 = (float *)(task + 0xf8);
    do {
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(message[1]), (int)(intValue5));
      *(char *)(floatPtr3 + -1) = argInt;
      if (argInt == ' ') {
        argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(message[1]), (int)(intValue5 + 1));
        stackInt_8 = (int32_t)(int64_t)ROUND(argReal);
        argReal = (long double)stackInt_8;
      }
      else {
        argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(message[1]), (int)(intValue5 + 1));
      }
      intValue5 = intValue5 + 2;
      intValue4 = intValue4 + 1;
      *floatPtr3 = (float)argReal;
      floatPtr3 = floatPtr3 + 2;
    } while (intValue4 < *(int32_t *)(task + 0x20150));
  }
  *message = intValue5;
  return;

}
