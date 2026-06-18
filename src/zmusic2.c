#include <stdint.h>
#include <string.h>
#include <x68k/dos.h>
#include <x68k/iocs.h>
#include "zmusic2.h"

//
//  m_init (0x00)
//
int32_t zmusic_m_init() {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x00;
  register uint32_t reg_d2 asm ("d2") = 0x00;

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  m_stat (0x09)
//
int32_t zmusic_m_stat() {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x09;
  register uint32_t reg_d2 asm ("d2") = 0x00;

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  m_stop (0x0a)
//
int32_t zmusic_m_stop() {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x0a;
  register uint32_t reg_d2 asm ("d2") = 0x00;
  register uint32_t reg_d3 asm ("d3") = 0x00;
  register uint32_t reg_d4 asm ("d4") = 0x00;

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2),   // input operand
      "r"   (reg_d3),   // input operand
      "r"   (reg_d4)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  m_stop (0x0a) *by track
//
int32_t zmusic_m_stop_track(int32_t track) {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x0a;
  register uint32_t reg_d2 asm ("d2") = 0x00;
  register uint32_t reg_d3 asm ("d3") = 0x00;
  register uint32_t reg_d4 asm ("d4") = 0x00;

  if (track >= 1 && track <= 32) {
    reg_d2 = (1 << (track-1));
  } else if (track >= 33 && track <= 64) {
    reg_d3 = (1 << (track-33));
  } else if (track >= 65 && track <= 80) {
    reg_d4 = (1 << (track-65));
  }

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2),   // input operand
      "r"   (reg_d3),   // input operand
      "r"   (reg_d4)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  m_cont (0x0b)
//
int32_t zmusic_m_cont() {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x0b;
  register uint32_t reg_d2 asm ("d2") = 0x00;
  register uint32_t reg_d3 asm ("d3") = 0x00;
  register uint32_t reg_d4 asm ("d4") = 0x00;

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2),   // input operand
      "r"   (reg_d3),   // input operand
      "r"   (reg_d4)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  play_cnv_data (0x11)
//
int32_t zmusic_play_cnv_data(void* addr, uint32_t size) {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x11;
  register uint32_t reg_d2 asm ("d2") = size - 7;
  register uint32_t reg_a1 asm ("a1") = (uint32_t)addr + 7;   // アドレス補正あり

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2),   // input operand
      "r"   (reg_a1)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  se_play (0x12)
//
int32_t zmusic_se_play(int32_t track, void* addr) {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x12;
  register uint32_t reg_d2 asm ("d2") = track;
  register uint32_t reg_a1 asm ("a1") = (uint32_t)addr;   // アドレス補正なし

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2),   // input operand
      "r"   (reg_a1)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  fade_out (0x1a)
//
int32_t zmusic_fade_out(int32_t speed) {

  register uint32_t reg_d0 asm ("d0") = 0x00;
  register uint32_t reg_d1 asm ("d1") = 0x1a;
  register int32_t reg_d2 asm ("d2") = speed;

  asm volatile (
    "trap #3\n"
    : "+r"  (reg_d0)    // output (&input) operand
    : "r"   (reg_d1),   // input operand
      "r"   (reg_d2)    // input operand
    :                   // clobbered register
  );

  return reg_d0;
}

//
//  get zmusic version
//
int32_t zmusic_get_version() {

  uint32_t eye_catch_addr = (uint32_t)_dos_intvcg(0x23) - 8;
  if (eye_catch_addr >= 0xfe0000) {
    return 0;
  }

  uint8_t eye_catch[6];
  if (_dos_bus_err((uint8_t*)eye_catch_addr, eye_catch, 1) != 0) {
    return 0;
  }

  for (int16_t i = 0; i < 6; i++) {
    eye_catch[i] = _iocs_b_bpeek((uint8_t*)(eye_catch_addr + i));
  }

  uint8_t version = _iocs_b_bpeek((uint8_t*)(eye_catch_addr + 6)) >> 4;

  return (memcmp(eye_catch,"ZmuSiC",6) == 0) ? version : 0;
}

//
//  check zmusic existence
//
int32_t zmusic_isavailable() {
  return (zmusic_get_version() >= 2) ? 1 : 0;
}

//
//  check midi interface existence
//
int32_t zmusic_midi_interface_isavailable() {

  int32_t interface_id = 0;

  uint8_t buf;
  if (_dos_bus_err((uint8_t*)(0xEAFA01), &buf, 1) == 0) {
    interface_id = 1;
  } else if (_dos_bus_err((uint8_t*)(0xEAFA11), &buf, 1) == 0) {
    interface_id = 2;
  }

  return interface_id;
}