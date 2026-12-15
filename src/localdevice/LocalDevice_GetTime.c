/*
 * Project I.G.I. (2000) - decompiled function 0050A5D0
 *
 * Name      : LocalDevice_GetTime
 * Module    : localdevice
 * Signature : uint32_t LocalDevice_GetTime(uint32_t parameter1,LPFILETIME parameter2,LPCSTR parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

uint32_t LocalDevice_GetTime(uint32_t parameter1,LPFILETIME parameter2,LPCSTR parameter3)
{
  HANDLE hFile;

  parameter2->dwLowDateTime = 0;
  parameter2->dwHighDateTime = 0;
  hFile = CreateFileA(parameter3,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,parameter2);
  CloseHandle(hFile);
  return 0;
}
