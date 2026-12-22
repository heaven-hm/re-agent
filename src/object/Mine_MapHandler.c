/*
 * Project I.G.I. (2000) - decompiled function 00475F30
 *
 * Name      : Mine_MapHandler
 * Module    : object
 * Signature : void Mine_MapHandler(Mine * mine, MapQuery * mapQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_MapHandler(Mine * mine, MapQuery * mapQuery)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mine));
  int32_t quat = (int32_t)igi_guest_addr((const void *)(mapQuery));
  float floatValue1;
  int32_t get;
  long double radius;

  *(int32_t *)(quat + 0xc) = matrix + 0x20;
  *(int32_t *)(quat + 0x10) = matrix + 0x70;
  if (*(float *)(matrix + 0x9c) <= *(float *)(matrix + 0xa0)) {
    floatValue1 = *(float *)(matrix + 0xa0);
  }
  else {
    floatValue1 = *(float *)(matrix + 0x9c);
  }
  if (*(float *)(matrix + 0x98) <= floatValue1) {
    if (*(float *)(matrix + 0x9c) <= *(float *)(matrix + 0xa0)) {
      floatValue1 = *(float *)(matrix + 0xa0);
    }
    else {
      floatValue1 = *(float *)(matrix + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(matrix + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(matrix + 0x6c));
  *(uint32_t *)(quat + 0x18) = 0;
  *(float *)(quat + 0x14) = (float)(radius * (long double)floatValue1);
  if ((*(char *)(matrix + 400) == '\0') && (*(char *)(matrix + 0x249) != '\0')) {
    get = ComputerRes_Get();
    *(int32_t *)(quat + 0x18) = get + 0x360;
    ComputerObject_DrawSprite((MapQuery *)(uintptr_t)(quat));
    *(uint32_t *)(quat + 0x18) = 0;
  }
  return;

}
