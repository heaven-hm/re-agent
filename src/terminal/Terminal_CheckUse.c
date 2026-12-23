/*
 * Project I.G.I. (2000) - decompiled function 00443C80
 *
 * Name      : Terminal_CheckUse
 * Module    : terminal
 * Signature : void Terminal_CheckUse(Terminal * terminal_object, char * use_query)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_CheckUse(Terminal * terminal_object, char * use_query)
{
  int32_t terminal_address = (int32_t)igi_guest_addr((const void *)(terminal_object));
  int32_t query_address = (int32_t)igi_guest_addr((const void *)(use_query));
  float lateral_offset;
  double world_x;
  double world_y;
  double world_z;
  double offset_x;
  double offset_y;
  double offset_z;

  if (*(char *)(terminal_address + 0x240) != '\0') {
    Model_GetPoint((int *)(uintptr_t)(&world_x), (ModelTask *)(uintptr_t)(terminal_address), (int)(1));
    world_x = world_x + *(double *)(terminal_address + 0x20);
    world_y = world_y + *(double *)(terminal_address + 0x28);
    world_z = world_z + *(double *)(terminal_address + 0x30);
    offset_x = *(double *)(query_address + 8) - world_x;
    offset_y = *(double *)(query_address + 0x10) - world_y;
    offset_z = *(double *)(query_address + 0x18) - world_z;
    lateral_offset = *(float *)(terminal_address + 0x70) * (float)offset_x +
            *(float *)(terminal_address + 0x7c) * (float)offset_y +
            *(float *)(terminal_address + 0x88) * (float)offset_z;
    if (0.0 < *(float *)(terminal_address + 0x74) * (float)offset_x +
              *(float *)(terminal_address + 0x80) * (float)offset_y +
              *(float *)(terminal_address + 0x8c) * (float)offset_z) {
      if (lateral_offset < 0.0) {
        lateral_offset = -lateral_offset;
      }
      if (lateral_offset < 3072.0) {
        UseQuery_Consider(query_address,terminal_address,&world_x);
        return;
      }
    }
  }
  return;

}
