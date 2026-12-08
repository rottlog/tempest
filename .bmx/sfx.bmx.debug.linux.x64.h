#ifndef T3MP3ST_SFX_BMX_DEBUG_LINUX_X64_H
#define T3MP3ST_SFX_BMX_DEBUG_LINUX_X64_H

#include <brl.mod/blitz.mod/.bmx/blitz.bmx.debug.linux.x64.h>
#include <brl.mod/glmax2d.mod/.bmx/glmax2d.bmx.debug.linux.x64.h>
#include <brl.mod/freeaudioaudio.mod/.bmx/freeaudioaudio.bmx.debug.linux.x64.h>
#include <brl.mod/wavloader.mod/.bmx/wavloader.bmx.debug.linux.x64.h>
int _bb_t3mp3st_sfx();
void _bb_t3mp3st_sfx_register();
extern struct brl_audio_TSound_obj* _m_sfx_ticksfx;
extern struct brl_audio_TSound_obj* _m_sfx_bulletsfx;
extern struct brl_audio_TSound_obj* _m_sfx_shotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_zapsfx;
extern struct brl_audio_TSound_obj* _m_sfx_zoominsfx;
extern struct brl_audio_TSound_obj* _m_sfx_zoomoutsfx;
extern struct brl_audio_TSound_obj* _m_sfx_pulsesfx;
extern struct brl_audio_TSound_obj* _m_sfx_killedbybulletsfx;
extern struct brl_audio_TSound_obj* _m_sfx_killedbyflippersfx;
extern struct brl_audio_TSound_obj* _m_sfx_killedbyspikesfx;
extern struct brl_audio_TSound_obj* _m_sfx_killedbypulsarsfx;
extern struct brl_audio_TSound_obj* _m_sfx_killedbyfuseballsfx;
extern struct brl_audio_TSound_obj* _m_sfx_flippershotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_spikeshotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_pulsarshotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_fuseballshotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_tankershotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_spinnershotsfx;
extern struct brl_audio_TSound_obj* _m_sfx_bonusmansfx;
BBINT _m_sfx_LoadSfx();

#endif
