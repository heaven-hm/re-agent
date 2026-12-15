/*
 * Project I.G.I. (2000) - decompiled function 00509F50
 *
 * Name      : LocalDevice_Init
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Init(uint32_t name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_Init(uint32_t name)
{
  uint32_t uintValue1;
  uint32_t * uintPtr2;

  uintValue1 = Device_New();
  Device_SetInit(uintValue1,LocalDevice_Init);
  Device_SetShutdown(uintValue1,Debug_Log);
  Device_SetOpen(uintValue1,LocalDevice_Open);
  Device_SetClose(uintValue1,LocalDevice_Close);
  Device_SetRead(uintValue1,LocalDevice_Read);
  Device_SetWrite(uintValue1,LocalDevice_Write);
  Device_SetSeek(uintValue1,LocalDevice_Seek);
  Device_SetTell(uintValue1,LocalDevice_Tell);
  Device_SetSize(uintValue1,LocalDevice_Size);
  Device_SetEof(uintValue1,LocalDevice_Eof);
  Device_SetUnused(uintValue1,LocalDevice_GetUnused);
  Device_SetError(uintValue1,LocalDevice_GetError);
  Device_SetControl(uintValue1,LocalDevice_Control);
  Device_SetEnumDir(uintValue1,LocalDevice_EnumDir);
  Device_SetGetTime(uintValue1,LocalDevice_GetTime);
  Device_SetDelete(uintValue1,LocalDevice_Delete);
  Device_SetName(uintValue1,name);
  uintPtr2 = &globalData_00a7b6e8;
  do {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 0x2b;
  } while ((int32_t)uintPtr2 < 0xa7c1a8);
  return uintValue1;
}
