#ifndef __H_ZMUSIC2__
#define __H_ZMUSIC2__

#include <stdint.h>

int32_t zmusic_m_init();
int32_t zmusic_m_stat();
int32_t zmusic_m_stop();
int32_t zmusic_m_stop_track(int32_t track);
int32_t zmusic_m_cont();
int32_t zmusic_play_cnv_data(void* addr, uint32_t size);
int32_t zmusic_se_play(int32_t track, void* addr);
int32_t zmusic_fade_out(int32_t speed);
int32_t zmusic_isavailable();
int32_t zmusic_get_version();
int32_t zmusic_midi_interface_isavailable();

#endif