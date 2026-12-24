/*
 * Project I.G.I. (2000) - decompiled function 004B11A0
 *
 * Name      : Device_Find
 * Module    : device
 * Signature : int32_t Device_Find(char * path)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

int32_t Device_Find(char * path)
{
  char name_char;
  int32_t compare_result;
  uint32_t name_length;
  int32_t device_index;
  char * device_name;
  char * name_cursor;

  device_index = 1;
  device_name = &globalData_009437b8;
  do {
    if (*((int32_t *)igi_ptr((uintptr_t)((device_name + -0x24)))) != 0) {
      name_length = 0xffffffff;
      name_cursor = device_name;
      do {
        if (name_length == 0) break;
        name_length = name_length - 1;
        name_char = *name_cursor;
        name_cursor = name_cursor + 1;
      } while (name_char != '\0');
      compare_result = Crt_StringCompareBounded(device_name,path,~name_length - 1);
      if (compare_result == 0) {
        return device_index;
      }
    }
    device_name = device_name + 0x8c;
    device_index = device_index + 1;
    if (0x9439e7 < (int32_t)device_name) {
      return 0;
    }
  } while( true );
}
