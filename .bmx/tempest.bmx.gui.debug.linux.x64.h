#ifndef T3MP3ST_TEMPEST_BMX_GUI_DEBUG_LINUX_X64_H
#define T3MP3ST_TEMPEST_BMX_GUI_DEBUG_LINUX_X64_H

#include <brl.mod/blitz.mod/.bmx/blitz.bmx.debug.linux.x64.h>
#include <brl.mod/glmax2d.mod/.bmx/glmax2d.bmx.debug.linux.x64.h>
#include <brl.mod/random.mod/.bmx/random.bmx.debug.linux.x64.h>
#include "transformfunctions.bmx.debug.linux.x64.h"
#include "vectorfont.bmx.debug.linux.x64.h"
#include "sfx.bmx.debug.linux.x64.h"
int _bb_main();
void _bb_main_register();
struct _m_tempest_Level_obj;
struct _m_tempest_Player_obj;
struct _m_tempest_Egg_obj;
struct _m_tempest_Baddies_obj;
struct _m_tempest_Shot_obj;
struct _m_tempest_Point_obj;
struct _m_tempest_Edge_obj;
struct _m_tempest_Spinner_obj;
struct _m_tempest_Tanker_obj;
struct _m_tempest_Fuseball_obj;
struct _m_tempest_Spikes_obj;
struct _m_tempest_Pulsar_obj;
struct _m_tempest_Flipper_obj;
struct _m_tempest_Explosion_obj;
struct _m_tempest_fusepoint_obj;
struct _m_tempest_Bullets_obj;
extern BBINT _m_tempest_windowed;
BBINT _m_tempest_SetUp();
extern struct brl_linkedlist_TList_obj* _m_tempest_POINT_LIST;
extern struct brl_linkedlist_TList_obj* _m_tempest_FUSEPOINT_LIST;
extern struct brl_linkedlist_TList_obj* _m_tempest_EGG_LIST;
extern struct brl_linkedlist_TList_obj* _m_tempest_EXPLOSION_LIST;
extern struct brl_linkedlist_TList_obj* _m_tempest_SHOT_LIST;
extern struct brl_linkedlist_TList_obj* _m_tempest_BADDIE_LIST;
void __m_tempest_Level_New(struct _m_tempest_Level_obj* o);
typedef struct _m_tempest_Point_obj* (*_m_tempest_Level_AddPoint_ff_m)(struct _m_tempest_Level_obj*,BBFLOAT,BBFLOAT);
struct _m_tempest_Point_obj* __m_tempest_Level_AddPoint_ff(struct _m_tempest_Level_obj*,BBFLOAT,BBFLOAT);
typedef struct _m_tempest_Edge_obj* (*_m_tempest_Level_AddEdge_TPointTPoint_m)(struct _m_tempest_Level_obj*,struct _m_tempest_Point_obj*,struct _m_tempest_Point_obj*);
struct _m_tempest_Edge_obj* __m_tempest_Level_AddEdge_TPointTPoint(struct _m_tempest_Level_obj*,struct _m_tempest_Point_obj*,struct _m_tempest_Point_obj*);
typedef BBINT (*_m_tempest_Level_Update_m)(struct _m_tempest_Level_obj*);
BBINT __m_tempest_Level_Update(struct _m_tempest_Level_obj*);
typedef BBINT (*_m_tempest_Level_UpdateAngles_m)(struct _m_tempest_Level_obj*);
BBINT __m_tempest_Level_UpdateAngles(struct _m_tempest_Level_obj*);
typedef BBINT (*_m_tempest_Level_Draw_m)(struct _m_tempest_Level_obj*);
BBINT __m_tempest_Level_Draw(struct _m_tempest_Level_obj*);
typedef BBINT (*_m_tempest_Level_DrawMaker_iii_m)(struct _m_tempest_Level_obj*,BBINT,BBINT,BBINT);
BBINT __m_tempest_Level_DrawMaker_iii(struct _m_tempest_Level_obj*,BBINT,BBINT,BBINT);
typedef struct _m_tempest_Level_obj* (*_m_tempest_Level_Create_TLevel_f)();
struct _m_tempest_Level_obj* _m_tempest_Level_Create_TLevel();
typedef BBINT (*_m_tempest_Level_mutate_m)(struct _m_tempest_Level_obj*);
BBINT __m_tempest_Level_mutate(struct _m_tempest_Level_obj*);
typedef BBINT (*_m_tempest_Level_Rotate_f_m)(struct _m_tempest_Level_obj*,BBFLOAT);
BBINT __m_tempest_Level_Rotate_f(struct _m_tempest_Level_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Level_LevelSelect_i_f)();
BBINT _m_tempest_Level_LevelSelect_i();
typedef BBINT (*_m_tempest_Level_DrawSmallLevel_i_iiii_f)(BBINT,BBINT,BBINT,BBINT);
BBINT _m_tempest_Level_DrawSmallLevel_i_iiii(BBINT,BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_Level_CalcBonus_i_ii_f)(BBINT,BBINT);
BBINT _m_tempest_Level_CalcBonus_i_ii(BBINT,BBINT);
#ifndef DEF_BBClass__m_tempest_Level_STRUCT
#define DEF_BBClass__m_tempest_Level_STRUCT
struct BBClass__m_tempest_Level {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Level_AddPoint_ff_m m_AddPoint_ff;
	_m_tempest_Level_AddEdge_TPointTPoint_m m_AddEdge_TPointTPoint;
	_m_tempest_Level_Update_m m_Update;
	_m_tempest_Level_UpdateAngles_m m_UpdateAngles;
	_m_tempest_Level_Draw_m m_Draw;
	_m_tempest_Level_DrawMaker_iii_m m_DrawMaker_iii;
	_m_tempest_Level_Create_TLevel_f f_Create_TLevel;
	_m_tempest_Level_mutate_m m_mutate;
	_m_tempest_Level_Rotate_f_m m_Rotate_f;
	_m_tempest_Level_LevelSelect_i_f f_LevelSelect_i;
	_m_tempest_Level_DrawSmallLevel_i_iiii_f f_DrawSmallLevel_i_iiii;
	_m_tempest_Level_CalcBonus_i_ii_f f_CalcBonus_i_ii;
};

struct _m_tempest_Level_obj {
	struct BBClass__m_tempest_Level* clas;
	BBFLOAT __m_tempest_level_depth;
	BBFLOAT __m_tempest_level_position;
	BBINT __m_tempest_level_state;
	BBINT __m_tempest_level_continuous;
	BBINT __m_tempest_level_cnt;
	BBINT __m_tempest_level_hasspikes;
	BBINT __m_tempest_level_hasflippers;
	BBINT __m_tempest_level_hastankers;
	BBINT __m_tempest_level_hastankersp;
	BBINT __m_tempest_level_hastankersf;
	BBINT __m_tempest_level_hasfuseballs;
	BBINT __m_tempest_level_haspulsars;
	BBARRAY __m_tempest_level_edges;
	BBINT __m_tempest_level_e_cnt;
};
#endif

extern struct BBClass__m_tempest_Level _m_tempest_Level;
extern struct _m_tempest_Level_obj* _m_tempest_theLevel;
extern BBINT _m_tempest_current_level;
extern BBINT _m_tempest_current_color;
extern BBINT _m_tempest_current_board;
extern BBINT _m_tempest_current_spin;
extern BBINT _m_tempest_current_set;
extern BBINT _m_tempest_number_of_sets;
extern BBINT _m_tempest_hiscore;
extern BBARRAY _m_tempest_leveldata;
extern BBARRAY _m_tempest_bakleveldata;
extern BBARRAY _m_tempest_board_comment;
extern BBARRAY _m_tempest_set_filename;
extern BBARRAY _m_tempest_set_description;
extern BBINT _m_tempest_eggsleft;
extern BBINT _m_tempest_maxeggs;
extern BBINT _m_tempest_enemiesleft;
extern BBINT _m_tempest_hatchingeggs;
void __m_tempest_Player_New(struct _m_tempest_Player_obj* o);
typedef BBINT (*_m_tempest_Player_SetEdge_i_m)(struct _m_tempest_Player_obj*,BBINT);
BBINT __m_tempest_Player_SetEdge_i(struct _m_tempest_Player_obj*,BBINT);
typedef BBINT (*_m_tempest_Player_AddShot_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_AddShot(struct _m_tempest_Player_obj*);
typedef BBINT (*_m_tempest_Player_ShiftLeft_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_ShiftLeft(struct _m_tempest_Player_obj*);
typedef BBINT (*_m_tempest_Player_ShiftRight_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_ShiftRight(struct _m_tempest_Player_obj*);
typedef BBINT (*_m_tempest_Player_Update_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_Update(struct _m_tempest_Player_obj*);
typedef BBINT (*_m_tempest_Player_Draw_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_Draw(struct _m_tempest_Player_obj*);
typedef BBINT (*_m_tempest_Player_DrawMenLeft_m)(struct _m_tempest_Player_obj*);
BBINT __m_tempest_Player_DrawMenLeft(struct _m_tempest_Player_obj*);
typedef struct _m_tempest_Player_obj* (*_m_tempest_Player_Create_TPlayer_f)();
struct _m_tempest_Player_obj* _m_tempest_Player_Create_TPlayer();
#ifndef DEF_BBClass__m_tempest_Player_STRUCT
#define DEF_BBClass__m_tempest_Player_STRUCT
struct BBClass__m_tempest_Player {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Player_SetEdge_i_m m_SetEdge_i;
	_m_tempest_Player_AddShot_m m_AddShot;
	_m_tempest_Player_ShiftLeft_m m_ShiftLeft;
	_m_tempest_Player_ShiftRight_m m_ShiftRight;
	_m_tempest_Player_Update_m m_Update;
	_m_tempest_Player_Draw_m m_Draw;
	_m_tempest_Player_DrawMenLeft_m m_DrawMenLeft;
	_m_tempest_Player_Create_TPlayer_f f_Create_TPlayer;
};

struct _m_tempest_Player_obj {
	struct BBClass__m_tempest_Player* clas;
	BBINT __m_tempest_player_e_index;
	BBINT __m_tempest_player_zpos;
	BBINT __m_tempest_player_shottimer;
	BBINT __m_tempest_player_score;
	BBINT __m_tempest_player_oldscore;
	BBINT __m_tempest_player_bonusmencnt;
	BBINT __m_tempest_player_dying;
	BBINT __m_tempest_player_men;
	BBINT __m_tempest_player_deathcount;
	BBINT __m_tempest_player_deathtype;
	BBINT __m_tempest_player_bonusdisplay;
	BBFLOAT __m_tempest_player_scl;
	struct brl_audio_TChannel_obj* __m_tempest_player_schan;
};
#endif

extern struct BBClass__m_tempest_Player _m_tempest_Player;
extern BBINT _m_tempest_Player_mousemove;
extern struct _m_tempest_Player_obj* _m_tempest_MainPlayer;
extern BBINT _m_tempest_superzapper;
extern BBINT _m_tempest_superzapperdisplay;
extern BBINT _m_tempest_startbonus;
extern BBINT _m_tempest_bonuscollected;
extern struct brl_audio_TChannel_obj* _m_tempest_zapchan;
extern BBINT _m_tempest_canflip;
extern BBINT _m_tempest_flipflipspeed;
extern BBINT _m_tempest_pulseflipspeed;
extern BBFLOAT _m_tempest_fuseclimbspeed;
extern BBFLOAT _m_tempest_tankerclimbspeed;
extern BBINT _m_tempest_pulsepausedelay;
extern BBINT _m_tempest_pulsepausedelayrim;
extern BBINT _m_tempest_flippausedelay;
extern BBINT _m_tempest_flippausedelayrim;
extern BBINT _m_tempest_flipclimbspeed;
extern BBINT _m_tempest_flipclimbspikespeed;
extern BBINT _m_tempest_pulsecount;
extern BBINT _m_tempest_pulsespeed;
extern BBINT _m_tempest_pulsing;
extern BBFLOAT _m_tempest_pulse_zh;
extern BBINT _m_tempest_pulsesalive;
extern BBARRAY _m_tempest_fusex;
extern BBARRAY _m_tempest_fusey;
extern BBINT _m_tempest_fuseball_count;
extern BBINT _m_tempest_fuseball_frame;
extern BBINT _m_tempest_globalclock;
extern BBINT _m_tempest_enemyreleaserate;
extern BBINT _m_tempest_hatchrate;
extern BBINT _m_tempest_rimit;
extern BBINT _m_tempest_onrim;
extern BBINT _m_tempest_showdebug;
BBINT _m_tempest_ReadFuseballData();
BBINT _m_tempest_ReadLevelFiles();
BBINT _m_tempest_Color(BBINT bbt_c);
extern BBINT _m_tempest_showhelp;
void __m_tempest_Egg_New(struct _m_tempest_Egg_obj* o);
typedef BBINT (*_m_tempest_Egg_DrawStats_ii_m)(struct _m_tempest_Egg_obj*,BBINT,BBINT);
BBINT __m_tempest_Egg_DrawStats_ii(struct _m_tempest_Egg_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Egg_PickEnemy_i_f)();
BBINT _m_tempest_Egg_PickEnemy_i();
typedef BBINT (*_m_tempest_Egg_Hatch_m)(struct _m_tempest_Egg_obj*);
BBINT __m_tempest_Egg_Hatch(struct _m_tempest_Egg_obj*);
typedef BBINT (*_m_tempest_Egg_Update_m)(struct _m_tempest_Egg_obj*);
BBINT __m_tempest_Egg_Update(struct _m_tempest_Egg_obj*);
typedef BBINT (*_m_tempest_Egg_Draw_m)(struct _m_tempest_Egg_obj*);
BBINT __m_tempest_Egg_Draw(struct _m_tempest_Egg_obj*);
typedef struct _m_tempest_Egg_obj* (*_m_tempest_Egg_Create_TEgg_i_f)(BBINT);
struct _m_tempest_Egg_obj* _m_tempest_Egg_Create_TEgg_i(BBINT);
typedef BBINT (*_m_tempest_Egg_UpdateEggs_i_f)();
BBINT _m_tempest_Egg_UpdateEggs_i();
typedef BBINT (*_m_tempest_Egg_DrawEggs_i_f)();
BBINT _m_tempest_Egg_DrawEggs_i();
#ifndef DEF_BBClass__m_tempest_Egg_STRUCT
#define DEF_BBClass__m_tempest_Egg_STRUCT
struct BBClass__m_tempest_Egg {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Egg_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Egg_PickEnemy_i_f f_PickEnemy_i;
	_m_tempest_Egg_Hatch_m m_Hatch;
	_m_tempest_Egg_Update_m m_Update;
	_m_tempest_Egg_Draw_m m_Draw;
	_m_tempest_Egg_Create_TEgg_i_f f_Create_TEgg_i;
	_m_tempest_Egg_UpdateEggs_i_f f_UpdateEggs_i;
	_m_tempest_Egg_DrawEggs_i_f f_DrawEggs_i;
};

struct _m_tempest_Egg_obj {
	struct BBClass__m_tempest_Egg* clas;
	BBINT __m_tempest_egg_e_index;
	BBINT __m_tempest_egg_height;
	BBINT __m_tempest_egg_act;
	BBINT __m_tempest_egg_cnt;
	BBINT __m_tempest_egg_hdir;
	BBINT __m_tempest_egg_dir;
};
#endif

extern struct BBClass__m_tempest_Egg _m_tempest_Egg;
void __m_tempest_Baddies_New(struct _m_tempest_Baddies_obj* o);
typedef BBINT (*_m_tempest_Baddies_Draw_m)(struct _m_tempest_Baddies_obj*);
BBINT __m_tempest_Baddies_Draw(struct _m_tempest_Baddies_obj*);
typedef BBINT (*_m_tempest_Baddies_DrawStats_ii_m)(struct _m_tempest_Baddies_obj*,BBINT,BBINT);
BBINT __m_tempest_Baddies_DrawStats_ii(struct _m_tempest_Baddies_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Baddies_Zapit_i_m)(struct _m_tempest_Baddies_obj*,BBINT);
BBINT __m_tempest_Baddies_Zapit_i(struct _m_tempest_Baddies_obj*,BBINT);
typedef BBINT (*_m_tempest_Baddies_Update_m)(struct _m_tempest_Baddies_obj*);
BBINT __m_tempest_Baddies_Update(struct _m_tempest_Baddies_obj*);
typedef BBINT (*_m_tempest_Baddies_CheckColl_TEdgef_m)(struct _m_tempest_Baddies_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Baddies_CheckColl_TEdgef(struct _m_tempest_Baddies_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Baddies_CheckPlayerColl_m)(struct _m_tempest_Baddies_obj*);
BBINT __m_tempest_Baddies_CheckPlayerColl(struct _m_tempest_Baddies_obj*);
typedef BBINT (*_m_tempest_Baddies_UpdateBaddies_i_f)();
BBINT _m_tempest_Baddies_UpdateBaddies_i();
typedef BBINT (*_m_tempest_Baddies_DrawBaddies_i_f)();
BBINT _m_tempest_Baddies_DrawBaddies_i();
typedef BBINT (*_m_tempest_Baddies_ConvertBaddieToEggs_i_f)();
BBINT _m_tempest_Baddies_ConvertBaddieToEggs_i();
typedef BBINT (*_m_tempest_Baddies_SuperZapit_i_i_f)(BBINT);
BBINT _m_tempest_Baddies_SuperZapit_i_i(BBINT);
#ifndef DEF_BBClass__m_tempest_Baddies_STRUCT
#define DEF_BBClass__m_tempest_Baddies_STRUCT
struct BBClass__m_tempest_Baddies {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Baddies_Draw_m m_Draw;
	_m_tempest_Baddies_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Baddies_Zapit_i_m m_Zapit_i;
	_m_tempest_Baddies_Update_m m_Update;
	_m_tempest_Baddies_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Baddies_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
};

struct _m_tempest_Baddies_obj {
	struct BBClass__m_tempest_Baddies* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
};
#endif

extern struct BBClass__m_tempest_Baddies _m_tempest_Baddies;
void __m_tempest_Shot_New(struct _m_tempest_Shot_obj* o);
typedef BBINT (*_m_tempest_Shot_Draw_m)(struct _m_tempest_Shot_obj*);
BBINT __m_tempest_Shot_Draw(struct _m_tempest_Shot_obj*);
typedef BBINT (*_m_tempest_Shot_Update_m)(struct _m_tempest_Shot_obj*);
BBINT __m_tempest_Shot_Update(struct _m_tempest_Shot_obj*);
typedef struct _m_tempest_Shot_obj* (*_m_tempest_Shot_Create_TShot_TEdgei_f)(struct _m_tempest_Edge_obj*,BBINT);
struct _m_tempest_Shot_obj* _m_tempest_Shot_Create_TShot_TEdgei(struct _m_tempest_Edge_obj*,BBINT);
typedef BBINT (*_m_tempest_Shot_UpdateShots_i_f)();
BBINT _m_tempest_Shot_UpdateShots_i();
typedef BBINT (*_m_tempest_Shot_DrawShots_i_f)();
BBINT _m_tempest_Shot_DrawShots_i();
#ifndef DEF_BBClass__m_tempest_Shot_STRUCT
#define DEF_BBClass__m_tempest_Shot_STRUCT
struct BBClass__m_tempest_Shot {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Shot_Draw_m m_Draw;
	_m_tempest_Shot_Update_m m_Update;
	_m_tempest_Shot_Create_TShot_TEdgei_f f_Create_TShot_TEdgei;
	_m_tempest_Shot_UpdateShots_i_f f_UpdateShots_i;
	_m_tempest_Shot_DrawShots_i_f f_DrawShots_i;
};

struct _m_tempest_Shot_obj {
	struct BBClass__m_tempest_Shot* clas;
	struct _m_tempest_Edge_obj* __m_tempest_shot_e;
	BBFLOAT __m_tempest_shot_z;
	BBFLOAT __m_tempest_shot_r;
	BBFLOAT __m_tempest_shot_xx;
	BBFLOAT __m_tempest_shot_yy;
};
#endif

extern struct BBClass__m_tempest_Shot _m_tempest_Shot;
extern BBINT _m_tempest_Shot_count;
void __m_tempest_Point_New(struct _m_tempest_Point_obj* o);
typedef struct _m_tempest_Point_obj* (*_m_tempest_Point_Create_TPoint_ff_f)(BBFLOAT,BBFLOAT);
struct _m_tempest_Point_obj* _m_tempest_Point_Create_TPoint_ff(BBFLOAT,BBFLOAT);
typedef BBINT (*_m_tempest_Point_SetPointXY_ff_m)(struct _m_tempest_Point_obj*,BBFLOAT,BBFLOAT);
BBINT __m_tempest_Point_SetPointXY_ff(struct _m_tempest_Point_obj*,BBFLOAT,BBFLOAT);
typedef BBINT (*_m_tempest_Point_Update_m)(struct _m_tempest_Point_obj*);
BBINT __m_tempest_Point_Update(struct _m_tempest_Point_obj*);
typedef BBINT (*_m_tempest_Point_ResetPoint_m)(struct _m_tempest_Point_obj*);
BBINT __m_tempest_Point_ResetPoint(struct _m_tempest_Point_obj*);
typedef BBINT (*_m_tempest_Point_RotatePoint_f_m)(struct _m_tempest_Point_obj*,BBFLOAT);
BBINT __m_tempest_Point_RotatePoint_f(struct _m_tempest_Point_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Point_RotatePoints_i_f_f)(BBFLOAT);
BBINT _m_tempest_Point_RotatePoints_i_f(BBFLOAT);
typedef BBINT (*_m_tempest_Point_MorphPoint_ffff_m)(struct _m_tempest_Point_obj*,BBFLOAT,BBFLOAT,BBFLOAT,BBFLOAT);
BBINT __m_tempest_Point_MorphPoint_ffff(struct _m_tempest_Point_obj*,BBFLOAT,BBFLOAT,BBFLOAT,BBFLOAT);
typedef BBINT (*_m_tempest_Point_UpdatePoints_i_f)();
BBINT _m_tempest_Point_UpdatePoints_i();
typedef BBINT (*_m_tempest_Point_ResetPoints_i_f)();
BBINT _m_tempest_Point_ResetPoints_i();
#ifndef DEF_BBClass__m_tempest_Point_STRUCT
#define DEF_BBClass__m_tempest_Point_STRUCT
struct BBClass__m_tempest_Point {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Point_Create_TPoint_ff_f f_Create_TPoint_ff;
	_m_tempest_Point_SetPointXY_ff_m m_SetPointXY_ff;
	_m_tempest_Point_Update_m m_Update;
	_m_tempest_Point_ResetPoint_m m_ResetPoint;
	_m_tempest_Point_RotatePoint_f_m m_RotatePoint_f;
	_m_tempest_Point_RotatePoints_i_f_f f_RotatePoints_i_f;
	_m_tempest_Point_MorphPoint_ffff_m m_MorphPoint_ffff;
	_m_tempest_Point_UpdatePoints_i_f f_UpdatePoints_i;
	_m_tempest_Point_ResetPoints_i_f f_ResetPoints_i;
};

struct _m_tempest_Point_obj {
	struct BBClass__m_tempest_Point* clas;
	BBFLOAT __m_tempest_point_x;
	BBFLOAT __m_tempest_point_y;
	BBFLOAT __m_tempest_point_xd;
	BBFLOAT __m_tempest_point_yd;
	BBFLOAT __m_tempest_point_xtarget;
	BBFLOAT __m_tempest_point_ytarget;
	BBFLOAT __m_tempest_point_xrate;
	BBFLOAT __m_tempest_point_yrate;
	BBFLOAT __m_tempest_point_xoriginal;
	BBFLOAT __m_tempest_point_yoriginal;
	struct _m_tempest_Edge_obj* __m_tempest_point_e0;
	struct _m_tempest_Edge_obj* __m_tempest_point_e1;
};
#endif

extern struct BBClass__m_tempest_Point _m_tempest_Point;
void __m_tempest_Edge_New(struct _m_tempest_Edge_obj* o);
typedef BBINT (*_m_tempest_Edge_DrawMaker_ffiiiii_m)(struct _m_tempest_Edge_obj*,BBFLOAT,BBFLOAT,BBINT,BBINT,BBINT,BBINT,BBINT);
BBINT __m_tempest_Edge_DrawMaker_ffiiiii(struct _m_tempest_Edge_obj*,BBFLOAT,BBFLOAT,BBINT,BBINT,BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_Edge_Draw_ffi_m)(struct _m_tempest_Edge_obj*,BBFLOAT,BBFLOAT,BBINT);
BBINT __m_tempest_Edge_Draw_ffi(struct _m_tempest_Edge_obj*,BBFLOAT,BBFLOAT,BBINT);
typedef struct _m_tempest_Edge_obj* (*_m_tempest_Edge_Create_TEdge_TPointTPoint_f)(struct _m_tempest_Point_obj*,struct _m_tempest_Point_obj*);
struct _m_tempest_Edge_obj* _m_tempest_Edge_Create_TEdge_TPointTPoint(struct _m_tempest_Point_obj*,struct _m_tempest_Point_obj*);
#ifndef DEF_BBClass__m_tempest_Edge_STRUCT
#define DEF_BBClass__m_tempest_Edge_STRUCT
struct BBClass__m_tempest_Edge {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Edge_DrawMaker_ffiiiii_m m_DrawMaker_ffiiiii;
	_m_tempest_Edge_Draw_ffi_m m_Draw_ffi;
	_m_tempest_Edge_Create_TEdge_TPointTPoint_f f_Create_TEdge_TPointTPoint;
};

struct _m_tempest_Edge_obj {
	struct BBClass__m_tempest_Edge* clas;
	BBINT __m_tempest_edge_index;
	struct _m_tempest_Point_obj* __m_tempest_edge_p1;
	struct _m_tempest_Point_obj* __m_tempest_edge_p2;
	BBINT __m_tempest_edge_angle;
	BBINT __m_tempest_edge_pulsing;
	BBINT __m_tempest_edge_haspulser;
	BBINT __m_tempest_edge_hasplayer;
	BBINT __m_tempest_edge_bcol;
	struct _m_tempest_Spikes_obj* __m_tempest_edge_spike;
	BBFLOAT __m_tempest_edge_xx;
	BBFLOAT __m_tempest_edge_yy;
};
#endif

extern struct BBClass__m_tempest_Edge _m_tempest_Edge;
void __m_tempest_Spinner_New(struct _m_tempest_Spinner_obj* o);
typedef BBINT (*_m_tempest_Spinner_DrawStats_ii_m)(struct _m_tempest_Spinner_obj*,BBINT,BBINT);
BBINT __m_tempest_Spinner_DrawStats_ii(struct _m_tempest_Spinner_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Spinner_Draw_m)(struct _m_tempest_Spinner_obj*);
BBINT __m_tempest_Spinner_Draw(struct _m_tempest_Spinner_obj*);
typedef BBINT (*_m_tempest_Spinner_Zapit_i_m)(struct _m_tempest_Spinner_obj*,BBINT);
BBINT __m_tempest_Spinner_Zapit_i(struct _m_tempest_Spinner_obj*,BBINT);
typedef BBINT (*_m_tempest_Spinner_Update_m)(struct _m_tempest_Spinner_obj*);
BBINT __m_tempest_Spinner_Update(struct _m_tempest_Spinner_obj*);
typedef BBINT (*_m_tempest_Spinner_CheckColl_TEdgef_m)(struct _m_tempest_Spinner_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Spinner_CheckColl_TEdgef(struct _m_tempest_Spinner_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Spinner_CheckPlayerColl_m)(struct _m_tempest_Spinner_obj*);
BBINT __m_tempest_Spinner_CheckPlayerColl(struct _m_tempest_Spinner_obj*);
typedef struct _m_tempest_Spinner_obj* (*_m_tempest_Spinner_Create_TSpinner_if_f)(BBINT,BBFLOAT);
struct _m_tempest_Spinner_obj* _m_tempest_Spinner_Create_TSpinner_if(BBINT,BBFLOAT);
#ifndef DEF_BBClass__m_tempest_Spinner_STRUCT
#define DEF_BBClass__m_tempest_Spinner_STRUCT
struct BBClass__m_tempest_Spinner {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Spinner_Draw_m m_Draw;
	_m_tempest_Spinner_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Spinner_Zapit_i_m m_Zapit_i;
	_m_tempest_Spinner_Update_m m_Update;
	_m_tempest_Spinner_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Spinner_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Spinner_Create_TSpinner_if_f f_Create_TSpinner_if;
};

struct _m_tempest_Spinner_obj {
	struct BBClass__m_tempest_Spinner* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBFLOAT __m_tempest_spinner_grow_speed;
	BBFLOAT __m_tempest_spinner_growth;
	BBFLOAT __m_tempest_spinner_r;
	BBINT __m_tempest_spinner_act;
};
#endif

extern struct BBClass__m_tempest_Spinner _m_tempest_Spinner;
extern BBINT _m_tempest_Spinner_numspinners;
void __m_tempest_Tanker_New(struct _m_tempest_Tanker_obj* o);
typedef BBINT (*_m_tempest_Tanker_Draw_m)(struct _m_tempest_Tanker_obj*);
BBINT __m_tempest_Tanker_Draw(struct _m_tempest_Tanker_obj*);
typedef BBINT (*_m_tempest_Tanker_ReleaseCargo_i_m)(struct _m_tempest_Tanker_obj*,BBINT);
BBINT __m_tempest_Tanker_ReleaseCargo_i(struct _m_tempest_Tanker_obj*,BBINT);
typedef BBINT (*_m_tempest_Tanker_Zapit_i_m)(struct _m_tempest_Tanker_obj*,BBINT);
BBINT __m_tempest_Tanker_Zapit_i(struct _m_tempest_Tanker_obj*,BBINT);
typedef BBINT (*_m_tempest_Tanker_Update_m)(struct _m_tempest_Tanker_obj*);
BBINT __m_tempest_Tanker_Update(struct _m_tempest_Tanker_obj*);
typedef BBINT (*_m_tempest_Tanker_CheckColl_TEdgef_m)(struct _m_tempest_Tanker_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Tanker_CheckColl_TEdgef(struct _m_tempest_Tanker_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Tanker_CheckPlayerColl_m)(struct _m_tempest_Tanker_obj*);
BBINT __m_tempest_Tanker_CheckPlayerColl(struct _m_tempest_Tanker_obj*);
typedef BBINT (*_m_tempest_Tanker_DrawStats_ii_m)(struct _m_tempest_Tanker_obj*,BBINT,BBINT);
BBINT __m_tempest_Tanker_DrawStats_ii(struct _m_tempest_Tanker_obj*,BBINT,BBINT);
typedef struct _m_tempest_Tanker_obj* (*_m_tempest_Tanker_Create_TTanker_iiii_f)(BBINT,BBINT,BBINT,BBINT);
struct _m_tempest_Tanker_obj* _m_tempest_Tanker_Create_TTanker_iiii(BBINT,BBINT,BBINT,BBINT);
#ifndef DEF_BBClass__m_tempest_Tanker_STRUCT
#define DEF_BBClass__m_tempest_Tanker_STRUCT
struct BBClass__m_tempest_Tanker {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Tanker_Draw_m m_Draw;
	_m_tempest_Tanker_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Tanker_Zapit_i_m m_Zapit_i;
	_m_tempest_Tanker_Update_m m_Update;
	_m_tempest_Tanker_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Tanker_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Tanker_ReleaseCargo_i_m m_ReleaseCargo_i;
	_m_tempest_Tanker_Create_TTanker_iiii_f f_Create_TTanker_iiii;
};

struct _m_tempest_Tanker_obj {
	struct BBClass__m_tempest_Tanker* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBINT __m_tempest_tanker_cargo_flipper;
	BBINT __m_tempest_tanker_cargo_pulsar;
	BBINT __m_tempest_tanker_cargo_fuseball;
	BBFLOAT __m_tempest_tanker_xx;
	BBFLOAT __m_tempest_tanker_yy;
};
#endif

extern struct BBClass__m_tempest_Tanker _m_tempest_Tanker;
extern BBINT _m_tempest_Tanker_numtankers;
void __m_tempest_Fuseball_New(struct _m_tempest_Fuseball_obj* o);
typedef BBINT (*_m_tempest_Fuseball_DrawStats_ii_m)(struct _m_tempest_Fuseball_obj*,BBINT,BBINT);
BBINT __m_tempest_Fuseball_DrawStats_ii(struct _m_tempest_Fuseball_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Fuseball_Draw_m)(struct _m_tempest_Fuseball_obj*);
BBINT __m_tempest_Fuseball_Draw(struct _m_tempest_Fuseball_obj*);
typedef BBINT (*_m_tempest_Fuseball_Zapit_i_m)(struct _m_tempest_Fuseball_obj*,BBINT);
BBINT __m_tempest_Fuseball_Zapit_i(struct _m_tempest_Fuseball_obj*,BBINT);
typedef BBINT (*_m_tempest_Fuseball_Update_m)(struct _m_tempest_Fuseball_obj*);
BBINT __m_tempest_Fuseball_Update(struct _m_tempest_Fuseball_obj*);
typedef BBINT (*_m_tempest_Fuseball_CheckColl_TEdgef_m)(struct _m_tempest_Fuseball_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Fuseball_CheckColl_TEdgef(struct _m_tempest_Fuseball_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Fuseball_CheckPlayerColl_m)(struct _m_tempest_Fuseball_obj*);
BBINT __m_tempest_Fuseball_CheckPlayerColl(struct _m_tempest_Fuseball_obj*);
typedef struct _m_tempest_Fuseball_obj* (*_m_tempest_Fuseball_Create_TFuseball_iii_f)(BBINT,BBINT,BBINT);
struct _m_tempest_Fuseball_obj* _m_tempest_Fuseball_Create_TFuseball_iii(BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_Fuseball_UpdateFuseballTimers_i_f)();
BBINT _m_tempest_Fuseball_UpdateFuseballTimers_i();
#ifndef DEF_BBClass__m_tempest_Fuseball_STRUCT
#define DEF_BBClass__m_tempest_Fuseball_STRUCT
struct BBClass__m_tempest_Fuseball {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Fuseball_Draw_m m_Draw;
	_m_tempest_Fuseball_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Fuseball_Zapit_i_m m_Zapit_i;
	_m_tempest_Fuseball_Update_m m_Update;
	_m_tempest_Fuseball_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Fuseball_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Fuseball_Create_TFuseball_iii_f f_Create_TFuseball_iii;
	_m_tempest_Fuseball_UpdateFuseballTimers_i_f f_UpdateFuseballTimers_i;
};

struct _m_tempest_Fuseball_obj {
	struct BBClass__m_tempest_Fuseball* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBINT __m_tempest_fuseball_act;
	BBINT __m_tempest_fuseball_cnt;
	BBINT __m_tempest_fuseball_dir;
	BBINT __m_tempest_fuseball_w;
};
#endif

extern struct BBClass__m_tempest_Fuseball _m_tempest_Fuseball;
extern BBINT _m_tempest_Fuseball_numfuseballs;
BBINT _m_tempest_ClearLevel();
BBINT _m_tempest_SetUpLevel();
extern BBINT _m_tempest_showcord;
extern BBINT _m_tempest_showangle;
extern BBINT _m_tempest_showlen;
extern BBINT _m_tempest_showplayer;
BBINT _m_tempest_Conf();
BBINT _m_tempest_Flip2(BBINT bbt_sync);
BBSTRING _m_tempest_GetText(BBSTRING bbt_desc,BBSTRING bbt_txt);
BBINT _m_tempest_BoardMaker();
void __m_tempest_Spikes_New(struct _m_tempest_Spikes_obj* o);
typedef BBINT (*_m_tempest_Spikes_DrawStats_ii_m)(struct _m_tempest_Spikes_obj*,BBINT,BBINT);
BBINT __m_tempest_Spikes_DrawStats_ii(struct _m_tempest_Spikes_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Spikes_Draw_m)(struct _m_tempest_Spikes_obj*);
BBINT __m_tempest_Spikes_Draw(struct _m_tempest_Spikes_obj*);
typedef BBINT (*_m_tempest_Spikes_Zapit_i_m)(struct _m_tempest_Spikes_obj*,BBINT);
BBINT __m_tempest_Spikes_Zapit_i(struct _m_tempest_Spikes_obj*,BBINT);
typedef BBINT (*_m_tempest_Spikes_Update_m)(struct _m_tempest_Spikes_obj*);
BBINT __m_tempest_Spikes_Update(struct _m_tempest_Spikes_obj*);
typedef BBINT (*_m_tempest_Spikes_CheckColl_TEdgef_m)(struct _m_tempest_Spikes_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Spikes_CheckColl_TEdgef(struct _m_tempest_Spikes_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Spikes_CheckPlayerColl_m)(struct _m_tempest_Spikes_obj*);
BBINT __m_tempest_Spikes_CheckPlayerColl(struct _m_tempest_Spikes_obj*);
typedef struct _m_tempest_Spikes_obj* (*_m_tempest_Spikes_Create_TSpikes_if_f)(BBINT,BBFLOAT);
struct _m_tempest_Spikes_obj* _m_tempest_Spikes_Create_TSpikes_if(BBINT,BBFLOAT);
#ifndef DEF_BBClass__m_tempest_Spikes_STRUCT
#define DEF_BBClass__m_tempest_Spikes_STRUCT
struct BBClass__m_tempest_Spikes {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Spikes_Draw_m m_Draw;
	_m_tempest_Spikes_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Spikes_Zapit_i_m m_Zapit_i;
	_m_tempest_Spikes_Update_m m_Update;
	_m_tempest_Spikes_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Spikes_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Spikes_Create_TSpikes_if_f f_Create_TSpikes_if;
};

struct _m_tempest_Spikes_obj {
	struct BBClass__m_tempest_Spikes* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
};
#endif

extern struct BBClass__m_tempest_Spikes _m_tempest_Spikes;
BBINT _m_tempest_SetUpEnemies();
void __m_tempest_Pulsar_New(struct _m_tempest_Pulsar_obj* o);
typedef BBINT (*_m_tempest_Pulsar_DrawStats_ii_m)(struct _m_tempest_Pulsar_obj*,BBINT,BBINT);
BBINT __m_tempest_Pulsar_DrawStats_ii(struct _m_tempest_Pulsar_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Pulsar_Draw_m)(struct _m_tempest_Pulsar_obj*);
BBINT __m_tempest_Pulsar_Draw(struct _m_tempest_Pulsar_obj*);
typedef BBINT (*_m_tempest_Pulsar_Zapit_i_m)(struct _m_tempest_Pulsar_obj*,BBINT);
BBINT __m_tempest_Pulsar_Zapit_i(struct _m_tempest_Pulsar_obj*,BBINT);
typedef BBINT (*_m_tempest_Pulsar_Update_m)(struct _m_tempest_Pulsar_obj*);
BBINT __m_tempest_Pulsar_Update(struct _m_tempest_Pulsar_obj*);
typedef BBINT (*_m_tempest_Pulsar_CheckColl_TEdgef_m)(struct _m_tempest_Pulsar_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Pulsar_CheckColl_TEdgef(struct _m_tempest_Pulsar_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Pulsar_CheckPlayerColl_m)(struct _m_tempest_Pulsar_obj*);
BBINT __m_tempest_Pulsar_CheckPlayerColl(struct _m_tempest_Pulsar_obj*);
typedef struct _m_tempest_Pulsar_obj* (*_m_tempest_Pulsar_Create_TPulsar_iii_f)(BBINT,BBINT,BBINT);
struct _m_tempest_Pulsar_obj* _m_tempest_Pulsar_Create_TPulsar_iii(BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_Pulsar_UpdatePulseTimers_i_f)();
BBINT _m_tempest_Pulsar_UpdatePulseTimers_i();
#ifndef DEF_BBClass__m_tempest_Pulsar_STRUCT
#define DEF_BBClass__m_tempest_Pulsar_STRUCT
struct BBClass__m_tempest_Pulsar {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Pulsar_Draw_m m_Draw;
	_m_tempest_Pulsar_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Pulsar_Zapit_i_m m_Zapit_i;
	_m_tempest_Pulsar_Update_m m_Update;
	_m_tempest_Pulsar_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Pulsar_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Pulsar_Create_TPulsar_iii_f f_Create_TPulsar_iii;
	_m_tempest_Pulsar_UpdatePulseTimers_i_f f_UpdatePulseTimers_i;
};

struct _m_tempest_Pulsar_obj {
	struct BBClass__m_tempest_Pulsar* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBINT __m_tempest_pulsar_typ;
	BBINT __m_tempest_pulsar_oldtyp;
	BBINT __m_tempest_pulsar_canflip;
	BBINT __m_tempest_pulsar_timetoflip;
	BBINT __m_tempest_pulsar_pause;
	BBINT __m_tempest_pulsar_dir;
	BBINT __m_tempest_pulsar_hdir;
	BBFLOAT __m_tempest_pulsar_angle;
	BBFLOAT __m_tempest_pulsar_totangle;
};
#endif

extern struct BBClass__m_tempest_Pulsar _m_tempest_Pulsar;
void __m_tempest_Flipper_New(struct _m_tempest_Flipper_obj* o);
typedef BBINT (*_m_tempest_Flipper_DrawStats_ii_m)(struct _m_tempest_Flipper_obj*,BBINT,BBINT);
BBINT __m_tempest_Flipper_DrawStats_ii(struct _m_tempest_Flipper_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Flipper_Draw_m)(struct _m_tempest_Flipper_obj*);
BBINT __m_tempest_Flipper_Draw(struct _m_tempest_Flipper_obj*);
typedef BBINT (*_m_tempest_Flipper_Zapit_i_m)(struct _m_tempest_Flipper_obj*,BBINT);
BBINT __m_tempest_Flipper_Zapit_i(struct _m_tempest_Flipper_obj*,BBINT);
typedef BBINT (*_m_tempest_Flipper_Update_m)(struct _m_tempest_Flipper_obj*);
BBINT __m_tempest_Flipper_Update(struct _m_tempest_Flipper_obj*);
typedef BBINT (*_m_tempest_Flipper_Shoot_m)(struct _m_tempest_Flipper_obj*);
BBINT __m_tempest_Flipper_Shoot(struct _m_tempest_Flipper_obj*);
typedef BBINT (*_m_tempest_Flipper_CheckColl_TEdgef_m)(struct _m_tempest_Flipper_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Flipper_CheckColl_TEdgef(struct _m_tempest_Flipper_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Flipper_CheckPlayerColl_m)(struct _m_tempest_Flipper_obj*);
BBINT __m_tempest_Flipper_CheckPlayerColl(struct _m_tempest_Flipper_obj*);
typedef struct _m_tempest_Flipper_obj* (*_m_tempest_Flipper_Create_TFlipper_iii_f)(BBINT,BBINT,BBINT);
struct _m_tempest_Flipper_obj* _m_tempest_Flipper_Create_TFlipper_iii(BBINT,BBINT,BBINT);
#ifndef DEF_BBClass__m_tempest_Flipper_STRUCT
#define DEF_BBClass__m_tempest_Flipper_STRUCT
struct BBClass__m_tempest_Flipper {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Flipper_Draw_m m_Draw;
	_m_tempest_Flipper_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Flipper_Zapit_i_m m_Zapit_i;
	_m_tempest_Flipper_Update_m m_Update;
	_m_tempest_Flipper_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Flipper_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Flipper_Shoot_m m_Shoot;
	_m_tempest_Flipper_Create_TFlipper_iii_f f_Create_TFlipper_iii;
};

struct _m_tempest_Flipper_obj {
	struct BBClass__m_tempest_Flipper* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBINT __m_tempest_flipper_typ;
	BBINT __m_tempest_flipper_oldtyp;
	BBINT __m_tempest_flipper_pause;
	BBINT __m_tempest_flipper_dir;
	BBFLOAT __m_tempest_flipper_angle;
	BBFLOAT __m_tempest_flipper_totangle;
};
#endif

extern struct BBClass__m_tempest_Flipper _m_tempest_Flipper;
void __m_tempest_Explosion_New(struct _m_tempest_Explosion_obj* o);
typedef BBINT (*_m_tempest_Explosion_Draw_m)(struct _m_tempest_Explosion_obj*);
BBINT __m_tempest_Explosion_Draw(struct _m_tempest_Explosion_obj*);
typedef BBINT (*_m_tempest_Explosion_Update_m)(struct _m_tempest_Explosion_obj*);
BBINT __m_tempest_Explosion_Update(struct _m_tempest_Explosion_obj*);
typedef struct _m_tempest_Explosion_obj* (*_m_tempest_Explosion_Create_TExplosion_iii_f)(BBINT,BBINT,BBINT);
struct _m_tempest_Explosion_obj* _m_tempest_Explosion_Create_TExplosion_iii(BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_Explosion_UpdateDrawExplosions_i_f)();
BBINT _m_tempest_Explosion_UpdateDrawExplosions_i();
#ifndef DEF_BBClass__m_tempest_Explosion_STRUCT
#define DEF_BBClass__m_tempest_Explosion_STRUCT
struct BBClass__m_tempest_Explosion {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Explosion_Draw_m m_Draw;
	_m_tempest_Explosion_Update_m m_Update;
	_m_tempest_Explosion_Create_TExplosion_iii_f f_Create_TExplosion_iii;
	_m_tempest_Explosion_UpdateDrawExplosions_i_f f_UpdateDrawExplosions_i;
};

struct _m_tempest_Explosion_obj {
	struct BBClass__m_tempest_Explosion* clas;
	BBINT __m_tempest_explosion_x;
	BBINT __m_tempest_explosion_y;
	BBINT __m_tempest_explosion_cnt;
	BBFLOAT __m_tempest_explosion_scale;
};
#endif

extern struct BBClass__m_tempest_Explosion _m_tempest_Explosion;
void __m_tempest_fusepoint_New(struct _m_tempest_fusepoint_obj* o);
typedef BBINT (*_m_tempest_fusepoint_Draw_m)(struct _m_tempest_fusepoint_obj*);
BBINT __m_tempest_fusepoint_Draw(struct _m_tempest_fusepoint_obj*);
typedef BBINT (*_m_tempest_fusepoint_Update_m)(struct _m_tempest_fusepoint_obj*);
BBINT __m_tempest_fusepoint_Update(struct _m_tempest_fusepoint_obj*);
typedef struct _m_tempest_fusepoint_obj* (*_m_tempest_fusepoint_Create_Tfusepoint_iiii_f)(BBINT,BBINT,BBINT,BBINT);
struct _m_tempest_fusepoint_obj* _m_tempest_fusepoint_Create_Tfusepoint_iiii(BBINT,BBINT,BBINT,BBINT);
typedef BBINT (*_m_tempest_fusepoint_UpdateDrawFusePoints_i_f)();
BBINT _m_tempest_fusepoint_UpdateDrawFusePoints_i();
#ifndef DEF_BBClass__m_tempest_fusepoint_STRUCT
#define DEF_BBClass__m_tempest_fusepoint_STRUCT
struct BBClass__m_tempest_fusepoint {
	BBClass*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_fusepoint_Draw_m m_Draw;
	_m_tempest_fusepoint_Update_m m_Update;
	_m_tempest_fusepoint_Create_Tfusepoint_iiii_f f_Create_Tfusepoint_iiii;
	_m_tempest_fusepoint_UpdateDrawFusePoints_i_f f_UpdateDrawFusePoints_i;
};

struct _m_tempest_fusepoint_obj {
	struct BBClass__m_tempest_fusepoint* clas;
	BBINT __m_tempest_fusepoint_x;
	BBINT __m_tempest_fusepoint_y;
	BBINT __m_tempest_fusepoint_cnt;
	BBFLOAT __m_tempest_fusepoint_scale;
	BBSTRING __m_tempest_fusepoint_pts;
};
#endif

extern struct BBClass__m_tempest_fusepoint _m_tempest_fusepoint;
BBINT _m_tempest_GameOver();
BBINT _m_tempest_Game();
void __m_tempest_Bullets_New(struct _m_tempest_Bullets_obj* o);
typedef BBINT (*_m_tempest_Bullets_Draw_m)(struct _m_tempest_Bullets_obj*);
BBINT __m_tempest_Bullets_Draw(struct _m_tempest_Bullets_obj*);
typedef BBINT (*_m_tempest_Bullets_Update_m)(struct _m_tempest_Bullets_obj*);
BBINT __m_tempest_Bullets_Update(struct _m_tempest_Bullets_obj*);
typedef BBINT (*_m_tempest_Bullets_CheckColl_TEdgef_m)(struct _m_tempest_Bullets_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
BBINT __m_tempest_Bullets_CheckColl_TEdgef(struct _m_tempest_Bullets_obj*,struct _m_tempest_Edge_obj*,BBFLOAT);
typedef BBINT (*_m_tempest_Bullets_CheckPlayerColl_m)(struct _m_tempest_Bullets_obj*);
BBINT __m_tempest_Bullets_CheckPlayerColl(struct _m_tempest_Bullets_obj*);
typedef BBINT (*_m_tempest_Bullets_DrawStats_ii_m)(struct _m_tempest_Bullets_obj*,BBINT,BBINT);
BBINT __m_tempest_Bullets_DrawStats_ii(struct _m_tempest_Bullets_obj*,BBINT,BBINT);
typedef BBINT (*_m_tempest_Bullets_Zapit_i_m)(struct _m_tempest_Bullets_obj*,BBINT);
BBINT __m_tempest_Bullets_Zapit_i(struct _m_tempest_Bullets_obj*,BBINT);
typedef struct _m_tempest_Bullets_obj* (*_m_tempest_Bullets_Create_TBullets_ii_f)(BBINT,BBINT);
struct _m_tempest_Bullets_obj* _m_tempest_Bullets_Create_TBullets_ii(BBINT,BBINT);
#ifndef DEF_BBClass__m_tempest_Bullets_STRUCT
#define DEF_BBClass__m_tempest_Bullets_STRUCT
struct BBClass__m_tempest_Bullets {
	struct BBClass__m_tempest_Baddies*  super;
	void      (*free)( BBObject *o );
	BBDebugScope* debug_scope;
	unsigned int instance_size;
	void      (*ctor)( BBOBJECT o );
	void      (*dtor)( BBOBJECT o );
	BBSTRING  (*ToString)( BBOBJECT x );
	int       (*Compare)( BBOBJECT x,BBOBJECT y );
	BBOBJECT  (*SendMessage)( BBOBJECT o,BBOBJECT m,BBOBJECT s );
	BBUINT  (*HashCode)( BBOBJECT o );
	BBINT   (*Equals)( BBOBJECT o, BBOBJECT y );
	BBINTERFACETABLE itable;
	void*     extra;
	unsigned int obj_size;
	unsigned int instance_count;
	unsigned int fields_offset;
	_m_tempest_Bullets_Draw_m m_Draw;
	_m_tempest_Bullets_DrawStats_ii_m m_DrawStats_ii;
	_m_tempest_Bullets_Zapit_i_m m_Zapit_i;
	_m_tempest_Bullets_Update_m m_Update;
	_m_tempest_Bullets_CheckColl_TEdgef_m m_CheckColl_TEdgef;
	_m_tempest_Bullets_CheckPlayerColl_m m_CheckPlayerColl;
	_m_tempest_Baddies_UpdateBaddies_i_f f_UpdateBaddies_i;
	_m_tempest_Baddies_DrawBaddies_i_f f_DrawBaddies_i;
	_m_tempest_Baddies_ConvertBaddieToEggs_i_f f_ConvertBaddieToEggs_i;
	_m_tempest_Baddies_SuperZapit_i_i_f f_SuperZapit_i_i;
	_m_tempest_Bullets_Create_TBullets_ii_f f_Create_TBullets_ii;
};

struct _m_tempest_Bullets_obj {
	struct BBClass__m_tempest_Bullets* clas;
	struct _m_tempest_Edge_obj* __m_tempest_baddies_onedge;
	BBINT __m_tempest_baddies_e_index;
	BBINT __m_tempest_baddies_baddietype;
	BBINT __m_tempest_baddies_dietime;
	BBFLOAT __m_tempest_baddies_height;
	BBINT __m_tempest_baddies_hasbullets;
	BBINT __m_tempest_baddies_bullettime;
	BBFLOAT __m_tempest_bullets_height;
	BBFLOAT __m_tempest_bullets_r;
	BBFLOAT __m_tempest_bullets_xx;
	BBFLOAT __m_tempest_bullets_yy;
};
#endif

extern struct BBClass__m_tempest_Bullets _m_tempest_Bullets;
BBINT _m_tempest_KillPlayer(BBINT bbt_nme);
BBINT _m_tempest_FindShortDir(BBINT bbt_from_i,BBINT bbt_to_i);

#endif
