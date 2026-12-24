/*
 * Project I.G.I. (2000) - decompiled function 004F0E50
 *
 * Name      : ScriptInit
 * Module    : script
 * Signature : uint32_t ScriptInit(uint32_t file, uint8_t taskNewEnabled, uint32_t line, uint8_t insertHead)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ScriptInit(uint32_t file, uint8_t taskNewEnabled, uint32_t line, uint8_t insertHead)
{
  rt_native_method_enter(0x004F0E50u, "ScriptInit", 4u, (uint64_t)(uint32_t)(file), (uint64_t)(uint32_t)(taskNewEnabled), (uint64_t)(uint32_t)(line), (uint64_t)(uint32_t)(insertHead));
  globalData_00a70c98 = file;
  globalData_0054dd16 = taskNewEnabled;
  globalData_00a70c74 = line;
  globalData_00a758bc = insertHead;
  globalData_00a758a8 = 0;
  /* retail leaves eax holding the file word with its low byte replaced by insertHead */
  return (file & 0xFFFFFF00u) | (uint32_t)insertHead;
}
