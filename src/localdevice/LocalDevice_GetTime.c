/*
 * Project I.G.I. (2000) - decompiled function 0050A5D0
 *
 * Name      : LocalDevice_GetTime
 * Module    : localdevice
 * Signature : int LocalDevice_GetTime(int intValue, FILETIME * filetime, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "localdevice.h"

int LocalDevice_GetTime(int intValue, FILETIME * filetime, const char * text)
{
  uint32_t dev = (uint32_t)(intValue);
  LPFILETIME time = (LPFILETIME)igi_guest_addr((const void *)(filetime));
  LPCSTR path = (LPCSTR)igi_guest_addr((const void *)(text));
  HANDLE hFile;

  time->dwLowDateTime = 0;
  time->dwHighDateTime = 0;
  hFile = CreateFileA(path,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return (int)(0xffffffff);
  }
  GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,time);
  CloseHandle(hFile);
  return (int)(0);

}
