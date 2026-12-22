/*
 * Project I.G.I. (2000) - decompiled function 004ED5E0
 *
 * Name      : InputPort_Setup
 * Module    : inputport
 * Signature : void InputPort_Setup(int intValue, int intValue2, InputBinding * inputBinding, int intValue3, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_Setup(int intValue, int intValue2, InputBinding * inputBinding, int intValue3, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12)
{
  int32_t port = (int32_t)(intValue);
  uint32_t count = (uint32_t)(intValue2);
  uint32_t bindings = (uint32_t)igi_guest_addr((const void *)(inputBinding));
  uint32_t analog = (uint32_t)(intValue3);
  uint32_t limitX = (uint32_t)(floatValue);
  uint32_t accelX = (uint32_t)(floatValue2);
  uint32_t retX = (uint32_t)(floatValue3);
  uint32_t limitY = (uint32_t)(floatValue4);
  uint32_t accelY = (uint32_t)(floatValue5);
  uint32_t retY = (uint32_t)(floatValue6);
  uint32_t limitZ = (uint32_t)(floatValue7);
  uint32_t accelZ = (uint32_t)(floatValue8);
  uint32_t retZ = (uint32_t)(floatValue9);
  uint32_t limitW = (uint32_t)(floatValue10);
  uint32_t accelW = (uint32_t)(floatValue11);
  uint32_t retW = (uint32_t)(floatValue12);
  port = port * 0xb0;
  *(uint32_t *)(&globalData_00bc20a4 + port) = count;
  *(uint32_t *)(&globalData_00bc20a8 + port) = bindings;
  *(uint32_t *)(&globalData_00bc20ac + port) = analog;
  *(uint32_t *)(&globalData_00bc20b0 + port) = 0;
  *(uint32_t *)(&globalData_00bc20b4 + port) = 0;
  *(uint32_t *)(&globalData_00bc20b8 + port) = 0;
  *(uint32_t *)(&globalData_00bc20c0 + port) = limitX;
  *(uint32_t *)(&globalData_00bc20c4 + port) = limitX;
  *(uint32_t *)(&globalData_00bc20c8 + port) = limitZ;
  *(uint32_t *)(&globalData_00bc20cc + port) = limitW;
  *(uint32_t *)(&globalData_00bc20d0 + port) = accelX;
  *(uint32_t *)(&globalData_00bc20d4 + port) = accelY;
  *(uint32_t *)(&globalData_00bc20d8 + port) = accelZ;
  *(uint32_t *)(&globalData_00bc20dc + port) = accelW;
  *(uint32_t *)(&globalData_00bc20e0 + port) = retX;
  *(uint32_t *)(&globalData_00bc20e4 + port) = retY;
  *(uint32_t *)(&globalData_00bc20e8 + port) = retZ;
  *(uint32_t *)(&globalData_00bc20ec + port) = retW;
  Controller_Setup(&globalData_00bc20f0 + port,InputPort_InputHandler);
  return;

}
