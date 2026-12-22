/*
 * Project I.G.I. (2000) - decompiled function 00429730
 *
 * Name      : Missile_ParseArgs
 * Module    : vehicle
 * Signature : void Missile_ParseArgs(Task * task2, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ParseArgs(Task * task2, void ** msg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(task2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t parseEvent;
  uint32_t type;
  uint32_t argInt;
  long double argReal;

  intValue1 = *message;
  intValue2 = message[1];
  parseEvent = PhysicsObjType_GetParseEvent();
  type = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(parseEvent & 0xff) * 0x180 + (type & 0xffff)])(task,message);
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(uint32_t *)(intValue1 + 0x118) = argInt;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(uint32_t *)(intValue1 + 0x11c) = argInt;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x120) = (float)argReal;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x124) = (float)(argReal * (long double)0.033333335);
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x128) = (float)argReal;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 300) = (float)(argReal * (long double)4096.0);
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x130) = (float)(argReal * (long double)4096.0);
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x134) = (float)argReal;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue2), (int)(intValue3));
  *(float *)(intValue1 + 0x138) = (float)argReal;
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  Script_GetArgString(intValue2,intValue3,intValue1 + 0x13c,0x100);
  intValue3 = message[2];
  message[2] = intValue3 + 1;
  Script_GetArgString(intValue2,intValue3,intValue1 + 0x23c,0x10);
  argInt = Game_AddSprite((const char *)(uintptr_t)(intValue1 + 0x13c));
  *(uint32_t *)(intValue1 + 0x24c) = argInt;
  return;

}
