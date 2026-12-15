/*
 * Project I.G.I. (2000) - decompiled function 00509F50
 *
 * Name      : LocalDevice_Init
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_Init(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_Init(uint32_t arg1)
{
  uint32_t uVal1;
  uint32_t * uPtr2;

  uVal1 = Device_New();
  Device_SetInit(uVal1,LocalDevice_Init);
  Device_SetShutdown(uVal1,Debug_Log);
  Device_SetOpen(uVal1,LocalDevice_Open);
  Device_SetClose(uVal1,LocalDevice_Close);
  Device_SetRead(uVal1,LocalDevice_Read);
  Device_SetWrite(uVal1,LocalDevice_Write);
  Device_SetSeek(uVal1,LocalDevice_Seek);
  Device_SetTell(uVal1,LocalDevice_Tell);
  Device_SetSize(uVal1,LocalDevice_Size);
  Device_SetEof(uVal1,LocalDevice_Eof);
  Device_SetUnused(uVal1,LocalDevice_GetUnused);
  Device_SetError(uVal1,LocalDevice_GetError);
  Device_SetControl(uVal1,LocalDevice_Control);
  Device_SetEnumDir(uVal1,LocalDevice_EnumDir);
  Device_SetGetTime(uVal1,LocalDevice_GetTime);
  Device_SetDelete(uVal1,LocalDevice_Delete);
  Device_SetName(uVal1,arg1);
  uPtr2 = &globalData_00a7b6e8;
  do {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 0x2b;
  } while ((int32_t)uPtr2 < 0xa7c1a8);
  return uVal1;
}
