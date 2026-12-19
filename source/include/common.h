/* context.h for SLPM-65486: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

/* Small dsystem globals used by m_Gun.cpp (gp-relative). */
u32 D_004B2968 = 0x01C135A0u;
u32 D_004B33B8;
u32 D_004B33BC;
void *D_004B4100;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* This game keeps small globals (8 bytes or less) in $gp-relative small data. Declare those here WITHOUT
 * `extern` (for example `s32 D_8001B278;`): then the compiler reads them through $gp, like the game does.
 * With `extern`, it builds the full address instead and the function can't match. */

/* The game's own types, from the debug information it shipped with: each field is at the offset the game has it
 * (the comments say where). Use these names; don't declare them again. */
struct ABILLBOARD_VERTEX;
struct ACLIPPING;
struct ACLIPPINGINFO;
struct ACLIPPINGINFO_BOUNDSPHERE;
struct ACOLOR;
struct ADAZZLE_PARAMETER;
struct AEFFECTOBJECT;
struct AEFFECTOBJECT_2;
struct AEFFECTOBJECT_DEFINE;
struct AEFFECTOBJECT_NODE;
struct AEXPLOSIONSPHERESWOBJ_PARAMETER;
struct AEXPLOSIONSPHERESWOBJ_WORK;
struct ALIFETIME;
struct ALTITUDE_PARAMETER;
struct ANA_ADJUST_W;
struct APARTICLE;
struct APARTICLE_DEFINE;
struct APARTICLE_LIST;
struct ARRAY_DAT;
struct ASMOKEEMITTER_PARAMETER;
struct ATRACKINGPOINT;
struct ATRACKINGPOINT_LIST;
struct ATRACKINGPOINT_SERVER;
struct ApplData;
struct BOUNDARY_BOX_INFO;
struct BREAK_DOWN_AIRCRAFT_INFO;
struct BREAK_DOWN_WORLD_OBJECT_INFO;
struct B_ACCEL_MOVE_BASIC;
struct B_ACCEL_MOVE_INFO;
struct CAMERA_OFFSET_INFO;
struct CHARA_AC_W;
struct CHARA_W;
struct CLOUDOBJECT_PARAMETER;
struct CLOUDOBJECT_WORK;
struct CLOUD_VERTEX;
struct COLLISION_CHECK_DATA;
struct COLLISION_CHECK_INFO;
struct COLLISION_CHECK_WEAPON_INFO;
struct CSEAircraft;
struct CSEAttack;
struct CSEField;
struct CSEMission;
struct DAZZLE_DATA;
struct DAZZLE_VERTEX;
struct DZCOLORVALUE;
struct DZMPS_SORTLIST;
struct DZS_ARGB;
struct DZS_BASEPALETTE;
struct DZS_BASETEXTURE;
struct DZS_COLLISION_HIGH_MODEL;
struct DZS_COLLISION_LOW_OBJECT;
struct DZS_DRAWSETTING;
struct DZS_FVF_C;
struct DZS_FVF_PCT;
struct DZS_FVF_PNT;
struct DZS_FVF_T;
struct DZS_HIGH_MATERIAL;
struct DZS_HIGH_MODEL;
struct DZS_IBMEMLIST;
struct DZS_INDEXBUFFER;
struct DZS_LINE;
struct DZS_LIST;
struct DZS_LOW_MODEL;
struct DZS_LOW_OBJECT;
struct DZS_MATERIAL;
struct DZS_MEMMAN_INFO;
struct DZS_MEMORY_MANAGER;
struct DZS_MODELPRIM;
struct DZS_POF;
struct DZS_POINT2;
struct DZS_POINT3;
struct DZS_PSS_HEADER;
struct DZS_READBIN;
struct DZS_RECT;
struct DZS_SURFACE;
struct DZS_TEXINFO;
struct DZS_TEXLIST;
struct DZS_TEXMEMLIST;
struct DZS_TEXNAME;
struct DZS_TEXPACKFILENAME;
struct DZS_TEXPACKLIST;
struct DZS_TEXTURE;
struct DZS_VBMEMLIST;
struct DZS_VECTOR;
struct DZS_VERTEXBUFFER;
struct DZS_VERTEX_PN;
struct DZS_VERTEX_PNT;
struct DZS_VIEW;
struct DeltaScript;
struct EXPLOSIONCLUSTEROBJ_PARAMETER;
struct EXPLOSIONCLUSTEROBJ_WORK;
struct EXPLOSIONFLAME_WORK;
struct EXPLOSIONFLASHOBJ_WORK;
struct EXPLOSIONFLASH_UNIT;
struct EXPLOSIONFRAGMENT_WORK;
struct EXPLOSIONNAPALMOBJ_WORK;
struct EXPLOSIONNAPALMSMOKEOBJ_WORK;
struct EXPLOSIONNAPALM_PARAMETER;
struct EXPLOSIONOBJ_WORK;
struct EXPLOSIONPARTICLEOBJ_WORK;
struct EXPLOSIONSHOCKWAVEOBJ_WORK;
struct EXPLOSIONSHOCKWAVE_UNIT;
struct EXPLOSIONSHOCKWAVE_VERTEX;
struct EXPLOSIONSMOKE_WORK;
struct EXPLOSIONSPARKOBJ_WORK;
struct EXPLOSIONSPHERESW_VERTEX;
struct EXPLOSIONTASK;
struct EXPLOSIONTASK_INFO;
struct EXPLOSIONTASK_LIST;
struct EXPLOSIONTASK_PARAMETER;
struct FILEEX_REGIST;
struct FILTER_DATA;
struct FINISH_CAMERA_INFO;
struct FOG_NEAR_CHANGE_ALTITUDE_DATA;
struct FRAMECODE;
struct FUELAIROBJ_PARAMETER;
struct FUELAIROBJ_WORK;
struct FVFSIZEINFO;
struct F_AC_MODEL;
struct F_AC_SHADOW;
struct F_AC_TEX;
struct F_AC_VERTEXBUF_DATA;
struct F_BOOSTER_MODEL;
struct F_COCKPIT_W;
struct F_COMBINED_AC_MATERIAL;
struct F_COMBINED_AC_VERTEX_BUFFER;
struct F_DZS_FVF_PN;
struct F_DZS_FVF_PWC;
struct F_GROUPDATA;
struct F_HUD_VERTEX;
struct F_HUD_VERTEX_T;
struct F_ICONPOSITION;
struct F_INSTALL_INFO;
struct F_LOW_MODEL;
struct F_MMSG_ACEEND;
struct F_MMSG_SHOTDOWN;
struct F_MMSG_START;
struct F_MOVIEMSGDATA;
struct F_MSGDATA;
struct F_MSGDATAINFO;
struct F_MSGHEADER;
struct F_NOZZLE;
struct F_PARTITION_HEADER;
struct F_QUEUEDATA;
struct F_REDUCT_COLLISION_NORMAL;
struct F_SHOP_MISSILE_SIZE;
struct GAME_W;
struct GDEVRPIPELINE;
struct GHANDLE_NODE;
struct GMPGDRAWPARM;
struct GMV_INFO;
struct GOBJ_ENUM_PARAM;
struct GRAPHMPGCOMPONENT;
struct GRAPHMPGFRAME;
struct GRAPHOBJ_MGR;
struct GSBUFFINFO;
struct GSTREAM_DBUF;
struct HITPOSSIBILITY_PARAM;
struct HOMINGLASER_UNIT;
struct HOMINGLASER_VERTEX;
struct HOMINGLASER_WORK;
struct HRINPUTDATA;
struct HahenKasaObj;
struct JOY_A;
struct JOY_A_REC;
struct J_FUNC_VALUE_CREATE_SUM_NAIL;
struct J_FUNC_VALUE_FORMAT;
struct J_FUNC_VALUE_GAME_AND_REPLAY_DATA_SAVE_LOAD;
struct J_FUNC_VALUE_GET_INFO;
struct J_FUNC_VALUE_LOAD;
struct J_FUNC_VALUE_LOAD_FILE;
struct J_FUNC_VALUE_MC_LOAD_FILE;
struct J_FUNC_VALUE_MC_SAVE_FILE;
struct J_FUNC_VALUE_MC_START_CHECK;
struct J_FUNC_VALUE_MC_START_CHECK_AREA_CHECK;
struct J_FUNC_VALUE_MC_START_CHECK_AUTO_LOAD;
struct J_FUNC_VALUE_MC_SYSTEM_DATA_SAVE_LOAD;
struct J_FUNC_VALUE_MKDIR;
struct J_FUNC_VALUE_QUEST;
struct J_FUNC_VALUE_SAVE;
struct J_FUNC_VALUE_SAVE_FILE;
struct J_FUNC_VALUE_SAVE_FILE_2;
struct J_FUNC_VALUE_SAVE_LOAD_MAIN;
struct J_FUNC_VALUE_SAVE_LOAD_SUB_MAIN;
struct J_GAME_DATA_INFO;
struct J_LOAD_DATA_INFO;
struct J_MEMDEV_CHECK;
struct J_REPLAY_DATA_INFO;
struct J_SAVE_MODE_INFO;
struct J_UTILITY_MSG_WORK;
struct J_UTILITY_SELECT_WORK;
struct KILL_HIST_W;
struct K_DZS_FVF_PCT;
struct LENSFLARE_CIRCLE_DATA;
struct LENSFLARE_COLOR;
struct LOCAL;
struct LOOK_AT_PLAYER_CAMERA_INFO;
struct LOWMEMBLOCK;
struct LOWMEMMGR;
struct M04_ACPATH_WORK;
struct M04_MOVEUNIT_APPENDDATA;
struct M04_ROLLER_APPENDDATA;
struct M04_ROLLER_CENTER_APPENDDATA;
struct M05_LIGHTWEAPON_APPENDDATA;
struct M05_WHEEL_APPENDDATA;
struct M05_WHEEL_FALL_PARAM;
struct M05_WHEEL_JUMP_PARAM;
struct M05_WHEEL_NORMAL_PARAM;
struct M05_WHEEL_PARAM;
struct M05_WHEEL_ROTWHEEL_PARAM;
struct M06_CYLINDER_APPENDDATA;
struct M06_ENEMYTRAIN_FRIENDLINE_APPENDDATA;
struct M06_ENEMYTRAIN_LAST_APPENDDATA;
struct M06_FRIENDTRAIN_TOP_APPENDDATA;
struct M08_TORNADOMACHINE_APPENDDATA;
struct M09_ICEBERG_APPENDDATA;
struct M09_TORPEDO_APPENDDATA;
struct M11_DIVIDION_RADER_LIGHT;
struct M11_WORK;
struct M12_WORK;
struct M16_WIND;
struct M19_ELEVATOR_APPENDDATA;
struct M21_CATAPULT_APPENDDATA;
struct M21_CRAB_APPENDDATA;
struct M21_SHUTTLE_APPENDDATA;
struct M24_CLOUDBASE_APPENDDATA;
struct M24_COMMON_DESTROYBYENEMY_NORMALLAZER_APPENDDATA;
struct M24_DASHSHIP_APPENDDATA;
struct M24_DASHSHIP_EVENT_DATA;
struct M24_ENEMYAC_PATH_WORK;
struct M24_ENEMY_AIRCRAFTCARRIER_APPENDDATA;
struct M24_ENEMY_BATTLESHIP_APPENDDATA;
struct M24_ENEMY_HIGHSPEEDSHIP_APPENDDATA;
struct M24_ENEMY_HIGHSPEEDSHIP_EVENT_TORPEDO_APPENDDATA;
struct M24_ENEMY_MOTHERSHIP_APPENDDATA;
struct M24_ENEMY_SPACEAIRCRAFTCARRIER_APPENDDATA;
struct M24_FLAGSHIP_APPENDDATA;
struct M24_FRANCINE_ROBO_HAND_LAZER_APPENDDATA;
struct M24_PROPERLAZER_FIRE_MANAGER;
struct M24_ROBO_BODY_APPENDDATA;
struct M24_ROBO_HAND_APPENDDATA;
struct M24_ROBO_HEAD_APPENDDATA;
struct M24_ROBO_TRANSFORMATION_DATA;
struct M24_SCREEN_FLASH;
struct M27CaterpillaAdd;
struct M27FriendACPath;
struct M27LaveAddMatData;
struct M28_ENEMYAC_PATH_WORK;
struct M28_ENEMY_BATTLESHIP_APPENDDATA;
struct M29_ROBO_WING_MOVE_DATA;
struct M30_CANON_DATA;
struct M30_CORE_SPARK_WORK;
struct M32_BRIDGE_SUB_HITCHECKPOINT_APPENDDATA;
struct M33_BATTLESHIP_APPENDDATA;
struct M33_ICEBERG_APPENDDATA;
struct MAP_NULL_DATA;
struct MISSILEBURNER_UNIT;
struct MISSILEBURNER_WORK;
struct MISSILESMOKELIGHT_UNIT;
struct MISSILESMOKELIGHT_VERTEX;
struct MISSILESMOKELIGHT_WORK;
struct MISSILESMOKEOBJ_WORK;
struct MISSILESMOKE_UNIT;
struct MISSILESMOKE_WORK;
struct MISSILE_SHOOT_INFO;
struct MISSION_SPECIAL_DATA;
struct MISSION_W;
struct MW_PLY_OBJ;
struct MojiStatus;
struct MwsfdCrePrm;
struct MwsfdFrmObj;
struct MwsfdHdrInf;
struct MwsfdIf;
struct MwsfdInitPrm;
struct NAMED_AC_W;
struct OBJ_CORE;
struct OPTION_W;
struct PACK_FILEHEADER;
struct PACK_FILEINFO;
struct PACK_GROUPHEADER;
struct PACK_HAEADERINFO;
struct PACK_HEADER;
struct PAD_W;
struct PER_ASGN_W;
struct PER_W;
struct QWORD;
struct RAIL_GUN_WARNING_WORK;
struct RAIL_GUN_WORK;
struct READINFO;
struct REPLAY_W;
struct S18_EXPLOSION_DATA;
struct SHT_DEV;
struct SMD_DEVBB;
struct SMD_DEVMC;
struct SMD_DIR;
struct SMD_ICON;
struct SMOKEEMITTERNODE;
struct SPACEBURNERLINE_UNIT;
struct SPACEBURNERLINE_VERTEX;
struct SPACEBURNERLINE_WORK;
struct STAR_DATA;
struct STEP;
struct STEP_GMV_W;
struct STEP_OMV_W;
struct STEP_SHT_OBJ;
struct SYSHORI_DEV;
struct SYSMD_DEVINFO;
struct SYSMD_FILEINFO;
struct SYSMD_ICON_BG;
struct SYSMD_ICON_LIGHT;
struct SYSMD_ICON_TITLE;
struct SYSMD_SAVEINFO;
struct SYS_CURSOR;
struct SYS_HEADER;
struct SYS_HT_INPUT;
struct SYS_MOVIE_INFO;
struct S_PATH_FILEHEADER_t;
struct S_PATH_FILE_t;
struct S_PATH_HEADER_t;
struct S_PATH_OBJ_t;
struct S_PATH_QUATKEY_t;
struct S_PATH_VALKEY_t;
struct S_PATH_XYZKEY_t;
struct S_PATH_t;
struct S_QUATERNION_t;
struct SemaParam;
struct TEF_AIRFILTER_OBJ;
struct TEF_CRYSTAL_INITPARAM;
struct TEF_CRYSTAL_WORK;
struct TEF_FAREXPLOSESP_MATERIAL;
struct TEF_FAREXPLOSESP_OBJ;
struct TEF_FILTER_SETTING_TABLE;
struct TEF_FILTER_WORK;
struct TEF_FIREDUSTFILTER_OBJ;
struct TEF_KIRAKIRA_OBJ;
struct TEF_KIRAKIRA_WORK;
struct TEF_NET_INFO;
struct TEF_NET_LINE;
struct TEF_NET_LINE_OBJ;
struct TEF_NET_LINE_WORK;
struct TEF_RAINFILTER_OBJ;
struct TEF_SANDFILTER_OBJ;
struct TEF_SEARCHLIGHT_OBJ;
struct TEF_SPOREFILTER_OBJ;
struct TEXTUREINFO;
struct TEXWH;
struct TORNADOOBJ_NODE;
struct TORNADOOBJ_WORK;
struct TORNADO_CYLINDER;
struct TORNADO_RING;
struct TORNADO_SMOKE;
struct TORNADO_VERTEX;
struct TUNNEL_INFO;
struct T_ACPATH_EX_REPEAT_DATA;
struct T_CHIP_LOC;
struct T_CHIP_MEM_LOC;
struct T_EMY_LOC;
struct T_EMY_MDL;
struct T_ENEMY_CANON_INITDATA;
struct T_ENEMY_GUN_DATA;
struct T_GIMMIC_AIR_DATA;
struct T_GIMMIC_DATA;
struct T_GIMMIC_SEA_DATA;
struct T_LAZER_INITPARAM;
struct T_LAZER_OPTICALTORPEDO_AFTERIMAGE;
struct T_LAZER_OPTICALTORPEDO_APPENDDATA;
struct T_LAZER_OPTICALTORPEDO_POLYGON;
struct T_M31_DUST_WORK;
struct T_PATH;
struct T_PATHDAT;
struct T_PATHOBJ_DATA;
struct T_PATHOBJ_GROUND_DATA;
struct T_PATHOBJ_WORK;
struct T_TFM;
struct T_TFM_PATH_DATA;
struct VAPORLINE_AIRCRAFT_WORK;
struct VAPORLINE_COLOR_t;
struct VAPORLINE_TRACKING_POINT;
struct VAPORLINE_UNIT;
struct VAPORLINE_VERTEX;
struct VAPORLINE_WORK;
struct WORLD_COLOR_DATA;
struct WORLD_ENV_NO_DATA;
struct WORLD_FOG_DISTANCE;
struct WORLD_LIGHT_DATA;
struct WORLD_MAP_OBJECT_CHIP_INFO;
struct WORLD_MAP_OBJECT_CHIP_MODEL_INFO;
struct WORLD_OBJECT_LABEL_DATA;
struct WORLD_OBJECT_MATERIAL_INFO;
struct YBM_Camera;
struct YBM_PanelData;
struct Y_AIRCRAFT;
struct Y_ArrowAnim;
struct Y_BriefingManage;
struct Y_CharManage;
struct Y_MissionInfo;
struct Y_Texture;
struct ZXGFMTINFO;
struct _AIRCRAFT_W;
struct _COEFFICIENT;
struct _COLOR_t;
struct _DZS_LIGHT;
struct _DZS_MEMORY_INFO;
struct _DZS_NODE;
struct _D_VIP_NAME;
struct _FILEEX_INFO;
struct _FREE_MISSION_W;
struct _F_AC_VERTEXBUF_DATALIST;
struct _F_OBJROOT;
struct _F_REGIST;
struct _GUN_W;
struct _MEMSTRINFO;
struct _MISSILE_W;
struct _M_ACSPEC;
struct _M_AC_HATCH_CONTROL;
struct _M_AC_SHOPDATA;
struct _M_AP_CAP;
struct _M_AP_CHANGE_ANGLE;
struct _M_AP_CHANGE_SPEED;
struct _M_AP_FCS;
struct _M_AUTO_PILOT;
struct _M_CHARNAME;
struct _M_FCS_W;
struct _M_FLIGHTPATH_DATA;
struct _M_FLIGHTPATH_FRAMEDATA;
struct _M_FLIGHTPATH_HEADER;
struct _M_GUNSPEC;
struct _M_GUN_ERROR;
struct _M_HIT_JUDGE_PARAM;
struct _M_INIT_AC_INFO;
struct _M_MISSILESPEC;
struct _M_MISSION_CONTROL;
struct _M_RELATIVE_PATH_DATA;
struct _M_RELATIVE_PATH_HEADER;
struct _M_SEEKER;
struct _M_WEAPONSPEC;
struct _MsgTable;
struct _NOZZLE_HEAD;
struct _NOZZLE_VERT;
struct _NormalBomData_2;
struct _OBJECT4RADAR;
struct _SCENE_WORK_t;
struct _SDDELAYKEYSW;
struct _SDEETOIOP;
struct _SDEETOSPU;
struct _SDIOPINIT;
struct _SDKEYSW;
struct _SDREVSW;
struct _SDSETMVOL;
struct _SDSETREVPARAM;
struct _SDSETSPDIFMODE;
struct _SDSETVOICEATTR;
struct _SDTICKMODE;
struct _SDTRANSCHK;
struct _SDVOLINTSW;
struct _STORY_W;
struct _SYS_LGDEVICE;
struct _SYS_LGMASK;
struct _Spu2VoiceAttr;
struct _Spu2Vol;
struct _Spu2Volume;
struct _UUID;
struct _Z_EMITTER;
struct _Z_NetBiribiri;
struct _ab_set;
struct _b_camera_util_work;
struct _b_cloud;
struct _b_column;
struct _b_demo_msg;
struct _b_init_space_vapor;
struct _b_laser_param;
struct _b_m37_chase_info;
struct _b_m37_robo;
struct _b_matirx_hokan;
struct _b_mission_work;
struct _b_path_ac_work;
struct _b_space_vapor;
struct _b_transport_plane_status;
struct _b_vib_util_work;
struct _bgm_list;
struct _bgm_work;
struct _cloud_color_set_;
struct _disc_work;
struct _k_axelay_one_;
struct _k_baria_b_;
struct _k_biri_w_;
struct _k_biribiri_;
struct _k_burner_;
struct _k_burnier_;
struct _k_damage_;
struct _k_eff_w_;
struct _k_entotu_;
struct _k_fire_;
struct _k_gpt_;
struct _k_hibana_;
struct _k_hitodama_;
struct _k_kaminari_;
struct _k_kasa_;
struct _k_kaze_;
struct _k_kaze_one_;
struct _k_keikokutou_;
struct _k_kiseki_one_;
struct _k_kiseki_w_;
struct _k_kumogoro_;
struct _k_lenscolor_;
struct _k_light_ball_;
struct _k_ls_;
struct _k_machcorn_;
struct _k_muzzle_;
struct _k_nazoline_;
struct _k_oorora_;
struct _k_patlight_;
struct _k_planet_attr_;
struct _k_planets_;
struct _k_planettex_mng_;
struct _k_rdc_;
struct _k_rdc_obi_;
struct _k_riplwt_;
struct _k_seeker_;
struct _k_seeker_one_;
struct _k_sideburnier_one_;
struct _k_smoke_;
struct _k_soragumo_;
struct _k_sp_burner_;
struct _k_splashwt_;
struct _k_tamasii_;
struct _k_tex_mng_;
struct _k_tiisai_;
struct _k_vlcn_impact_;
struct _k_warshipburner_;
struct _k_water_;
struct _k_wobj_light_;
struct _kaxly_one_;
struct _ke_head_;
struct _kef_func_;
struct _kef_funcregist_;
struct _ksdbn_one_;
struct _kswm29_;
struct _m03_demo_msg;
struct _m03_demo_work;
struct _m07_armed_ship;
struct _m07_big_ship;
struct _m07_chase_info;
struct _m07_enemy_info;
struct _m07_event_ac_work;
struct _m07_event_work;
struct _m07_friend_ac_work;
struct _m07_friend_work;
struct _m07_vip_ship;
struct _m07_work;
struct _m10_demo_work;
struct _m11_demo_msg;
struct _m11_division_data;
struct _m11_move_rader_core;
struct _m11demo_work;
struct _m12demo_work;
struct _m14_wrok;
struct _m15_work;
struct _m16_ac_work;
struct _m16_lightball;
struct _m16_work;
struct _m26_accel_work;
struct _m26_chase_info;
struct _m26_cloud_data;
struct _m26_demo_work;
struct _m26_fran_work;
struct _m26_work;
struct _m37_work;
struct _m49_work;
struct _pierre_work;
struct _pl2_work;
struct _sceDmaTag;
struct _sceGsDrawEnv;
struct _sceHiGsPacked_t;
struct _sd_action_call_list;
struct _sd_operation_list;
struct _sd_struct_work;
struct _sd_watch_work;
struct _se_list;
struct _se_unit;
struct _sif_client_data;
struct _sif_queue_data;
struct _sif_rpc_data;
struct _sif_serve_data;
struct _sj_vtbl;
struct _slot_work;
struct _table_info_;
struct _tb_m26_transform_work;
struct _umicula_chip_;
struct _umicula_color_set_;
struct _vag_info_;
struct _visa_header;
struct _voice_stream_work;
struct _waku_w_;
struct _z_M27_PosData;
struct collision_high_object;
struct high_object;
struct lgDevConditionForceParams;
struct lgDevConstantForceParams;
struct lgDevDeviceDesc;
struct lgDevEnvelopeParams;
struct lgDevForceEffect;
struct lgDevPeriodicForceParams;
struct lgDevPosition;
struct lgDevRampForceParams;
struct sceCdRMode;
struct sceCdlFILE;
struct sceDmaChan;
struct sceDmaEnv;
struct sceGifTag;
struct sceGsAlpha;
struct sceGsBitbltbuf;
struct sceGsClamp;
struct sceGsClear;
struct sceGsColclamp;
struct sceGsDBuffDc;
struct sceGsDispEnv;
struct sceGsDrawEnv1;
struct sceGsDrawEnv2;
struct sceGsDthe;
struct sceGsFinish;
struct sceGsFogcol;
struct sceGsFrame;
struct sceGsMiptbp1;
struct sceGsMiptbp2;
struct sceGsPrim;
struct sceGsPrmodecont;
struct sceGsRgbaq;
struct sceGsScissor;
struct sceGsTest;
struct sceGsTex0;
struct sceGsTex1;
struct sceGsTrxdir;
struct sceGsTrxpos;
struct sceGsTrxreg;
struct sceGsXyoffset;
struct sceGsXyz;
struct sceGsZbuf;
struct sceMcIconSys;
struct sceMcStDateTime;
struct sceMcTblGetDir;
struct sceSifDmaData;
struct sce_stat;
struct tD_CHCR;
struct tGS_BGCOLOR;
struct tGS_DISPFB2;
struct tGS_DISPLAY2;
struct tGS_PMODE;
struct tGS_SMODE2;
struct t_chainbomb_info;
struct t_engine_info;
struct t_lazer_work;
struct t_ripplelazer_ac_work;
struct tagFOGPARAM;
struct tagGDEVCONTEXT;
struct tagGDEVDRAWENV;
struct tagGDEVRPASS;
struct tagGRAPHIDXBUFFER_LOCKINFO;
struct tagGRAPHMPG;
struct tagGRAPHMPG_2;
struct tagGRAPHOBJ;
struct tagGRAPHPACKET;
struct tagGRAPHPACKET_2;
struct tagGRAPHPALETTE;
struct tagGRAPHPALETTE_LOCKINFO;
struct tagGRAPHSURFACE;
struct tagGRAPHTEXTURE;
struct tagGRAPHVERTEXBUFFER;
struct tagGRAPHVERTEXBUFFER_LOCKINFO;
struct tagGRAPHVERTEXSHADER;
struct tagINTERLACE_PARM;
struct tagPRIMPARAM;
struct tagSPOTPARAM;
struct tagZXGBLENDFUNC;
struct tagZXGBOX;
struct tagZXGCOLOR;
struct tagZXGCOLORVALUE;
struct tagZXGDISPLAYMODE;
struct tagZXGFVF_COLOR;
struct tagZXGFVF_OFFSETINFO;
struct tagZXGFVF_TEX;
struct tagZXGFVF_XYZ;
struct tagZXGFVF_XYZRWH;
struct tagZXGLIGHT;
struct tagZXGLOCKED_RECT;
struct tagZXGMATERIAL;
struct tagZXGMATRIX;
struct tagZXGPRESENT_PARAMETERS;
struct tagZXGPRIMPARAM;
struct tagZXGSHADERCODE;
struct tagZXGSURFACE_DESC;
struct tagZXGVECTOR;
struct tagZXGVIEWPORT;
struct tagZXLIST;
struct tagZXLISTNODE;
struct tagZXPOINT;
struct tagZXRECT;
struct tag_Aircraft;
struct tag_AircraftSplashWork;
struct tag_MissionMessageList;
struct tag_MissionMessageTable;
struct tag_MissionMsg;
struct world_object_info;
struct zxGifPacked;
struct zxGifTag;
struct zxGsBitblt;

struct BREAK_DOWN_AIRCRAFT_INFO { /* 0x8 bytes */
    int frame; /* 0x0 */
    unsigned int no; /* 0x4 */
};
struct BREAK_DOWN_WORLD_OBJECT_INFO { /* 0x8 bytes */
    int frame; /* 0x0 */
    unsigned int no; /* 0x4 */
};
struct DZS_VECTOR { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xC */
};
struct FINISH_CAMERA_INFO { /* 0x20 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    int startFrame; /* 0x10 */
    unsigned char pad_14[0xC];
};
struct NAMED_AC_W { /* 0x8 bytes */
    signed char chara_kind; /* 0x0 */
    unsigned char ac_kind; /* 0x1 */
    signed char stealth_level; /* 0x2 */
    signed char special_weapon; /* 0x3 */
    unsigned char booster_type; /* 0x4 */
    unsigned char color_type; /* 0x5 */
    unsigned char pad[2]; /* 0x6 */
};
struct GAME_W { /* 0x5C bytes */
    unsigned char game_mode; /* 0x0 */
    signed char mission_n; /* 0x1 */
    unsigned char select_ac_kind; /* 0x2 */
    signed char controller_type; /* 0x3 */
    int defense; /* 0x4 */
    int missile; /* 0x8 */
    int sp_weapon; /* 0xC */
    int life; /* 0x10 */
    int missile_rest; /* 0x14 */
    int sp_weapon_rest; /* 0x18 */
    int life_rest; /* 0x1C */
    signed char stealth_level; /* 0x20 */
    signed char special_weapon; /* 0x21 */
    unsigned char booster_type; /* 0x22 */
    unsigned char pad1; /* 0x23 */
    signed char world_map_space_f; /* 0x24 */
    unsigned char era; /* 0x25 */
    unsigned char unit; /* 0x26 */
    unsigned char ellen_f; /* 0x27 */
    unsigned char lang_voice; /* 0x28 */
    unsigned char lang_message; /* 0x29 */
    unsigned char pad2[2]; /* 0x2A */
    struct NAMED_AC_W named_ac_w[6]; /* 0x2C */
};
struct JOY_A_REC { /* 0x6 bytes */
    unsigned short curr; /* 0x0 */
    signed char x; /* 0x2 */
    signed char y; /* 0x3 */
    signed char cx; /* 0x4 */
    signed char cy; /* 0x5 */
};
struct JOY_A { /* 0xA bytes */
    struct JOY_A_REC rec; /* 0x0 */
    unsigned short prev; /* 0x6 */
    unsigned short ptrg; /* 0x8 */
};
struct LOOK_AT_PLAYER_CAMERA_INFO { /* 0x30 bytes */
    int frame; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR position; /* 0x10 */
    struct DZS_VECTOR vec; /* 0x20 */
};
struct MISSILE_SHOOT_INFO { /* 0x30 bytes */
    int frame; /* 0x0 */
    unsigned char hpNo; /* 0x4 */
    unsigned char missileNo; /* 0x5 */
    unsigned char missileKind; /* 0x6 */
    signed char result; /* 0x7 */
    unsigned char targetKind; /* 0x8 */
    unsigned char dummy[3]; /* 0x9 */
    unsigned int targetNo; /* 0xC */
    int vanishFrame; /* 0x10 */
    unsigned char pad_14[0xC];
    struct DZS_VECTOR cameraPutDirection; /* 0x20 */
};
struct SYS_HEADER { /* 0x4 bytes */
    unsigned short version; /* 0x0 */
    unsigned short check_sum; /* 0x2 */
};
struct REPLAY_W { /* 0x1FE40 bytes */
    struct SYS_HEADER header; /* 0x0 */
    struct GAME_W game_work; /* 0x4 */
    signed char camera_kind; /* 0x60 */
    signed char result; /* 0x61 */
    unsigned char area; /* 0x62 */
    unsigned char fps; /* 0x63 */
    int update_c; /* 0x64 */
    signed char mode; /* 0x68 */
    unsigned char start_prev; /* 0x69 */
    unsigned char pad2[2]; /* 0x6A */
    int curr_c; /* 0x6C */
    int end_c; /* 0x70 */
    struct JOY_A joy_a; /* 0x74 */
    struct JOY_A_REC data_buf[19800]; /* 0x7E */
    unsigned char nbMissileShoot; /* 0x1D08E */
    unsigned char nbLookAtPlayerCamera; /* 0x1D08F */
    unsigned char nbBreakDownAircraft; /* 0x1D090 */
    unsigned char nbBreakDownWorldObject; /* 0x1D091 */
    unsigned char pad_1D092[0xE];
    struct FINISH_CAMERA_INFO finishCameraInfo; /* 0x1D0A0 */
    struct MISSILE_SHOOT_INFO missileShootInfo[150]; /* 0x1D0C0 */
    struct LOOK_AT_PLAYER_CAMERA_INFO lookAtPlayerCameraInfo[30]; /* 0x1ECE0 */
    struct BREAK_DOWN_AIRCRAFT_INFO breakDownAircraftInfo[39]; /* 0x1F280 */
    struct BREAK_DOWN_WORLD_OBJECT_INFO breakDownWorldObjectInfo[336]; /* 0x1F3B8 */
    unsigned char pad_1FE38[0x8];
};
struct DZS_MEMMAN_INFO { /* 0x20 bytes */
    unsigned int AllocatedNum; /* 0x0 */
    unsigned int AllocatedSizeSum; /* 0x4 */
    unsigned int AllocatableSizeSum; /* 0x8 */
    unsigned int AllocatableSizeMax; /* 0xC */
    unsigned int AllocatedNumMax; /* 0x10 */
    unsigned int AllocatedSizeSumMax; /* 0x14 */
    unsigned int AllocatedNumMaxTemp; /* 0x18 */
    unsigned int AllocatedSizeSumMaxTemp; /* 0x1C */
};
struct CHARA_AC_W { /* 0xC bytes */
    unsigned char have_f; /* 0x0 */
    unsigned char sp_weapon_f; /* 0x1 */
    unsigned char stealth_f; /* 0x2 */
    unsigned char shop_f; /* 0x3 */
    unsigned char shop_new_f; /* 0x4 */
    unsigned char broken_f; /* 0x5 */
    unsigned char touch_f; /* 0x6 */
    unsigned char color_type; /* 0x7 */
    unsigned char booster_type; /* 0x8 */
    unsigned char pad[3]; /* 0x9 */
};
struct CHARA_W { /* 0x114 bytes */
    unsigned char decoration[8]; /* 0x0 */
    unsigned int play_time; /* 0x8 */
    int total_reward; /* 0xC */
    int credit; /* 0x10 */
    int take_off; /* 0x14 */
    int break_down; /* 0x18 */
    int total_kill; /* 0x1C */
    int total_kill_fighter; /* 0x20 */
    int total_kill_aircraft; /* 0x24 */
    int total_kill_ground; /* 0x28 */
    int total_kill_ace; /* 0x2C */
    struct CHARA_AC_W chara_ac_w[18]; /* 0x30 */
    unsigned int mission_clear_sum; /* 0x108 */
    unsigned int ending_n; /* 0x10C */
    unsigned char last_ac_table_id; /* 0x110 */
    unsigned char m34_clear_f; /* 0x111 */
    unsigned char m29_clear_f; /* 0x112 */
    unsigned char m31_clear_f; /* 0x113 */
};
struct _STORY_W { /* 0xB04 bytes */
    unsigned char chapter; /* 0x0 */
    unsigned char phase; /* 0x1 */
    unsigned char turn; /* 0x2 */
    unsigned char pilot; /* 0x3 */
    unsigned char era; /* 0x4 */
    unsigned char perform_mission; /* 0x5 */
    unsigned char perform_troops; /* 0x6 */
    unsigned char kazuya_clear_cnt; /* 0x7 */
    unsigned char jamie_clear_cnt; /* 0x8 */
    unsigned char m15_get_f; /* 0x9 */
    unsigned char m29_pilot; /* 0xA */
    unsigned char f_ellen_f; /* 0xB */
    unsigned char kill_ellen_cnt; /* 0xC */
    unsigned char m36_once_f; /* 0xD */
    unsigned char map_place; /* 0xE */
    unsigned char ending_f; /* 0xF */
    unsigned char chain_line_no; /* 0x10 */
    unsigned char mission_table_id; /* 0x11 */
    short special_weapon_n; /* 0x12 */
    unsigned char global_flag[8]; /* 0x14 */
    unsigned char mission_status[80]; /* 0x1C */
    unsigned char airbase_status[8]; /* 0x6C */
    unsigned char now_airbase; /* 0x74 */
    unsigned char now_clear_mission; /* 0x75 */
    struct CHARA_W chara_w[9]; /* 0x78 */
    struct CHARA_AC_W konami_ac[18]; /* 0xA2C */
};
struct GAME_DATA { /* 0x160C bytes */
    struct SYS_HEADER SysHeader; /* 0x0 */
    struct _STORY_W StoryW; /* 0x4 */
    struct _STORY_W StoryW_Safe; /* 0xB08 */
};
struct STEP_INFO { /* 0x8 bytes */
    void (*Func)(); /* 0x0 */
    char *pcName; /* 0x4 */
};
struct PER_W { /* 0x180 bytes */
    int Port; /* 0x0 */
    int Slot; /* 0x4 */
    unsigned char pad_8[0x38];
    int __attribute__((mode(TI))) DmaBuff[16]; /* 0x40 */
    unsigned char Buff[32]; /* 0x140 */
    unsigned char Status; /* 0x160 */
    signed char insert_f; /* 0x161 */
    signed char remove_f; /* 0x162 */
    signed char padding; /* 0x163 */
    unsigned char pad_164[0x1C];
};
struct PAD_W { /* 0x1C bytes */
    unsigned int curr; /* 0x0 */
    unsigned int prev; /* 0x4 */
    unsigned int ptrg; /* 0x8 */
    unsigned int ntrg; /* 0xC */
    signed char lx; /* 0x10 */
    signed char ly; /* 0x11 */
    signed char rx; /* 0x12 */
    signed char ry; /* 0x13 */
    unsigned char lt; /* 0x14 */
    unsigned char rt; /* 0x15 */
    unsigned short type; /* 0x16 */
    unsigned char rt_old; /* 0x18 */
    unsigned char lt_old; /* 0x19 */
    unsigned char dummy2[2]; /* 0x1A */
};
struct STEP { /* 0x4 bytes */
    unsigned int l; /* 0x0 */
    unsigned short w[2]; /* 0x0 */
    unsigned char b[4]; /* 0x0 */
};
struct SYS0_W { /* 0xD80 bytes */
    unsigned int main_c; /* 0x0 */
    unsigned int vsync_c; /* 0x4 */
    unsigned int vsync_n; /* 0x8 */
    unsigned char clear_viewport_f; /* 0xC */
    unsigned char cpu_idle_f; /* 0xD */
    unsigned char dummy[2]; /* 0xE */
    unsigned char pad_10[0x30];
    struct PER_W per[8]; /* 0x40 */
    struct PAD_W pads[8]; /* 0xC40 */
    int use_pads_id; /* 0xD20 */
    struct PAD_W pad; /* 0xD24 */
    struct JOY_A joy_a1; /* 0xD40 */
    struct PER_ASGN_W *per_asgnp; /* 0xD4C */
    struct ANA_ADJUST_W *ana_adjustp; /* 0xD50 */
    unsigned int exit_f; /* 0xD54 */
    unsigned int exit_timer; /* 0xD58 */
    struct STEP exit_step; /* 0xD5C */
    unsigned int main_loop_end_f; /* 0xD60 */
    float fps; /* 0xD64 */
    float fps_r; /* 0xD68 */
    float screen_w; /* 0xD6C */
    float screen_h; /* 0xD70 */
    float screen_wh; /* 0xD74 */
    float screen_hh; /* 0xD78 */
};
struct SYS_W { /* 0x2C bytes */
    struct STEP step; /* 0x0 */
    unsigned char reset_f; /* 0x4 */
    unsigned char reset_enable_f; /* 0x5 */
    unsigned char pause_f; /* 0x6 */
    unsigned char pause_enable_f; /* 0x7 */
    signed char replay_file_c; /* 0x8 */
    unsigned char return_id; /* 0x9 */
    unsigned char reset_timer; /* 0xA */
    unsigned char forced_reset_f; /* 0xB */
    signed char misc[32]; /* 0xC */
};
enum _DZFORMAT {
    DZFMT_UNKNOWN = -1,
    DZFMT_A8R8G8B8 = 0,
    DZFMT_R8G8B8 = 1,
    DZFMT_A1R5G5B5 = 2,
    DZFMT_P8 = 19,
    DZFMT_P4 = 20,
    DZFMT_D32 = 48,
    DZFMT_D24 = 49,
    DZFMT_D16 = 50,
    DZFMT_FORCE_DWORD = 2147483647,
};
struct DZS_BASETEXTURE { /* 0x28 bytes */
    struct DZS_SURFACE *pSurface; /* 0x0 */
    unsigned int DataAddr; /* 0x4 */
    unsigned int DataSize; /* 0x8 */
    unsigned short pw; /* 0xC */
    unsigned short ph; /* 0xE */
    unsigned int VramLoaded; /* 0x10 */
    enum _DZFORMAT DzFormat; /* 0x14 */
    unsigned int TexScaleFlag; /* 0x18 */
    float fTexScaleS; /* 0x1C */
    float fTexScaleT; /* 0x20 */
    unsigned int hZxTexture; /* 0x24 */
};
struct ANA_ADJUST_W { /* 0x4 bytes */
    unsigned char button; /* 0x0 */
    unsigned char trigger; /* 0x1 */
    short stick; /* 0x2 */
};
struct DZS_SURFACE { /* 0x20 bytes */
    int hVram; /* 0x0 */
    int Usage; /* 0x4 */
    int iRefCount; /* 0x8 */
    unsigned short BasePoint; /* 0xC */
    unsigned char BufferWidth; /* 0xE */
    unsigned char PixelFormat; /* 0xF */
    unsigned char Width; /* 0x10 */
    unsigned char Height; /* 0x11 */
    short _padding; /* 0x12 */
    unsigned int TexScaleFlag; /* 0x14 */
    float TexScaleS; /* 0x18 */
    float TexScaleT; /* 0x1C */
};
struct _DZS_NODE { /* 0x14 bytes */
    struct _DZS_NODE *pPrev; /* 0x0 */
    struct _DZS_NODE *pNext; /* 0x4 */
    unsigned int Data; /* 0x8 */
    unsigned int Data2; /* 0xC */
    unsigned int Data3; /* 0x10 */
};
struct DZS_LIST { /* 0x34 bytes */
    struct _DZS_NODE Head; /* 0x0 */
    struct _DZS_NODE Tail; /* 0x14 */
    struct _DZS_NODE *pHead; /* 0x28 */
    struct _DZS_NODE *pTail; /* 0x2C */
    unsigned short NodeNum; /* 0x30 */
    unsigned short NodeNumMax; /* 0x32 */
};
struct DZS_MEMORY_MANAGER { /* 0x94 bytes */
    unsigned int Addr; /* 0x0 */
    unsigned int Size; /* 0x4 */
    unsigned int Alignment; /* 0x8 */
    struct DZS_LIST ListAllocatable; /* 0xC */
    struct DZS_LIST ListAllocated; /* 0x40 */
    struct DZS_MEMMAN_INFO MemManInfo; /* 0x74 */
};
struct PER_ASGN_W { /* 0x40 bytes */
    unsigned int gun; /* 0x0 */
    unsigned int msl; /* 0x4 */
    unsigned int pup; /* 0x8 */
    unsigned int pdn; /* 0xC */
    unsigned int tsf; /* 0x10 */
    unsigned int tsb; /* 0x14 */
    unsigned int sbk; /* 0x18 */
    unsigned int vch; /* 0x1C */
    unsigned int wch; /* 0x20 */
    unsigned int rdl; /* 0x24 */
    unsigned int rdr; /* 0x28 */
    unsigned int map; /* 0x2C */
    unsigned int bhv; /* 0x30 */
    unsigned int sbk2; /* 0x34 */
    unsigned int sc1; /* 0x38 */
    unsigned int sc2; /* 0x3C */
};
struct OPTION_W { /* 0xD8 bytes */
    unsigned char hud_color; /* 0x0 */
    unsigned char direction; /* 0x1 */
    unsigned char unit; /* 0x2 */
    unsigned char camera_kind; /* 0x3 */
    unsigned char caption_disp; /* 0x4 */
    unsigned char controller_type; /* 0x5 */
    unsigned char button_type_ds2; /* 0x6 */
    unsigned char button_type_logi; /* 0x7 */
    unsigned char button_type_hori_fs1; /* 0x8 */
    unsigned char button_type_hori_fs2; /* 0x9 */
    unsigned char pitch_reverse; /* 0xA */
    unsigned char rumble; /* 0xB */
    struct PER_ASGN_W custom_asgn[3]; /* 0xC */
    unsigned char sound_bgm_lvl; /* 0xCC */
    unsigned char sound_se_lvl; /* 0xCD */
    unsigned char sound_voice_lvl; /* 0xCE */
    unsigned char sound_device; /* 0xCF */
    unsigned char sound_mode; /* 0xD0 */
    unsigned char sound_dolby; /* 0xD1 */
    unsigned char lang; /* 0xD2 */
    unsigned char lang_voice; /* 0xD3 */
    unsigned char lang_message; /* 0xD4 */
    unsigned char pad[3]; /* 0xD5 */
};
struct _FREE_MISSION_W { /* 0x8 bytes */
    unsigned int time; /* 0x0 */
    unsigned char ac_kind; /* 0x4 */
    unsigned char appear; /* 0x5 */
    unsigned char pilot; /* 0x6 */
    unsigned char pad; /* 0x7 */
};
struct SYSTEM_DATA { /* 0x2F4 bytes */
    struct SYS_HEADER SysHeader; /* 0x0 */
    struct OPTION_W OptionW; /* 0x4 */
    struct _FREE_MISSION_W FreeMissionW[38]; /* 0xDC */
    unsigned char AcViewerW[11][17]; /* 0x20C */
    unsigned char CharaProfileFlag[27]; /* 0x2C7 */
    unsigned char MovieViewerFlag[13]; /* 0x2E2 */
    unsigned char ellen_f; /* 0x2EF */
    unsigned char profile_f; /* 0x2F0 */
    unsigned char pad[2]; /* 0x2F1 */
};
struct DZS_TEXMEMLIST { /* 0x14 bytes */
    unsigned int globalIndex; /* 0x0 */
    unsigned int count; /* 0x4 */
    struct DZS_BASETEXTURE *pBaseTexture; /* 0x8 */
    struct DZS_BASEPALETTE *pPaletteOriginal; /* 0xC */
    struct DZS_BASEPALETTE *pPalette; /* 0x10 */
};
struct KILL_HIST_W { /* 0x10 bytes */
    int kind; /* 0x0 */
    int time; /* 0x4 */
    int reward; /* 0x8 */
    signed char kill_means; /* 0xC */
    unsigned char pilot; /* 0xD */
    unsigned char label; /* 0xE */
    unsigned char dummy; /* 0xF */
};
struct DZS_BASEPALETTE { /* 0xC bytes */
    int hVram; /* 0x0 */
    unsigned short BasePoint; /* 0x4 */
    unsigned char PixelFormat; /* 0x6 */
    unsigned char _padding; /* 0x7 */
    unsigned int hZxPalette; /* 0x8 */
};
struct DZS_INDEXBUFFER { /* 0x4 bytes */
    unsigned int Data; /* 0x0 */
};
struct DZS_VBMEMLIST { /* 0x10 bytes */
    unsigned int useFlag; /* 0x0 */
    unsigned int FVF; /* 0x4 */
    unsigned int Stride; /* 0x8 */
    struct DZS_VERTEXBUFFER *pVertexBuffer; /* 0xC */
};
struct MISSION_W { /* 0x674 bytes */
    signed char end_f; /* 0x0 */
    signed char result; /* 0x1 */
    signed char mood; /* 0x2 */
    signed char dummy; /* 0x3 */
    int elapsed_t; /* 0x4 */
    int remain_t; /* 0x8 */
    int target_n; /* 0xC */
    int reward; /* 0x10 */
    int fighter_kill_n; /* 0x14 */
    int aircraft_kill_n; /* 0x18 */
    int ground_obj_kill_n; /* 0x1C */
    int ace_kill_n; /* 0x20 */
    unsigned char ellen_kill_f; /* 0x24 */
    unsigned char quarth_allclear_f; /* 0x25 */
    unsigned char pad[2]; /* 0x26 */
    short msl_fire_n; /* 0x28 */
    short msl_hit_n; /* 0x2A */
    float gun_fire_n; /* 0x2C */
    float gun_hit_n; /* 0x30 */
    short spw_fire_n; /* 0x34 */
    short spw_hit_n; /* 0x36 */
    int after_end_t; /* 0x38 */
    int kill_hist_n; /* 0x3C */
    struct KILL_HIST_W kill_hist[99]; /* 0x40 */
    unsigned char bonus_max; /* 0x670 */
    unsigned char bonus_num; /* 0x671 */
    unsigned char pad_bonus[2]; /* 0x672 */
};
struct DZS_VERTEXBUFFER { /* 0xC bytes */
    unsigned int Data; /* 0x0 */
    unsigned int Length; /* 0x4 */
    unsigned int hZxVertexBuffer; /* 0x8 */
};
struct DZS_IBMEMLIST { /* 0x8 bytes */
    unsigned int useFlag; /* 0x0 */
    struct DZS_INDEXBUFFER *pIndexBuffer; /* 0x4 */
};
struct HRINPUTDATA { /* 0x20 bytes */
    unsigned char btn[4]; /* 0x0 */
    unsigned char hat_x; /* 0x4 */
    unsigned char hat_y; /* 0x5 */
    unsigned char stk_x; /* 0x6 */
    unsigned char stk_y; /* 0x7 */
    unsigned char dir_R; /* 0x8 */
    unsigned char Dir_L; /* 0x9 */
    unsigned char Dir_U; /* 0xA */
    unsigned char Dir_D; /* 0xB */
    unsigned char tri; /* 0xC */
    unsigned char cir; /* 0xD */
    unsigned char crs; /* 0xE */
    unsigned char sqr; /* 0xF */
    unsigned char th_L1; /* 0x10 */
    unsigned char th_R1; /* 0x11 */
    unsigned char th; /* 0x12 */
    unsigned char rud_L2; /* 0x13 */
    unsigned char rud_R2; /* 0x14 */
    unsigned char rud; /* 0x15 */
    unsigned char vib_data1; /* 0x16 */
    unsigned long btn32; /* 0x18 */
    unsigned char pad_1C[0x4];
};
struct lgDevPosition { /* 0x10 bytes */
    unsigned char Status; /* 0x0 */
    unsigned char X1; /* 0x1 */
    unsigned char Y1; /* 0x2 */
    unsigned char X2; /* 0x3 */
    unsigned char Y2; /* 0x4 */
    unsigned char Throttle; /* 0x5 */
    unsigned char Twist; /* 0x6 */
    unsigned char Accelerator; /* 0x7 */
    unsigned char Brake; /* 0x8 */
    unsigned char POV0; /* 0x9 */
    unsigned char POV1; /* 0xA */
    unsigned int Buttons; /* 0xC */
};
struct SYS_HT_INPUT { /* 0x8 bytes */
    short Yaw; /* 0x0 */
    short Pitch; /* 0x2 */
    short Roll; /* 0x4 */
    unsigned short dummy; /* 0x6 */
};
enum SPDFSBTN {
    SPDFSBTN_SKIP = 0,
    SPDFSBTN_MENU = 1,
    SPDFSBTN_GAME = 2,
    SPDFSBTN_NUM = 3,
};
struct STEP_GMV_W { /* 0x1 bytes */
    unsigned char EndFlag; /* 0x0 */
};
struct DZS_TEXINFO { /* 0x8 bytes */
    void *texaddr; /* 0x0 */
    unsigned int size; /* 0x4 */
};
struct NEXTSTEP { /* 0x4 bytes */
    unsigned char ValidFlag; /* 0x0 */
    unsigned char Forward; /* 0x1 */
    unsigned char Backward; /* 0x2 */
    unsigned char pad; /* 0x3 */
};
struct DZS_TEXNAME { /* 0xC bytes */
    void *filename; /* 0x0 */
    unsigned int attr; /* 0x4 */
    unsigned int texaddr; /* 0x8 */
};
struct DZS_FVF_T { /* 0x10 bytes */
    float s; /* 0x0 */
    float t; /* 0x4 */
    float q; /* 0x8 */
    unsigned int uCancelFlag; /* 0xC */
};
struct DZS_TEXLIST { /* 0x8 bytes */
    struct DZS_TEXNAME *textures; /* 0x0 */
    unsigned int nbTexture; /* 0x4 */
};
enum GMV_PREPOST {
    GMV_PRE = 0,
    GMV_POST = 1,
    GMV_PREPOST_NONE = -1,
};
struct DZS_FVF_C { /* 0x10 bytes */
    float r; /* 0x0 */
    float g; /* 0x4 */
    float b; /* 0x8 */
    float a; /* 0xC */
};
struct STEP_SHT_OBJ { /* 0x30 bytes */
    unsigned char TexValid; /* 0x0 */
    unsigned char TexCmd; /* 0x1 */
    unsigned char pad[2]; /* 0x2 */
    float TexAlpha; /* 0x4 */
    void *pTexBuff; /* 0x8 */
    unsigned int TexSIze; /* 0xC */
    struct DZS_TEXLIST TexList; /* 0x10 */
    struct DZS_TEXNAME TexName; /* 0x18 */
    struct DZS_TEXINFO TexInfo; /* 0x24 */
    struct DZS_VERTEXBUFFER *pTexVb; /* 0x2C */
};
struct STEP_OMV_W { /* 0x1 bytes */
    unsigned char EndFlag; /* 0x0 */
};
struct DZS_FVF_PCT { /* 0x30 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_FVF_C c; /* 0x10 */
    struct DZS_FVF_T t; /* 0x20 */
};
struct GMV_INFO { /* 0x10 bytes */
    enum GMV_PREPOST PrePost; /* 0x0 */
    int MissionNo; /* 0x4 */
    int MissionResult; /* 0x8 */
    int Y_Pilot; /* 0xC */
};
struct QWORD { /* 0x10 bytes */
    int __attribute__((mode(TI))) u128; /* 0x0 */
    unsigned long u64_[2]; /* 0x0 */
    unsigned int u32_[4]; /* 0x0 */
    unsigned short u16_[8]; /* 0x0 */
    unsigned char u8_[16]; /* 0x0 */
};
enum ZXGPRIMITIVETYPE {
    ZXGPT_POINTLIST = 0,
    ZXGPT_LINELIST = 1,
    ZXGPT_LINESTRIP = 2,
    ZXGPT_TRIANGLELIST = 3,
    ZXGPT_TRIANGLESTRIP = 4,
    ZXGPT_TRIANGLEFAN = 5,
    ZXGPT_SPRITELIST = 6,
    ZXGPT_FORCE_32BITS = 2147483647,
};
struct tagGDEVRPASS { /* 0x30 bytes */
    unsigned long dwMpgType; /* 0x0 */
    unsigned char pad_4[0x4];
    struct tagGRAPHMPG *pMpg; /* 0x8 */
    int iLightBit; /* 0xC */
    unsigned int uiVifcodeRun; /* 0x10 */
    unsigned int uiVifcodeContinue; /* 0x14 */
    int iArgQsize; /* 0x18 */
    int iArgQsizeMax; /* 0x1C */
    int __attribute__((mode(TI))) *pqwArg; /* 0x20 */
    int idxComponent; /* 0x24 */
    struct tagGDEVRPASS *pNext; /* 0x28 */
    unsigned char pad_2C[0x4];
};
struct tagPRIMPARAM { /* 0x8 bytes */
    int numVertexPerPrim; /* 0x0 */
    int numVertexForStart; /* 0x4 */
};
struct GDEVRPIPELINE { /* 0x1B0 bytes */
    unsigned long dwType; /* 0x0 */
    unsigned char pad_4[0x4];
    struct tagGDEVRPASS *pPassTop; /* 0x8 */
    int iThroughput; /* 0xC */
    int numPass; /* 0x10 */
    enum ZXGPRIMITIVETYPE primtype; /* 0x14 */
    struct tagPRIMPARAM primparam; /* 0x18 */
    int iVertexQsize; /* 0x20 */
    int iTransVertexMax; /* 0x24 */
    int idxPass; /* 0x28 */
    struct tagGDEVRPASS *pPass; /* 0x2C */
    struct tagGDEVRPASS aPassPool[8]; /* 0x30 */
};
struct GDEVRENDER { /* 0x1D8 bytes */
    unsigned long dwPipelineType; /* 0x0 */
    unsigned char pad_4[0x4];
    int iVertexFlipCounter; /* 0x8 */
    int iVertexVumemCur; /* 0xC */
    unsigned int aiVertexVumemQaddr[2]; /* 0x10 */
    unsigned int uiPreProcessFlag; /* 0x18 */
    void (*process_func)(); /* 0x1C */
    void *pProcessParam; /* 0x20 */
    unsigned char pad_24[0x4];
    struct GDEVRPIPELINE pipeline; /* 0x28 */
};
struct tagZXGFVF_OFFSETINFO { /* 0x18 bytes */
    int position; /* 0x0 */
    int weight; /* 0x4 */
    int normal; /* 0x8 */
    int diffuse; /* 0xC */
    int specular; /* 0x10 */
    int tex; /* 0x14 */
};
struct tagGRAPHPACKET { /* 0x0 bytes */
};
struct GMPGDRAWPARM { /* 0x18 bytes */
    unsigned long dwPrim; /* 0x0 */
    unsigned char pad_4[0x4];
    int numVertex; /* 0x8 */
    int iVertexQsize; /* 0xC */
    struct tagZXGFVF_OFFSETINFO *pFvfOffset; /* 0x10 */
    int iLightBit; /* 0x14 */
};
struct DRAW_INDEX_PARAM { /* 0x10 bytes */
    unsigned char *pbyIndexOrg; /* 0x0 */
    int __attribute__((mode(TI))) *pqwVertexOrg; /* 0x4 */
    int iVertexQsize; /* 0x8 */
    int iCancelFlagQwordOffset; /* 0xC */
};
enum GDEVSTATE {
    GDEVSTATE_NONE = 0,
    GDEVSTATE_INITIALIZED = 1,
    GDEVSTATE_RENDERSCENE = 2,
};
enum ZXGCLIP {
    ZXGCLIP_DRAWOFF = 0,
    ZXGCLIP_SCISSOR = 1,
    ZXGCLIP_FORCE_32BITS = 2147483647,
};
enum ZXGCULL {
    ZXGCULL_NONE = 0,
    ZXGCULL_CW = 1,
    ZXGCULL_CCW = 2,
    ZXGCULL_FORCE_32BITS = 2147483647,
};
enum ZXGDISPLAYTYPE {
    ZXGDISPTYPE_NTSC = 0,
    ZXGDISPTYPE_PAL = 1,
    ZXGDISPTYPE_FORCE_32BITS = 2147483647,
};
enum ZXGFOGMODE {
    ZXGFOG_NONE = 0,
    ZXGFOG_EXP = 1,
    ZXGFOG_EXP2 = 2,
    ZXGFOG_LINEAR = 3,
    ZXGFOG_FORCE_32BITS = 2147483647,
};
enum ZXGFORMAT {
    ZXGFMT_R8G8B8A8 = 0,
    ZXGFMT_R5G5B5A1 = 1,
    ZXGFMT_P8 = 2,
    ZXGFMT_P4 = 3,
    ZXGFMT_D32 = 4,
    ZXGFMT_D24 = 5,
    ZXGFMT_D16 = 6,
    ZXGFMT_INDEX16 = 7,
    ZXGFMT_INDEX32 = 8,
    ZXGFMT_INDEX15F1 = 9,
    ZXGFMT_INDEX31F1 = 10,
    ZXGFMT_FORCE_32BITS = 2147483647,
};
enum ZXGINTERLACE {
    ZXGINTERLACE_NONE = 0,
    ZXGINTERLACE_FRAME = 1,
    ZXGINTERLACE_FIELD = 2,
    ZXGINTERLACE_FORCE_32BITS = 2147483647,
};
enum ZXGVERTEXBLENDFLAGS {
    ZXGVBF_DISABLE = 0,
    ZXGVBF_1WEIGHTS = 1,
    ZXGVBF_2WEIGHTS = 2,
    ZXGVBF_3WEIGHTS = 3,
    ZXGVBF_0WEIGHTS = 256,
};
struct sceGsPrim { /* 0x8 bytes */
    unsigned long PRIM : 3; /* 0x0 bit 0 */
    unsigned long IIP : 1; /* 0x0 bit 3 */
    unsigned long TME : 1; /* 0x0 bit 4 */
    unsigned long FGE : 1; /* 0x0 bit 5 */
    unsigned long ABE : 1; /* 0x0 bit 6 */
    unsigned long AA1 : 1; /* 0x0 bit 7 */
    unsigned long FST : 1; /* 0x1 bit 0 */
    unsigned long CTXT : 1; /* 0x1 bit 1 */
    unsigned long FIX : 1; /* 0x1 bit 2 */
    unsigned long pad11 : 53; /* 0x1 bit 3 */
};
struct tagFOGPARAM { /* 0x10 bytes */
    float fB; /* 0x0 */
    float fReserve; /* 0x4 */
    float fDensity; /* 0x8 */
    float fA; /* 0xC */
};
struct tagZXGBOX { /* 0x18 bytes */
    float left; /* 0x0 */
    float top; /* 0x4 */
    float right; /* 0x8 */
    float bottom; /* 0xC */
    float near; /* 0x10 */
    float far; /* 0x14 */
};
struct tagZXGCOLOR { /* 0x4 bytes */
    unsigned char r; /* 0x0 */
    unsigned char g; /* 0x1 */
    unsigned char b; /* 0x2 */
    unsigned char a; /* 0x3 */
};
struct tagZXGCOLORVALUE { /* 0x10 bytes */
    float r; /* 0x0 */
    float g; /* 0x4 */
    float b; /* 0x8 */
    float a; /* 0xC */
};
struct tagZXGVIEWPORT { /* 0x18 bytes */
    int x; /* 0x0 */
    int y; /* 0x4 */
    int width; /* 0x8 */
    int height; /* 0xC */
    float minz; /* 0x10 */
    float maxz; /* 0x14 */
};
struct tagGRAPHDEVICE { /* 0x320 bytes */
    enum GDEVSTATE state; /* 0x0 */
    enum ZXGDISPLAYTYPE displaytype; /* 0x4 */
    int iRefreshRate; /* 0x8 */
    enum ZXGINTERLACE interlace; /* 0xC */
    int iDisplayWidth; /* 0x10 */
    int iDisplayHeight; /* 0x14 */
    enum ZXGFORMAT formatFrameBuff; /* 0x18 */
    unsigned int hRenderTarget; /* 0x1C */
    unsigned int hDepthSurface; /* 0x20 */
    unsigned int hTexture; /* 0x24 */
    unsigned int hVertexBuffer; /* 0x28 */
    unsigned int hVertexShader; /* 0x2C */
    unsigned int hIndexBuffer; /* 0x30 */
    unsigned int uBaseVertexIndex; /* 0x34 */
    struct tagZXGVIEWPORT viewport; /* 0x38 */
    struct tagZXGBOX boxClip; /* 0x50 */
    int __attribute__((mode(TI))) aShaderConstant[32]; /* 0x70 */
    unsigned int uFVF; /* 0x270 */
    struct tagZXGFVF_OFFSETINFO fvfoffset; /* 0x274 */
    unsigned int uVtxQsize; /* 0x28C */
    enum ZXGVERTEXBLENDFLAGS vblendflag; /* 0x290 */
    unsigned char bIndexedVBlendEnable; /* 0x294 */
    unsigned int uIndexedVBlendMatrixNum; /* 0x298 */
    unsigned char bLightingEnable; /* 0x29C */
    unsigned char bSpecularEnable; /* 0x29D */
    struct tagZXGCOLOR colAmbient; /* 0x29E */
    unsigned char pad_2A2[0xE];
    struct tagZXGCOLORVALUE cvAmbientRender; /* 0x2B0 */
    unsigned char bFogEnable; /* 0x2C0 */
    enum ZXGFOGMODE fogmode; /* 0x2C4 */
    float fFogStart; /* 0x2C8 */
    float fFogEnd; /* 0x2CC */
    float fFogDensity; /* 0x2D0 */
    unsigned char pad_2D4[0xC];
    struct tagFOGPARAM fogRender; /* 0x2E0 */
    enum ZXGCULL cullmode; /* 0x2F0 */
    unsigned char bClipEnable; /* 0x2F4 */
    enum ZXGCLIP clipmode; /* 0x2F8 */
    unsigned char pad_2FC[0x4];
    struct sceGsPrim regGsPRIM; /* 0x300 */
    unsigned char bDepthTestEnable; /* 0x308 */
    unsigned int depthfunc; /* 0x30C */
    unsigned char bDepthWriteEnable; /* 0x310 */
};
struct tagGRAPHMPG { /* 0x0 bytes */
};
struct tagZXGPRIMPARAM { /* 0x8 bytes */
    int numVertexPerPrim; /* 0x0 */
    int numVertexForStart; /* 0x4 */
};
struct tagZXGVECTOR { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xC */
};
struct FVFSIZEINFO { /* 0x8 bytes */
    unsigned int fvfFlag; /* 0x0 */
    unsigned int size; /* 0x4 */
};
struct ZXGFMTINFO { /* 0x10 bytes */
    unsigned int uPSM; /* 0x0 */
    int iBpp; /* 0x4 */
    int iPageWidth; /* 0x8 */
    int iPageHeight; /* 0xC */
};
enum ZXGSURFACE_USAGE {
    ZXGSFUSAGE_IMAGE = 0,
    ZXGSFUSAGE_RENDERTARGET = 1,
    ZXGSFUSAGE_DEPTH = 2,
    ZXGSFUSAGE_PALETTE = 3,
    ZXGSFUSAGE_FORCE_32BITS = 2147483647,
};
struct LOWMEMBLOCK { /* 0x14 bytes */
    unsigned int m_uAddress; /* 0x0 */
    unsigned int m_iSize; /* 0x4 */
    unsigned int m_uLockCount; /* 0x8 */
    int m_iPrevious; /* 0xC */
    int m_iNext; /* 0x10 */
};
struct LOWMEMMGR { /* 0x1C bytes */
    unsigned int m_uPoolAddress; /* 0x0 */
    unsigned int m_iPoolSize; /* 0x4 */
    struct LOWMEMBLOCK *m_pMemoryBlock; /* 0x8 */
    int m_iBlockSize; /* 0xC */
    int m_iAllocatedMemoryBlock; /* 0x10 */
    int m_iFreeMemoryBlock; /* 0x14 */
    int m_iUnusedMemoryBlock; /* 0x18 */
};
struct GSTREAM_DBUF { /* 0x10 bytes */
    int noCurrent; /* 0x0 */
    int __attribute__((mode(TI))) *pqwCurrent; /* 0x4 */
    int __attribute__((mode(TI))) *apqwBuff[2]; /* 0x8 */
};
struct GRAPHSTREAM { /* 0x38 bytes */
    struct tagGRAPHPACKET_2 *pPacketDefault; /* 0x0 */
    struct GSTREAM_DBUF path2; /* 0x4 */
    struct GSTREAM_DBUF path3; /* 0x14 */
    int __attribute__((mode(TI))) *pqwSpram; /* 0x24 */
    int nSceneNo; /* 0x28 */
    unsigned int idLastSend; /* 0x2C */
    unsigned int idNextSend; /* 0x30 */
    unsigned int idLastSendPath2; /* 0x34 */
};
struct tagGRAPHPACKET_2 { /* 0x20 bytes */
    unsigned short usFlag; /* 0x0 */
    unsigned short usState; /* 0x2 */
    int __attribute__((mode(TI))) *pqwLabel; /* 0x4 */
    int iQsize; /* 0x8 */
    int iQsizeData; /* 0xC */
    int __attribute__((mode(TI))) *pqwCurrent; /* 0x10 */
    unsigned int vifcode; /* 0x14 */
    int __attribute__((mode(TI))) *pqwBase; /* 0x18 */
    int iQsizeMax; /* 0x1C */
};
struct ZXDWORD { /* 0x8 bytes */
    unsigned long u64_; /* 0x0 */
    unsigned int u32_[2]; /* 0x0 */
    unsigned short u16_[4]; /* 0x0 */
    unsigned char u8_[8]; /* 0x0 */
};
struct _sceDmaTag { /* 0x10 bytes */
    unsigned short qwc; /* 0x0 */
    unsigned char mark; /* 0x2 */
    unsigned char id; /* 0x3 */
    struct _sceDmaTag *next; /* 0x4 */
    unsigned int p[2]; /* 0x8 */
};
struct tD_CHCR { /* 0x4 bytes */
    unsigned int DIR : 1; /* 0x0 bit 0 */
    unsigned int p0 : 1; /* 0x0 bit 1 */
    unsigned int MOD : 2; /* 0x0 bit 2 */
    unsigned int ASP : 2; /* 0x0 bit 4 */
    unsigned int TTE : 1; /* 0x0 bit 6 */
    unsigned int TIE : 1; /* 0x0 bit 7 */
    unsigned int STR : 1; /* 0x1 bit 0 */
    unsigned int p1 : 7; /* 0x1 bit 1 */
    unsigned int TAG : 16; /* 0x2 bit 0 */
};
struct sceDmaChan { /* 0x90 bytes */
    struct tD_CHCR chcr; /* 0x0 */
    unsigned int p0[3]; /* 0x4 */
    void *madr; /* 0x10 */
    unsigned int p1[3]; /* 0x14 */
    unsigned int qwc; /* 0x20 */
    unsigned int p2[3]; /* 0x24 */
    struct _sceDmaTag *tadr; /* 0x30 */
    unsigned int p3[3]; /* 0x34 */
    void *as0; /* 0x40 */
    unsigned int p4[3]; /* 0x44 */
    void *as1; /* 0x50 */
    unsigned int p5[3]; /* 0x54 */
    unsigned int p6[4]; /* 0x60 */
    unsigned int p7[4]; /* 0x70 */
    void *sadr; /* 0x80 */
    unsigned int p8[3]; /* 0x84 */
};
struct sceDmaEnv { /* 0x14 bytes */
    unsigned char sts; /* 0x0 */
    unsigned char std; /* 0x1 */
    unsigned char mfd; /* 0x2 */
    unsigned char rcycle; /* 0x3 */
    unsigned short express; /* 0x4 */
    unsigned short notify; /* 0x6 */
    unsigned short sqwc; /* 0x8 */
    unsigned short tqwc; /* 0xA */
    void *rbadr; /* 0xC */
    unsigned int rbmsk; /* 0x10 */
};
struct MFIFOINFO { /* 0xC bytes */
    unsigned int uiRbAddr; /* 0x0 */
    unsigned int uiRbMask; /* 0x4 */
    unsigned int uiRbSize; /* 0x8 */
};
enum GPKT_IMAGE_MODE {
    GPKT_IMAGE_CONT = 0,
    GPKT_IMAGE_EOP = 1,
};
struct GHANDLE_NODE { /* 0xC bytes */
    int iAllocCounter; /* 0x0 */
    int iRefCount; /* 0x4 */
    void *pObject; /* 0x8 */
};
struct GHANDLE_MGR { /* 0xC bytes */
    int idxLastAllocated; /* 0x0 */
    int numNode; /* 0x4 */
    struct GHANDLE_NODE *pNodeTop; /* 0x8 */
};
struct sceGsTex0 { /* 0x8 bytes */
    unsigned long TBP0 : 14; /* 0x0 bit 0 */
    unsigned long TBW : 6; /* 0x1 bit 6 */
    unsigned long PSM : 6; /* 0x2 bit 4 */
    unsigned long TW : 4; /* 0x3 bit 2 */
    unsigned long TH : 4; /* 0x3 bit 6 */
    unsigned long TCC : 1; /* 0x4 bit 2 */
    unsigned long TFX : 2; /* 0x4 bit 3 */
    unsigned long CBP : 14; /* 0x4 bit 5 */
    unsigned long CPSM : 4; /* 0x6 bit 3 */
    unsigned long CSM : 1; /* 0x6 bit 7 */
    unsigned long CSA : 5; /* 0x7 bit 0 */
    unsigned long CLD : 3; /* 0x7 bit 5 */
};
struct sceGsClamp { /* 0x8 bytes */
    unsigned long WMS : 2; /* 0x0 bit 0 */
    unsigned long WMT : 2; /* 0x0 bit 2 */
    unsigned long MINU : 10; /* 0x0 bit 4 */
    unsigned long MAXU : 10; /* 0x1 bit 6 */
    unsigned long MINV : 10; /* 0x3 bit 0 */
    unsigned long MAXV : 10; /* 0x4 bit 2 */
    unsigned long pad44 : 20; /* 0x5 bit 4 */
};
struct sceGsFba { /* 0x8 bytes */
    unsigned long FBA : 1; /* 0x0 bit 0 */
    unsigned long pad01 : 63; /* 0x0 bit 1 */
};
struct sceGsPrmodecont { /* 0x8 bytes */
    unsigned long AC : 1; /* 0x0 bit 0 */
    unsigned long pad01 : 63; /* 0x0 bit 1 */
};
struct sceGsMiptbp2 { /* 0x8 bytes */
    unsigned long TBP4 : 14; /* 0x0 bit 0 */
    unsigned long TBW4 : 6; /* 0x1 bit 6 */
    unsigned long TBP5 : 14; /* 0x2 bit 4 */
    unsigned long TBW5 : 6; /* 0x4 bit 2 */
    unsigned long TBP6 : 14; /* 0x5 bit 0 */
    unsigned long TBW6 : 6; /* 0x6 bit 6 */
    unsigned long pad60 : 4; /* 0x7 bit 4 */
};
struct sceGsTexa { /* 0x8 bytes */
    unsigned long TA0 : 8; /* 0x0 bit 0 */
    unsigned long pad08 : 7; /* 0x1 bit 0 */
    unsigned long AEM : 1; /* 0x1 bit 7 */
    unsigned long pad16 : 16; /* 0x2 bit 0 */
    unsigned long TA1 : 8; /* 0x4 bit 0 */
    unsigned long pad40 : 24; /* 0x5 bit 0 */
};
struct sceGsColclamp { /* 0x8 bytes */
    unsigned long CLAMP : 1; /* 0x0 bit 0 */
    unsigned long pad01 : 63; /* 0x0 bit 1 */
};
struct sceGifTag { /* 0x10 bytes */
    unsigned long NLOOP : 15; /* 0x0 bit 0 */
    unsigned long EOP : 1; /* 0x1 bit 7 */
    unsigned long pad16 : 16; /* 0x2 bit 0 */
    unsigned long id : 14; /* 0x4 bit 0 */
    unsigned long PRE : 1; /* 0x5 bit 6 */
    unsigned long PRIM : 11; /* 0x5 bit 7 */
    unsigned long FLG : 2; /* 0x7 bit 2 */
    unsigned long NREG : 4; /* 0x7 bit 4 */
    unsigned long REGS0 : 4; /* 0x8 bit 0 */
    unsigned long REGS1 : 4; /* 0x8 bit 4 */
    unsigned long REGS2 : 4; /* 0x9 bit 0 */
    unsigned long REGS3 : 4; /* 0x9 bit 4 */
    unsigned long REGS4 : 4; /* 0xA bit 0 */
    unsigned long REGS5 : 4; /* 0xA bit 4 */
    unsigned long REGS6 : 4; /* 0xB bit 0 */
    unsigned long REGS7 : 4; /* 0xB bit 4 */
    unsigned long REGS8 : 4; /* 0xC bit 0 */
    unsigned long REGS9 : 4; /* 0xC bit 4 */
    unsigned long REGS10 : 4; /* 0xD bit 0 */
    unsigned long REGS11 : 4; /* 0xD bit 4 */
    unsigned long REGS12 : 4; /* 0xE bit 0 */
    unsigned long REGS13 : 4; /* 0xE bit 4 */
    unsigned long REGS14 : 4; /* 0xF bit 0 */
    unsigned long REGS15 : 4; /* 0xF bit 4 */
};
struct sceGsRgbaq { /* 0x8 bytes */
    unsigned int R : 8; /* 0x0 bit 0 */
    unsigned int G : 8; /* 0x1 bit 0 */
    unsigned int B : 8; /* 0x2 bit 0 */
    unsigned int A : 8; /* 0x3 bit 0 */
    float Q; /* 0x4 */
};
struct sceGsTest { /* 0x8 bytes */
    unsigned long ATE : 1; /* 0x0 bit 0 */
    unsigned long ATST : 3; /* 0x0 bit 1 */
    unsigned long AREF : 8; /* 0x0 bit 4 */
    unsigned long AFAIL : 2; /* 0x1 bit 4 */
    unsigned long DATE : 1; /* 0x1 bit 6 */
    unsigned long DATM : 1; /* 0x1 bit 7 */
    unsigned long ZTE : 1; /* 0x2 bit 0 */
    unsigned long ZTST : 2; /* 0x2 bit 1 */
    unsigned long pad19 : 45; /* 0x2 bit 3 */
};
struct sceGsXyz { /* 0x8 bytes */
    unsigned long X : 16; /* 0x0 bit 0 */
    unsigned long Y : 16; /* 0x2 bit 0 */
    unsigned long Z; /* 0x4 */
};
struct sceGsClear { /* 0x60 bytes */
    struct sceGsTest testa; /* 0x0 */
    long testaaddr; /* 0x8 */
    unsigned char pad_C[0x4];
    struct sceGsPrim prim; /* 0x10 */
    long primaddr; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct sceGsRgbaq rgbaq; /* 0x20 */
    long rgbaqaddr; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct sceGsXyz xyz2a; /* 0x30 */
    long xyz2aaddr; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct sceGsXyz xyz2b; /* 0x40 */
    long xyz2baddr; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct sceGsTest testb; /* 0x50 */
    long testbaddr; /* 0x58 */
    unsigned char pad_5C[0x4];
};
struct tGS_BGCOLOR { /* 0x8 bytes */
    unsigned int R : 8; /* 0x0 bit 0 */
    unsigned int G : 8; /* 0x1 bit 0 */
    unsigned int B : 8; /* 0x2 bit 0 */
    unsigned int p0 : 8; /* 0x3 bit 0 */
    unsigned int p1; /* 0x4 */
};
struct tGS_DISPFB2 { /* 0x8 bytes */
    unsigned int FBP : 9; /* 0x0 bit 0 */
    unsigned int FBW : 6; /* 0x1 bit 1 */
    unsigned int PSM : 5; /* 0x1 bit 7 */
    unsigned int p0 : 12; /* 0x2 bit 4 */
    unsigned int DBX : 11; /* 0x4 bit 0 */
    unsigned int DBY : 11; /* 0x5 bit 3 */
    unsigned int p1 : 10; /* 0x6 bit 6 */
};
struct tGS_DISPLAY2 { /* 0x8 bytes */
    unsigned int DX : 12; /* 0x0 bit 0 */
    unsigned int DY : 11; /* 0x1 bit 4 */
    unsigned int MAGH : 4; /* 0x2 bit 7 */
    unsigned int MAGV : 2; /* 0x3 bit 3 */
    unsigned int p0 : 3; /* 0x3 bit 5 */
    unsigned int DW : 12; /* 0x4 bit 0 */
    unsigned int DH : 11; /* 0x5 bit 4 */
    unsigned int p1 : 9; /* 0x6 bit 7 */
};
struct tGS_PMODE { /* 0x8 bytes */
    unsigned int EN1 : 1; /* 0x0 bit 0 */
    unsigned int EN2 : 1; /* 0x0 bit 1 */
    unsigned int CRTMD : 3; /* 0x0 bit 2 */
    unsigned int MMOD : 1; /* 0x0 bit 5 */
    unsigned int AMOD : 1; /* 0x0 bit 6 */
    unsigned int SLBG : 1; /* 0x0 bit 7 */
    unsigned int ALP : 8; /* 0x1 bit 0 */
    unsigned int p0 : 16; /* 0x2 bit 0 */
    unsigned int p1; /* 0x4 */
};
struct tGS_SMODE2 { /* 0x8 bytes */
    unsigned int INT : 1; /* 0x0 bit 0 */
    unsigned int FFMD : 1; /* 0x0 bit 1 */
    unsigned int DPMS : 2; /* 0x0 bit 2 */
    unsigned int p0 : 28; /* 0x0 bit 4 */
    unsigned int p1; /* 0x4 */
};
struct sceGsDispEnv { /* 0x28 bytes */
    struct tGS_PMODE pmode; /* 0x0 */
    struct tGS_SMODE2 smode2; /* 0x8 */
    struct tGS_DISPFB2 dispfb; /* 0x10 */
    struct tGS_DISPLAY2 display; /* 0x18 */
    struct tGS_BGCOLOR bgcolor; /* 0x20 */
};
struct sceGsDthe { /* 0x8 bytes */
    unsigned long DTHE : 1; /* 0x0 bit 0 */
    unsigned long pad01 : 63; /* 0x0 bit 1 */
};
struct sceGsFrame { /* 0x8 bytes */
    unsigned long FBP : 9; /* 0x0 bit 0 */
    unsigned long pad09 : 7; /* 0x1 bit 1 */
    unsigned long FBW : 6; /* 0x2 bit 0 */
    unsigned long pad22 : 2; /* 0x2 bit 6 */
    unsigned long PSM : 6; /* 0x3 bit 0 */
    unsigned long pad30 : 2; /* 0x3 bit 6 */
    unsigned long FBMSK; /* 0x4 */
};
struct sceGsScissor { /* 0x8 bytes */
    unsigned long SCAX0 : 11; /* 0x0 bit 0 */
    unsigned long pad11 : 5; /* 0x1 bit 3 */
    unsigned long SCAX1 : 11; /* 0x2 bit 0 */
    unsigned long pad27 : 5; /* 0x3 bit 3 */
    unsigned long SCAY0 : 11; /* 0x4 bit 0 */
    unsigned long pad43 : 5; /* 0x5 bit 3 */
    unsigned long SCAY1 : 11; /* 0x6 bit 0 */
    unsigned long pad59 : 5; /* 0x7 bit 3 */
};
struct sceGsXyoffset { /* 0x8 bytes */
    unsigned long OFX : 16; /* 0x0 bit 0 */
    unsigned long pad16 : 16; /* 0x2 bit 0 */
    unsigned long OFY : 16; /* 0x4 bit 0 */
    unsigned long pad48 : 16; /* 0x6 bit 0 */
};
struct sceGsZbuf { /* 0x8 bytes */
    unsigned long ZBP : 9; /* 0x0 bit 0 */
    unsigned long pad09 : 15; /* 0x1 bit 1 */
    unsigned long PSM : 4; /* 0x3 bit 0 */
    unsigned long pad28 : 4; /* 0x3 bit 4 */
    unsigned long ZMSK : 1; /* 0x4 bit 0 */
    unsigned long pad33 : 31; /* 0x4 bit 1 */
};
struct sceGsDrawEnv1 { /* 0x80 bytes */
    struct sceGsFrame frame1; /* 0x0 */
    unsigned long frame1addr; /* 0x8 */
    unsigned char pad_C[0x4];
    struct sceGsZbuf zbuf1; /* 0x10 */
    long zbuf1addr; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct sceGsXyoffset xyoffset1; /* 0x20 */
    long xyoffset1addr; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct sceGsScissor scissor1; /* 0x30 */
    long scissor1addr; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct sceGsPrmodecont prmodecont; /* 0x40 */
    long prmodecontaddr; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct sceGsColclamp colclamp; /* 0x50 */
    long colclampaddr; /* 0x58 */
    unsigned char pad_5C[0x4];
    struct sceGsDthe dthe; /* 0x60 */
    long dtheaddr; /* 0x68 */
    unsigned char pad_6C[0x4];
    struct sceGsTest test1; /* 0x70 */
    long test1addr; /* 0x78 */
    unsigned char pad_7C[0x4];
};
struct sceGsDrawEnv2 { /* 0x80 bytes */
    struct sceGsFrame frame2; /* 0x0 */
    unsigned long frame2addr; /* 0x8 */
    unsigned char pad_C[0x4];
    struct sceGsZbuf zbuf2; /* 0x10 */
    long zbuf2addr; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct sceGsXyoffset xyoffset2; /* 0x20 */
    long xyoffset2addr; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct sceGsScissor scissor2; /* 0x30 */
    long scissor2addr; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct sceGsPrmodecont prmodecont; /* 0x40 */
    long prmodecontaddr; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct sceGsColclamp colclamp; /* 0x50 */
    long colclampaddr; /* 0x58 */
    unsigned char pad_5C[0x4];
    struct sceGsDthe dthe; /* 0x60 */
    long dtheaddr; /* 0x68 */
    unsigned char pad_6C[0x4];
    struct sceGsTest test2; /* 0x70 */
    long test2addr; /* 0x78 */
    unsigned char pad_7C[0x4];
};
struct sceGsDBuffDc { /* 0x330 bytes */
    struct sceGsDispEnv disp[2]; /* 0x0 */
    struct sceGifTag giftag0; /* 0x50 */
    struct sceGsDrawEnv1 draw01; /* 0x60 */
    struct sceGsDrawEnv2 draw02; /* 0xE0 */
    struct sceGsClear clear0; /* 0x160 */
    struct sceGifTag giftag1; /* 0x1C0 */
    struct sceGsDrawEnv1 draw11; /* 0x1D0 */
    struct sceGsDrawEnv2 draw12; /* 0x250 */
    struct sceGsClear clear1; /* 0x2D0 */
};
struct _sceHiGsPacked_t { /* 0x10 bytes */
    unsigned long data; /* 0x0 */
    unsigned char pad_4[0x4];
    unsigned char addr; /* 0x8 */
    unsigned long padd : 56; /* 0x9 bit 0 */
};
struct tagGDEVCONTEXT { /* 0xD0 bytes */
    struct _sceHiGsPacked_t regAlpha; /* 0x0 */
    struct _sceHiGsPacked_t regClamp; /* 0x10 */
    struct _sceHiGsPacked_t regFba; /* 0x20 */
    struct _sceHiGsPacked_t regFrame; /* 0x30 */
    struct _sceHiGsPacked_t regMiptbp1; /* 0x40 */
    struct _sceHiGsPacked_t regMiptbp2; /* 0x50 */
    struct _sceHiGsPacked_t regScissor; /* 0x60 */
    struct _sceHiGsPacked_t regTest; /* 0x70 */
    struct _sceHiGsPacked_t regTex0; /* 0x80 */
    struct _sceHiGsPacked_t regTex1; /* 0x90 */
    struct _sceHiGsPacked_t regTex2; /* 0xA0 */
    struct _sceHiGsPacked_t regXyoffset; /* 0xB0 */
    struct _sceHiGsPacked_t regZbuf; /* 0xC0 */
};
struct sceGsTexclut { /* 0x8 bytes */
    unsigned long CBW : 6; /* 0x0 bit 0 */
    unsigned long COU : 6; /* 0x0 bit 6 */
    unsigned long COV : 10; /* 0x1 bit 4 */
    unsigned long pad22 : 42; /* 0x2 bit 6 */
};
struct tagGDEVDRAWENV { /* 0xA0 bytes */
    struct _sceHiGsPacked_t regColclamp; /* 0x0 */
    struct _sceHiGsPacked_t regDimx; /* 0x10 */
    struct _sceHiGsPacked_t regDthe; /* 0x20 */
    struct _sceHiGsPacked_t regFogcol; /* 0x30 */
    struct _sceHiGsPacked_t regPabe; /* 0x40 */
    struct _sceHiGsPacked_t regPrmode; /* 0x50 */
    struct _sceHiGsPacked_t regPrmodecont; /* 0x60 */
    struct _sceHiGsPacked_t regScanmask; /* 0x70 */
    struct _sceHiGsPacked_t regTexa; /* 0x80 */
    struct _sceHiGsPacked_t regTexclut; /* 0x90 */
};
enum GSFLIPEFFECT {
    GSFLIPEFFECT_NORMAL = 0,
    GSFLIPEFFECT_HALFOFFSET = 1,
    GSFLIPEFFECT_SCANMASK = 2,
};
struct GDEVGS { /* 0x4E0 bytes */
    struct sceGsDBuffDc gsdbuff; /* 0x0 */
    struct tGS_PMODE pmodeDefault; /* 0x330 */
    unsigned char pad_338[0x8];
    struct tagGDEVDRAWENV drawenv; /* 0x340 */
    struct tagGDEVCONTEXT context; /* 0x3E0 */
    unsigned long dwLastScanmask; /* 0x4B0 */
    unsigned char pad_4B4[0x4];
    unsigned long dwLastXyoffset; /* 0x4B8 */
    unsigned char pad_4BC[0x4];
    enum GSFLIPEFFECT flipeffect; /* 0x4C0 */
    unsigned char bReqTexflush; /* 0x4C4 */
    unsigned int uiDirtyEnv; /* 0x4C8 */
    unsigned int auiDirtyCtx[2]; /* 0x4CC */
    int idCtx; /* 0x4D4 */
    unsigned char pad_4D8[0x8];
};
struct sceGsDimx { /* 0x8 bytes */
    unsigned long DIMX00 : 3; /* 0x0 bit 0 */
    unsigned long pad00 : 1; /* 0x0 bit 3 */
    unsigned long DIMX01 : 3; /* 0x0 bit 4 */
    unsigned long pad01 : 1; /* 0x0 bit 7 */
    unsigned long DIMX02 : 3; /* 0x1 bit 0 */
    unsigned long pad02 : 1; /* 0x1 bit 3 */
    unsigned long DIMX03 : 3; /* 0x1 bit 4 */
    unsigned long pad03 : 1; /* 0x1 bit 7 */
    unsigned long DIMX10 : 3; /* 0x2 bit 0 */
    unsigned long pad10 : 1; /* 0x2 bit 3 */
    unsigned long DIMX11 : 3; /* 0x2 bit 4 */
    unsigned long pad11 : 1; /* 0x2 bit 7 */
    unsigned long DIMX12 : 3; /* 0x3 bit 0 */
    unsigned long pad12 : 1; /* 0x3 bit 3 */
    unsigned long DIMX13 : 3; /* 0x3 bit 4 */
    unsigned long pad13 : 1; /* 0x3 bit 7 */
    unsigned long DIMX20 : 3; /* 0x4 bit 0 */
    unsigned long pad20 : 1; /* 0x4 bit 3 */
    unsigned long DIMX21 : 3; /* 0x4 bit 4 */
    unsigned long pad21 : 1; /* 0x4 bit 7 */
    unsigned long DIMX22 : 3; /* 0x5 bit 0 */
    unsigned long pad22 : 1; /* 0x5 bit 3 */
    unsigned long DIMX23 : 3; /* 0x5 bit 4 */
    unsigned long pad23 : 1; /* 0x5 bit 7 */
    unsigned long DIMX30 : 3; /* 0x6 bit 0 */
    unsigned long pad30 : 1; /* 0x6 bit 3 */
    unsigned long DIMX31 : 3; /* 0x6 bit 4 */
    unsigned long pad31 : 1; /* 0x6 bit 7 */
    unsigned long DIMX32 : 3; /* 0x7 bit 0 */
    unsigned long pad32 : 1; /* 0x7 bit 3 */
    unsigned long DIMX33 : 3; /* 0x7 bit 4 */
    unsigned long pad33 : 1; /* 0x7 bit 7 */
};
struct sceGsTex1 { /* 0x8 bytes */
    unsigned long LCM : 1; /* 0x0 bit 0 */
    unsigned long pad01 : 1; /* 0x0 bit 1 */
    unsigned long MXL : 3; /* 0x0 bit 2 */
    unsigned long MMAG : 1; /* 0x0 bit 5 */
    unsigned long MMIN : 3; /* 0x0 bit 6 */
    unsigned long MTBA : 1; /* 0x1 bit 1 */
    unsigned long pad10 : 9; /* 0x1 bit 2 */
    unsigned long L : 2; /* 0x2 bit 3 */
    unsigned long pad21 : 11; /* 0x2 bit 5 */
    unsigned long K : 12; /* 0x4 bit 0 */
    unsigned long pad44 : 20; /* 0x5 bit 4 */
};
struct sceGsAlpha { /* 0x8 bytes */
    unsigned long A : 2; /* 0x0 bit 0 */
    unsigned long B : 2; /* 0x0 bit 2 */
    unsigned long C : 2; /* 0x0 bit 4 */
    unsigned long D : 2; /* 0x0 bit 6 */
    unsigned long pad8 : 24; /* 0x1 bit 0 */
    unsigned long FIX : 8; /* 0x4 bit 0 */
    unsigned long pad40 : 24; /* 0x5 bit 0 */
};
struct sceGsFogcol { /* 0x8 bytes */
    unsigned long FCR : 8; /* 0x0 bit 0 */
    unsigned long FCG : 8; /* 0x1 bit 0 */
    unsigned long FCB : 8; /* 0x2 bit 0 */
    unsigned long pad24 : 40; /* 0x3 bit 0 */
};
struct sceGsTex2 { /* 0x8 bytes */
    unsigned long pad00 : 20; /* 0x0 bit 0 */
    unsigned long PSM : 6; /* 0x2 bit 4 */
    unsigned long pad26 : 11; /* 0x3 bit 2 */
    unsigned long CBP : 14; /* 0x4 bit 5 */
    unsigned long CPSM : 4; /* 0x6 bit 3 */
    unsigned long CSM : 1; /* 0x6 bit 7 */
    unsigned long CSA : 5; /* 0x7 bit 0 */
    unsigned long CLD : 3; /* 0x7 bit 5 */
};
struct tagINTERLACE_PARM { /* 0x4 bytes */
    short sInterace; /* 0x0 */
    short sFfmode; /* 0x2 */
};
struct sceGsMiptbp1 { /* 0x8 bytes */
    unsigned long TBP1 : 14; /* 0x0 bit 0 */
    unsigned long TBW1 : 6; /* 0x1 bit 6 */
    unsigned long TBP2 : 14; /* 0x2 bit 4 */
    unsigned long TBW2 : 6; /* 0x4 bit 2 */
    unsigned long TBP3 : 14; /* 0x5 bit 0 */
    unsigned long TBW3 : 6; /* 0x6 bit 6 */
    unsigned long pad60 : 4; /* 0x7 bit 4 */
};
enum anonymous_enum {
    VBMODE_NONE = 0,
    VBMODE_WEIGHT = 1,
    VBMODE_INDEXEDWEIGHT = 2,
};
enum ZXGSHADERTYPE {
    ZXGSHADER_TRANSCLIP = 0,
    ZXGSHADER_TRANSDRAW = 1,
    ZXGSHADER_ALL = 2,
    ZXGSHADER_FORCE_32BITS = 2147483647,
};
enum ZXGLIGHTTYPE {
    ZXGLT_DIRECTIONAL = 0,
    ZXGLT_POINT = 1,
    ZXGLT_SPOT = 2,
    ZXGLT_FORCE_32BITS = 2147483647,
};
struct tagZXGLIGHT { /* 0x80 bytes */
    enum ZXGLIGHTTYPE type; /* 0x0 */
    unsigned char pad_4[0xC];
    struct tagZXGCOLORVALUE diffuse; /* 0x10 */
    struct tagZXGCOLORVALUE specular; /* 0x20 */
    struct tagZXGCOLORVALUE ambient; /* 0x30 */
    struct tagZXGVECTOR position; /* 0x40 */
    struct tagZXGVECTOR direction; /* 0x50 */
    float range; /* 0x60 */
    float falloff; /* 0x64 */
    float attenuation0; /* 0x68 */
    float attenuation1; /* 0x6C */
    float attenuation2; /* 0x70 */
    float theta; /* 0x74 */
    float phi; /* 0x78 */
    unsigned char pad_7C[0x4];
};
struct tagZXGMATRIX { /* 0x40 bytes */
    float m[4][4]; /* 0x0 */
};
struct tagSPOTPARAM { /* 0x10 bytes */
    float fAdd; /* 0x0 */
    float fMul; /* 0x4 */
    float fFalloff; /* 0x8 */
    float fReserve; /* 0xC */
};
struct GDEVLIGHT { /* 0x680 bytes */
    int numDir; /* 0x0 */
    int numPoint; /* 0x4 */
    int numSpot; /* 0x8 */
    unsigned int uiEnableFlag; /* 0xC */
    unsigned int uiDirlightFlag; /* 0x10 */
    unsigned int uiPointlightFlag; /* 0x14 */
    unsigned int uiSpotlightFlag; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct tagZXGLIGHT aLightRaw[6]; /* 0x20 */
    struct tagZXGLIGHT aLightRender[6]; /* 0x320 */
    struct tagSPOTPARAM aSpotparam[6]; /* 0x620 */
};
enum GDEVTRANFORMTYPE {
    GDEVTF_IDENTITY = 0,
    GDEVTF_VIEW = 1,
    GDEVTF_PROJECTION = 2,
    GDEVTF_CLIP = 3,
    GDEVTF_VIEWPORT = 4,
    GDEVTF_DEVICE = 5,
    GDEVTF_CLIP_PROJ = 6,
    GDEVTF_LOCAL_VIEW = 7,
    GDEVTF_LOCAL_PROJ = 8,
    GDEVTF_LOCAL_CLIP = 9,
    GDEVTF_WORLD_PROJ = 10,
    GDEVTF_WORLD_CLIP = 11,
    GDEVTF_PROJ_DEVICE = 12,
    GDEVTF_CLIP_DEVICE = 13,
    GDEVTF_VIEW_CLIP = 14,
    GDEVTF_TEXTURE = 16,
    GDEVTF_WORLD = 256,
};
enum GDEVTRANFORM_ORIGIN {
    GDEVTF_ORG_WORLD = 0,
    GDEVTF_ORG_VIEW = 1,
    GDEVTF_ORG_PROJECTION = 2,
    GDEVTF_ORG_MAX = 3,
};
enum ZXGTRANSFORMSTATETYPE {
    ZXGTFT_VIEW = 1,
    ZXGTFT_PROJECTION = 2,
    ZXGTFT_CLIP = 3,
    ZXGTFT_VIEWPORT = 4,
    ZXGTFT_DEVICE = 5,
    ZXGTFT_WORLD = 256,
    ZXGTFT_FORCE_32BITS = 2147483647,
};
struct tagGDEVTRANSFORM { /* 0x780 bytes */
    struct tagZXGMATRIX aMatrixPool[16]; /* 0x0 */
    struct tagZXGMATRIX aTextureMatrixPool[4]; /* 0x400 */
    struct tagZXGMATRIX aWorldMatrixPool[9]; /* 0x500 */
    enum GDEVTRANFORM_ORIGIN origin; /* 0x740 */
    unsigned int uiDirtyFlag; /* 0x744 */
    unsigned char pad_748[0x38];
};
enum ZXGBLENDALPHATYPE {
    ZXGBLENDALPHA_SRC = 0,
    ZXGBLENDALPHA_DEST = 1,
    ZXGBLENDALPHA_FIX = 2,
    ZXGBLENDALPHA_FORCE_32BITS = 2147483647,
};
enum ZXGBLENDCOLORTYPE {
    ZXGBLENDCOLOR_SRC = 0,
    ZXGBLENDCOLOR_DEST = 1,
    ZXGBLENDCOLOR_ZERO = 2,
    ZXGBLENDCOLOR_FORCE_32BITS = 2147483647,
};
struct tagZXGBLENDFUNC { /* 0x14 bytes */
    enum ZXGBLENDCOLORTYPE bcA; /* 0x0 */
    enum ZXGBLENDCOLORTYPE bcB; /* 0x4 */
    enum ZXGBLENDALPHATYPE baC; /* 0x8 */
    enum ZXGBLENDCOLORTYPE bcD; /* 0xC */
    unsigned char uFIX; /* 0x10 */
};
enum ZXGRENDERSTATETYPE {
    ZXGRS_ZENABLE = 0,
    ZXGRS_ZWRITEENABLE = 1,
    ZXGRS_ZFUNC = 2,
    ZXGRS_ALPHATESTENABLE = 3,
    ZXGRS_ALPHAREF = 4,
    ZXGRS_ALPHAFUNC = 5,
    ZXGRS_ALPHABLENDENABLE = 6,
    ZXGRS_FOGENABLE = 7,
    ZXGRS_FOGTABLEMODE = 8,
    ZXGRS_FOGCOLOR = 9,
    ZXGRS_FOGSTART = 10,
    ZXGRS_FOGEND = 11,
    ZXGRS_FOGDENSITY = 12,
    ZXGRS_LIGHTING = 13,
    ZXGRS_AMBIENT = 14,
    ZXGRS_SPECULARENABLE = 15,
    ZXGRS_CULLMODE = 16,
    ZXGRS_CLIPPING = 17,
    ZXGRS_VERTEXBLEND = 18,
    ZXGRS_INDEXEDVERTEXBLENDENABLE = 19,
    ZXGRS_PS2_ANTIALIASENABLE = 20,
    ZXGRS_PS2_FRAMEBUFFERMASK = 21,
    ZXGRS_PS2_DESTALPHATESTENABLE = 22,
    ZXGRS_PS2_DESTALPHATESTMODE = 23,
    ZXGRS_PS2_ALPHAFAILMODE = 24,
    ZXGRS_PS2_BLENDFUNC = 25,
    ZXGRS_PS2_CLIPMODE = 26,
    ZXGRS_PS2_INDEXEDVERTEXBLENDMATRIX_NUM = 27,
    ZXGRS_RENDERSTATETYPE_NUM = 28,
    ZXGRS_FORCE_32BITS = 2147483647,
};
struct tagZXGMATERIAL { /* 0x50 bytes */
    struct tagZXGCOLORVALUE diffuse; /* 0x0 */
    struct tagZXGCOLORVALUE ambient; /* 0x10 */
    struct tagZXGCOLORVALUE specular; /* 0x20 */
    struct tagZXGCOLORVALUE emissive; /* 0x30 */
    float power; /* 0x40 */
    unsigned int _dummy[3]; /* 0x44 */
};
struct GDEVMATERIAL { /* 0xA0 bytes */
    struct tagZXGMATERIAL matRaw; /* 0x0 */
    struct tagZXGMATERIAL matRender; /* 0x50 */
};
struct tagZXRECT { /* 0x10 bytes */
    int left; /* 0x0 */
    int top; /* 0x4 */
    int right; /* 0x8 */
    int bottom; /* 0xC */
};
enum ZXGPRESENTINTERVAL {
    ZXGPINTERVAL_IMMEDIATE = 0,
    ZXGPINTERVAL_ONE = 1,
    ZXGPINTERVAL_TWO = 2,
    ZXGPINTERVAL_THREE = 3,
    ZXGPINTERVAL_FOUR = 4,
    ZXGPINTERVAL_FORCE_32BITS = 2147483647,
};
enum ZXGSWAPEFFECT {
    ZXGSWAPEFFECT_FLIP = 0,
    ZXGSWAPEFFECT_COPY = 1,
    ZXGSWAPEFFECT_FORCE_32BITS = 2147483647,
};
struct tagZXGPRESENT_PARAMETERS { /* 0x24 bytes */
    enum ZXGINTERLACE interlace; /* 0x0 */
    int width; /* 0x4 */
    int height; /* 0x8 */
    enum ZXGFORMAT formatBackBuffer; /* 0xC */
    int countBackBuffer; /* 0x10 */
    enum ZXGSWAPEFFECT swapeffect; /* 0x14 */
    enum ZXGPRESENTINTERVAL interval; /* 0x18 */
    int bEnableAutoDepth; /* 0x1C */
    enum ZXGFORMAT formatDepth; /* 0x20 */
};
struct tagZXGDISPLAYMODE { /* 0x14 bytes */
    enum ZXGINTERLACE interlace; /* 0x0 */
    int width; /* 0x4 */
    int height; /* 0x8 */
    int refreshRate; /* 0xC */
    enum ZXGFORMAT format; /* 0x10 */
};
enum ZXGMEMORYTYPE {
    ZXGMEM_SYSTEM = 0,
    ZXGMEM_TEXTURE = 1,
    ZXGMEM_MICROPROGRAM = 2,
    ZXGMEM_FORCE_32BITS = 2147483647,
};
enum ZXGRESETMODE {
    ZXGRESET_ALL = 0,
    ZXGRESET_DEVICE = 1,
};
struct GSBUFFINFO { /* 0xC bytes */
    unsigned int uBP; /* 0x0 */
    unsigned int uBW; /* 0x4 */
    unsigned int uPSM; /* 0x8 */
};
struct GDEVSWAPCHAIN { /* 0x28 bytes */
    enum ZXGPRESENTINTERVAL presetinterval; /* 0x0 */
    enum ZXGSWAPEFFECT swapeffect; /* 0x4 */
    unsigned char bEnableAutoDepth; /* 0x8 */
    int iPresentCounter; /* 0xC */
    int iBackBuffNum; /* 0x10 */
    int idxBackSurface; /* 0x14 */
    int idxFrontSurface; /* 0x18 */
    unsigned int ahBackBuffPool[2]; /* 0x1C */
    unsigned int hAutoDepthSurface; /* 0x24 */
};
struct tagZXGWORK { /* 0x4 bytes */
    unsigned int uMfifoSize; /* 0x0 */
};
struct GRAPHMPGCOMPONENT { /* 0xC bytes */
    struct tagZXGSHADERCODE *pCode; /* 0x0 */
    struct QWORD *(*argfunc)(); /* 0x4 */
    char *pszName; /* 0x8 */
};
struct tagZXGSHADERCODE { /* 0xC bytes */
    unsigned int addrCode; /* 0x0 */
    unsigned int sizeCode; /* 0x4 */
    unsigned int throughput; /* 0x8 */
};
enum GMPGSTATE {
    GMPGSTATE_NOUSE = 0,
    GMPGSTATE_INVALID = 1,
    GMPGSTATE_VALID_DIRTY = 2,
    GMPGSTATE_VALID_CLEAN = 3,
};
struct tagZXLISTNODE { /* 0x8 bytes */
    struct tagZXLISTNODE *pPrev; /* 0x0 */
    struct tagZXLISTNODE *pNext; /* 0x4 */
};
struct tagGRAPHMPG_2 { /* 0x58 bytes */
    struct tagZXLISTNODE nodefifo; /* 0x0 */
    unsigned long dwType; /* 0x8 */
    unsigned char pad_C[0x4];
    enum GMPGSTATE state; /* 0x10 */
    unsigned int uiFlag; /* 0x14 */
    int throughput; /* 0x18 */
    unsigned int dsizeCode; /* 0x1C */
    struct LOWMEMBLOCK **pMpgmem; /* 0x20 */
    unsigned int uMpgmemDaddr; /* 0x24 */
    unsigned int uRunDaddr; /* 0x28 */
    unsigned int uContinueDaddr; /* 0x2C */
    int numComponent; /* 0x30 */
    struct GRAPHMPGFRAME *pFrame; /* 0x34 */
    struct GRAPHMPGCOMPONENT *apComponent[8]; /* 0x38 */
};
struct FRAMECODE { /* 0x18 bytes */
    int addrBeginCode; /* 0x0 */
    int sizeBeginCode; /* 0x4 */
    int addrEndCode; /* 0x8 */
    int sizeEndCode; /* 0xC */
    int offsetRun; /* 0x10 */
    int offsetContinue; /* 0x14 */
};
struct GRAPHMPGFRAME { /* 0xC bytes */
    struct FRAMECODE *pFcode; /* 0x0 */
    struct QWORD *(*argfunc)(); /* 0x4 */
    char *pszName; /* 0x8 */
};
struct tagZXLIST { /* 0x8 bytes */
    struct tagZXLISTNODE base; /* 0x0 */
};
struct GRAPHMPG_MANAGER { /* 0x598 bytes */
    unsigned long dwTypeFind; /* 0x0 */
    unsigned char pad_4[0x4];
    struct tagZXLIST fifoInvalid; /* 0x8 */
    struct tagZXLIST fifoValid; /* 0x10 */
    struct tagGRAPHMPG_2 aGmpgPool[16]; /* 0x18 */
};
enum GRAPHMPG_FRAME_ID {
    GMPGF_NONE = 0,
    GMPGF_1PASS = 1,
    GMPGF_nPASS_FIRST = 2,
    GMPGF_nPASS = 3,
    GMPGF_nPASS_LAST = 4,
    GMPGF_NOP = 5,
    GRAPHMPG_FRAM_NUM = 6,
};
enum GRAPHMPG_COMPONENT_ID {
    GMPGC_NONE = 0,
    GMPGC_VSHADER = 1,
    GMPGC_FILL_COL_ONE = 16,
    GMPGC_COPY_COL_D = 17,
    GMPGC_COPY_COL_DS = 18,
    GMPGC_COPY_COL_S = 19,
    GMPGC_VBLEND_nW = 20,
    GMPGC_VBLEND_nW_N = 21,
    GMPGC_VBLEND_IDX_0W = 22,
    GMPGC_VBLEND_IDX_0W_N = 23,
    GMPGC_VBLEND_IDX_1W = 24,
    GMPGC_VBLEND_IDX_1W_N = 25,
    GMPGC_VBLEND_IDX_2W = 26,
    GMPGC_VBLEND_IDX_2W_N = 27,
    GMPGC_LIGHT_CONST = 28,
    GMPGC_LIGHT_DIR_S = 29,
    GMPGC_LIGHT_DIR = 30,
    GMPGC_LIGHT_ADDDIR_S = 31,
    GMPGC_LIGHT_ADDDIR = 32,
    GMPGC_LIGHT_ADDPOINT_S = 33,
    GMPGC_LIGHT_ADDPOINT = 34,
    GMPGC_LIGHT_ADDSPOT_S = 35,
    GMPGC_LIGHT_ADDSPOT = 36,
    GMPGC_TRANS_NT_FNONE = 37,
    GMPGC_TRANS_NT_FLINE = 38,
    GMPGC_TRANS_NT_FEXP = 39,
    GMPGC_TRANS_NT_FEXP2 = 40,
    GMPGC_TRANS_FNONE = 41,
    GMPGC_TRANS_FLINE = 42,
    GMPGC_TRANS_FEXP = 43,
    GMPGC_TRANS_FEXP2 = 44,
    GMPGC_TRANS_NT_FFIXED = 45,
    GMPGC_TRANS_FFIXED = 46,
    GMPGC_CULL_TLIST_CW = 47,
    GMPGC_CULL_TLIST_CCW = 48,
    GMPGC_CULL_TSTRIP_CW = 49,
    GMPGC_CULL_TSTRIP_CCW = 50,
    GMPGC_CULL_TFAN_CW = 51,
    GMPGC_CULL_TFAN_CCW = 52,
    GMPGC_CLIP_NONE = 53,
    GMPGC_CLIP_PLIST = 54,
    GMPGC_CLIP_LLIST = 55,
    GMPGC_CLIP_LSTRIP = 56,
    GMPGC_CLIP_TLIST = 57,
    GMPGC_CLIP_TSTRIP = 58,
    GMPGC_CLIP_TFAN = 59,
    GMPGC_CLIP_SPRT = 60,
    GMPGC_SCISSOR_LLIST = 61,
    GMPGC_SCISSOR_LSTRIP = 62,
    GMPGC_SCISSOR_TLIST = 63,
    GMPGC_SCISSOR_TSTRIP = 64,
    GMPGC_SCISSOR_TFAN = 65,
    GMPGC_SCISSOR_SPRT = 66,
    GMPGC_NOTRANS_NT = 67,
    GMPGC_NOTRANS_NT_FOG = 68,
    GMPGC_NOTRANS = 69,
    GMPGC_NOTRANS_FOG = 70,
    GMPGC_SP_LD_FL_CLIP_TSTRIP = 71,
    GMPGC_SP_D_FL_CLIP_TSTRIP = 72,
    GRAPHMPG_COMPONENT_NUM = 73,
};
struct tagGRAPHOBJ { /* 0x10 bytes */
    struct tagZXLISTNODE listnode; /* 0x0 */
    unsigned int handle; /* 0x8 */
    struct GRAPHOBJ_MGR *pMgr; /* 0xC */
};
struct tagGRAPHPALETTE_LOCKINFO { /* 0x8 bytes */
    unsigned int flag; /* 0x0 */
    int __attribute__((mode(TI))) *pqwData; /* 0x4 */
};
struct tagGRAPHPALETTE { /* 0x28 bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    struct tagGRAPHPALETTE_LOCKINFO lockinfo; /* 0x10 */
    unsigned int uiFlag; /* 0x18 */
    enum ZXGFORMAT format; /* 0x1C */
    int numColor; /* 0x20 */
    unsigned int hSurface; /* 0x24 */
};
struct tagZXGPALETTE_DESC { /* 0x8 bytes */
    enum ZXGFORMAT format; /* 0x0 */
    int numColor; /* 0x4 */
};
enum ZXGRESULT {
    ZXG_OK = 0,
    ZXG_ERR = 1,
};
struct GRAPHOBJ_MGR { /* 0x38 bytes */
    char szName[16]; /* 0x0 */
    void (*destructor)(); /* 0x10 */
    int sizeObject; /* 0x14 */
    int numUse; /* 0x18 */
    struct tagZXLIST listUse; /* 0x1C */
    struct tagZXLIST listUnuse; /* 0x24 */
    int numPoolObj; /* 0x2C */
    int iPoolSize; /* 0x30 */
    unsigned int addrPoolTop; /* 0x34 */
};
struct tagZXGLOCKED_RECT { /* 0x8 bytes */
    int pitchOfBytes; /* 0x0 */
    void *pBits; /* 0x4 */
};
struct tagGRAPHIDXBUFFER_LOCKINFO { /* 0xC bytes */
    int offset; /* 0x0 */
    int num; /* 0x4 */
    unsigned int flag; /* 0x8 */
};
struct tagGRAPHIDXBUFFER { /* 0x38 bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    struct tagGRAPHIDXBUFFER_LOCKINFO lockinfo; /* 0x10 */
    unsigned int uiFlag; /* 0x1C */
    enum ZXGFORMAT format; /* 0x20 */
    int numIndex; /* 0x24 */
    unsigned int sizePerIndex; /* 0x28 */
    unsigned int sizeTotal; /* 0x2C */
    int idLastUsed; /* 0x30 */
    unsigned char *pbyRawData; /* 0x34 */
};
struct tagZXGINDEXBUFFER_DESC { /* 0x10 bytes */
    enum ZXGFORMAT format; /* 0x0 */
    int numIndex; /* 0x4 */
    unsigned int sizeOfBytes; /* 0x8 */
    unsigned int sizeIndexOfBytes; /* 0xC */
};
struct GOBJ_ENUM_PARAM { /* 0x8 bytes */
    void (*callback)(); /* 0x0 */
    int iParam; /* 0x4 */
};
enum ZXGPOOL {
    ZXGPOOL_DEFAULT = 0,
    ZXGPOOL_MANAGED = 1,
    ZXGPOOL_FORCE_32BITS = 2147483647,
};
struct zxGifPacked { /* 0x10 bytes */
    unsigned long data; /* 0x0 */
    unsigned char pad_4[0x4];
    unsigned long addr; /* 0x8 */
    unsigned char pad_C[0x4];
};
struct zxGifTag { /* 0x10 bytes */
    unsigned long tag; /* 0x0 */
    unsigned char pad_4[0x4];
    unsigned long regs; /* 0x8 */
    unsigned char pad_C[0x4];
};
struct zxGsBitblt { /* 0x50 bytes */
    struct zxGifTag giftag; /* 0x0 */
    struct zxGifPacked gpkBitbltbuf; /* 0x10 */
    struct zxGifPacked gpkTrxpos; /* 0x20 */
    struct zxGifPacked gpkTrxreg; /* 0x30 */
    struct zxGifPacked gpkTrxdir; /* 0x40 */
};
struct tagGRAPHSURFACE { /* 0xC0 bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    unsigned int uiFlag; /* 0x10 */
    enum ZXGPOOL pool; /* 0x14 */
    enum ZXGSURFACE_USAGE usage; /* 0x18 */
    enum ZXGFORMAT format; /* 0x1C */
    int iWidth; /* 0x20 */
    int iHeight; /* 0x24 */
    int iAlignedWidth; /* 0x28 */
    int iAlignedHeight; /* 0x2C */
    int iBpp; /* 0x30 */
    struct LOWMEMBLOCK *pGsmem; /* 0x34 */
    unsigned int uGsmemBsize; /* 0x38 */
    unsigned int uImageQsize; /* 0x3C */
    int __attribute__((mode(TI))) *pqwImage; /* 0x40 */
    struct GSBUFFINFO gsbuff; /* 0x44 */
    unsigned int uUpdatePSM; /* 0x50 */
    int idLastUsed; /* 0x54 */
    unsigned int hContainer; /* 0x58 */
    struct tagZXLISTNODE nodefifo; /* 0x5C */
    unsigned char pad_64[0xC];
    struct zxGsBitblt bitbltUpdate; /* 0x70 */
};
struct sceGsTrxreg { /* 0x8 bytes */
    unsigned long RRW : 12; /* 0x0 bit 0 */
    unsigned long pad12 : 20; /* 0x1 bit 4 */
    unsigned long RRH : 12; /* 0x4 bit 0 */
    unsigned long pad44 : 20; /* 0x5 bit 4 */
};
struct tagZXPOINT { /* 0x8 bytes */
    int x; /* 0x0 */
    int y; /* 0x4 */
};
struct sceGsFinish { /* 0x8 bytes */
    unsigned long pad00; /* 0x0 */
    unsigned char pad_4[0x4];
};
struct sceGsBitbltbuf { /* 0x8 bytes */
    unsigned long SBP : 14; /* 0x0 bit 0 */
    unsigned long pad14 : 2; /* 0x1 bit 6 */
    unsigned long SBW : 6; /* 0x2 bit 0 */
    unsigned long pad22 : 2; /* 0x2 bit 6 */
    unsigned long SPSM : 6; /* 0x3 bit 0 */
    unsigned long pad30 : 2; /* 0x3 bit 6 */
    unsigned long DBP : 14; /* 0x4 bit 0 */
    unsigned long pad46 : 2; /* 0x5 bit 6 */
    unsigned long DBW : 6; /* 0x6 bit 0 */
    unsigned long pad54 : 2; /* 0x6 bit 6 */
    unsigned long DPSM : 6; /* 0x7 bit 0 */
    unsigned long pad62 : 2; /* 0x7 bit 6 */
};
struct sceGsTrxdir { /* 0x8 bytes */
    unsigned long XDR : 2; /* 0x0 bit 0 */
    unsigned long pad02 : 62; /* 0x0 bit 2 */
};
struct sceGsTrxpos { /* 0x8 bytes */
    unsigned long SSAX : 11; /* 0x0 bit 0 */
    unsigned long pad11 : 5; /* 0x1 bit 3 */
    unsigned long SSAY : 11; /* 0x2 bit 0 */
    unsigned long pad27 : 5; /* 0x3 bit 3 */
    unsigned long DSAX : 11; /* 0x4 bit 0 */
    unsigned long pad43 : 5; /* 0x5 bit 3 */
    unsigned long DSAY : 11; /* 0x6 bit 0 */
    unsigned long DIR : 2; /* 0x7 bit 3 */
    unsigned long pad61 : 3; /* 0x7 bit 5 */
};
struct sceGsStoreImage { /* 0x70 bytes */
    unsigned int vifcode[4]; /* 0x0 */
    struct sceGifTag giftag; /* 0x10 */
    struct sceGsBitbltbuf bitbltbuf; /* 0x20 */
    long bitbltbufaddr; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct sceGsTrxpos trxpos; /* 0x30 */
    long trxposaddr; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct sceGsTrxreg trxreg; /* 0x40 */
    long trxregaddr; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct sceGsFinish finish; /* 0x50 */
    long finishaddr; /* 0x58 */
    unsigned char pad_5C[0x4];
    struct sceGsTrxdir trxdir; /* 0x60 */
    long trxdiraddr; /* 0x68 */
    unsigned char pad_6C[0x4];
};
struct tagZXGSURFACE_DESC { /* 0x18 bytes */
    enum ZXGFORMAT format; /* 0x0 */
    enum ZXGSURFACE_USAGE usage; /* 0x4 */
    int width; /* 0x8 */
    int height; /* 0xC */
    int bpp; /* 0x10 */
    unsigned int size; /* 0x14 */
};
struct GRAPHSURFACE_MANAGER { /* 0xC bytes */
    struct tagZXLIST fifoDevmemManeged; /* 0x0 */
    int iFreeDevmemLastUsedID; /* 0x8 */
};
enum ZXGTEXTUREFILTERTYPE {
    ZXGTEXF_NONE = 0,
    ZXGTEXF_POINT = 1,
    ZXGTEXF_LINEAR = 2,
    ZXGTEXF_FORCE_32BITS = 2147483647,
};
struct tagGRAPHTEXTURE { /* 0xA0 bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    unsigned int uiFlag; /* 0x10 */
    enum ZXGSURFACE_USAGE usage; /* 0x14 */
    enum ZXGFORMAT format; /* 0x18 */
    int iWidth; /* 0x1C */
    int iHeight; /* 0x20 */
    int iPowerWidth; /* 0x24 */
    int iPowerHeight; /* 0x28 */
    int numLevel; /* 0x2C */
    int nMipmapLevelMax; /* 0x30 */
    int nMipmapLevelMin; /* 0x34 */
    float fMipmapBias; /* 0x38 */
    enum ZXGTEXTUREFILTERTYPE minflt; /* 0x3C */
    enum ZXGTEXTUREFILTERTYPE mipflt; /* 0x40 */
    int nClampMinU; /* 0x44 */
    int nClampMaxU; /* 0x48 */
    int nClampMinV; /* 0x4C */
    int nClampMaxV; /* 0x50 */
    unsigned int hPalette; /* 0x54 */
    unsigned int ahSurface[7]; /* 0x58 */
    unsigned char pad_74[0x4];
    struct sceGsClamp gsClamp; /* 0x78 */
    struct sceGsTex0 gsTex0; /* 0x80 */
    struct sceGsTex1 gsTex1; /* 0x88 */
    struct sceGsMiptbp1 gsMiptbp1; /* 0x90 */
    struct sceGsMiptbp2 gsMiptbp2; /* 0x98 */
};
enum tagGRAPHVERTEXBUFFER_STATUS {
    GVBUFFER_STATUS_IDLE = 0,
    GVBUFFER_STATUS_LOCKED = 1,
    GVBUFFER_STATUS_SENDING = 2,
};
struct tagGRAPHVERTEXBUFFER_LOCKINFO { /* 0xC bytes */
    unsigned int offset; /* 0x0 */
    unsigned int size; /* 0x4 */
    unsigned int flag; /* 0x8 */
};
struct tagGRAPHVERTEXBUFFER { /* 0x3C bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    enum tagGRAPHVERTEXBUFFER_STATUS status; /* 0x10 */
    unsigned int uiFlag; /* 0x14 */
    unsigned int uFVF; /* 0x18 */
    int sizeVertexOfQwords; /* 0x1C */
    int numVertex; /* 0x20 */
    int __attribute__((mode(TI))) *pqwVertices; /* 0x24 */
    unsigned int sizeOfBytes; /* 0x28 */
    int sendID; /* 0x2C */
    struct tagGRAPHVERTEXBUFFER_LOCKINFO lock; /* 0x30 */
};
struct tagZXGVERTEXBUFFER_DESC { /* 0x10 bytes */
    unsigned int uFVF; /* 0x0 */
    int numVertex; /* 0x4 */
    unsigned int sizeOfBytes; /* 0x8 */
    unsigned int sizeVertexOfBytes; /* 0xC */
};
struct tagGRAPHVERTEXSHADER { /* 0x28 bytes */
    struct tagGRAPHOBJ base; /* 0x0 */
    enum ZXGSHADERTYPE type; /* 0x10 */
    struct tagZXGSHADERCODE code; /* 0x14 */
    unsigned int uiFlag; /* 0x20 */
    unsigned int uFVF; /* 0x24 */
};
struct tagZXGVERTEXSHADER_DESC { /* 0x10 bytes */
    enum ZXGSHADERTYPE type; /* 0x0 */
    struct tagZXGSHADERCODE code; /* 0x4 */
};
enum ZXGTEXTURESTATETYPE {
    ZXGTS_ADDRESSU = 0,
    ZXGTS_ADDRESSV = 1,
    ZXGTS_MAGFILTER = 2,
    ZXGTS_MINFILTER = 3,
    ZXGTS_MIPFILTER = 4,
    ZXGTS_MIPMAPLODBIAS = 5,
    ZXGTS_PS2_MIPLEVEL = 6,
    ZXGTS_PS2_FUNCTION = 7,
    ZXGTS_PS2_COLORCOMPONENT = 8,
    ZXGTS_PS2_ADDRESSMINU = 9,
    ZXGTS_PS2_ADDRESSMINV = 10,
    ZXGTS_PS2_ADDRESSMAXU = 11,
    ZXGTS_PS2_ADDRESSMAXV = 12,
    ZXGTS_FORCE_32BITS = 2147483647,
};
struct _SYS_LGMASK { /* 0x10 bytes */
    unsigned char ucMask[10]; /* 0x0 */
    unsigned int uiMask[1]; /* 0xC */
};
struct lgDevDeviceDesc { /* 0x18 bytes */
    unsigned int DevClass; /* 0x0 */
    unsigned int AdditionalControls; /* 0x4 */
    unsigned int Flags; /* 0x8 */
    unsigned char Topology[8]; /* 0xC */
    int ExistingHandle; /* 0x14 */
};
struct _SYS_LGDEVICE { /* 0x80 bytes */
    int Handle; /* 0x0 */
    struct lgDevDeviceDesc Desc; /* 0x4 */
    unsigned char pad_1C[0x24];
    struct lgDevPosition PositionOrg; /* 0x40 */
    struct lgDevPosition Position; /* 0x50 */
    struct _SYS_LGMASK PositionMask; /* 0x60 */
    unsigned char pad_70[0x10];
};
struct SYS_CURSOR { /* 0xC bytes */
    unsigned int PadDec; /* 0x0 */
    unsigned int PadInc; /* 0x4 */
    unsigned char Timer; /* 0x8 */
    unsigned char EnableFlag; /* 0x9 */
    unsigned char padding[2]; /* 0xA */
};
struct sceCdRMode { /* 0x4 bytes */
    unsigned char trycount; /* 0x0 */
    unsigned char spindlctrl; /* 0x1 */
    unsigned char datapattern; /* 0x2 */
    unsigned char pad; /* 0x3 */
};
struct FILEEX_REGIST { /* 0x8 bytes */
    struct _FILEEX_INFO *pFileExInfo; /* 0x0 */
    unsigned char Priority; /* 0x4 */
    unsigned char padding[3]; /* 0x5 */
};
enum DZFEX_ACCSTAT {
    DZFEX_ACCSTAT_SEEK_EXEC = 0,
    DZFEX_ACCSTAT_SEEK_WAIT = 1,
    DZFEX_ACCSTAT_READ_EXEC = 2,
    DZFEX_ACCSTAT_READ_WAIT = 3,
    DZFEX_ACCSTAT_ERROR = -1,
};
enum DZFEX_HDD {
    DZFEX_HDD_NOTUSE = 0,
    DZFEX_HDD_USE = 1,
};
enum DZFEX_STATUS {
    DZFEX_STATUS_INVALID = -1,
    DZFEX_STATUS_IDLE = 0,
    DZFEX_STATUS_ACCESS_WAIT = 1,
    DZFEX_STATUS_ACCESS_EXEC = 2,
    DZFEX_STATUS_ACCESS_END = 3,
    DZFEX_STATUS_FORCE_DWORD = 2147483647,
};
struct sceCdlFILE { /* 0x24 bytes */
    unsigned int lsn; /* 0x0 */
    unsigned int size; /* 0x4 */
    char name[16]; /* 0x8 */
    unsigned char date[8]; /* 0x18 */
    unsigned int flag; /* 0x20 */
};
struct _FILEEX_INFO { /* 0x78 bytes */
    enum DZFEX_STATUS Status; /* 0x0 */
    int Handle; /* 0x4 */
    struct sceCdlFILE CdFile; /* 0x8 */
    char FileName[48]; /* 0x2C */
    void *pBuff; /* 0x5C */
    unsigned int Size; /* 0x60 */
    unsigned int Offset; /* 0x64 */
    enum DZFEX_HDD HddFlag; /* 0x68 */
    int HddHandle; /* 0x6C */
    int IsDiscBlock; /* 0x70 */
    enum DZFEX_ACCSTAT AccessStatus; /* 0x74 */
};
struct sce_stat { /* 0x40 bytes */
    unsigned int st_mode; /* 0x0 */
    unsigned int st_attr; /* 0x4 */
    unsigned int st_size; /* 0x8 */
    unsigned char st_ctime[8]; /* 0xC */
    unsigned char st_atime[8]; /* 0x14 */
    unsigned char st_mtime[8]; /* 0x1C */
    unsigned int st_hisize; /* 0x24 */
    unsigned int st_private[6]; /* 0x28 */
};
struct sceSifDmaData { /* 0x10 bytes */
    unsigned int data; /* 0x0 */
    unsigned int addr; /* 0x4 */
    unsigned int size; /* 0x8 */
    unsigned int mode; /* 0xC */
};
struct PACK_GROUPHEADER { /* 0x1C bytes */
    signed char name[16]; /* 0x0 */
    unsigned int start; /* 0x10 */
    unsigned int num; /* 0x14 */
    unsigned int size; /* 0x18 */
};
struct PACK_FILEHEADER { /* 0x40 bytes */
    signed char fileName[48]; /* 0x0 */
    unsigned int size; /* 0x30 */
    unsigned int offset; /* 0x34 */
    unsigned char year; /* 0x38 */
    unsigned char month; /* 0x39 */
    unsigned char day; /* 0x3A */
    unsigned char hour; /* 0x3B */
    unsigned char minute; /* 0x3C */
    unsigned char second; /* 0x3D */
    unsigned char dummy[2]; /* 0x3E */
};
enum BACK_STATUS {
    BACK_STATUS_INVALID = 0,
    BACK_STATUS_IDLE = 1,
    BACK_STATUS_WAIT = 2,
    BACK_STATUS_EXEC = 3,
    BACK_STATUS_FORCE_DWORD = 2147483647,
};
enum PACK_KIND {
    PACK_KIND_REGIST = 0,
    PACK_KIND_BACK = 1,
    PACK_KIND_FORCE_DWORD = 2147483647,
};
struct READINFO { /* 0x64 bytes */
    struct PACK_FILEHEADER *pFileHeader; /* 0x0 */
    void *pBuffer; /* 0x4 */
    unsigned int Offset; /* 0x8 */
    unsigned int Size; /* 0xC */
    char FileName[54]; /* 0x10 */
    unsigned int FileSize; /* 0x48 */
    int FileInfoIndex; /* 0x4C */
    int Handle_Org; /* 0x50 */
    unsigned int Status; /* 0x54 */
    enum BACK_STATUS BackStatus; /* 0x58 */
    enum PACK_KIND Kind; /* 0x5C */
    struct _DZS_NODE *pNode; /* 0x60 */
};
struct PACK_FILEINFO { /* 0x24 bytes */
    int UseFlag; /* 0x0 */
    enum DZFEX_HDD HddFlag; /* 0x4 */
    char FileName[19]; /* 0x8 */
    int FileExId; /* 0x1C */
    struct PACK_HAEADERINFO *pHeaderInfo; /* 0x20 */
};
struct PACK_HAEADERINFO { /* 0x14 bytes */
    struct PACK_HEADER *pPackHeader; /* 0x0 */
    struct PACK_FILEHEADER *pPackFileHeader; /* 0x4 */
    struct PACK_GROUPHEADER *pPackGroupHeader; /* 0x8 */
    int FileHeaderNum; /* 0xC */
    int GroupHeaderNum; /* 0x10 */
};
struct PACK_OBJ { /* 0x54 bytes */
    struct PACK_FILEINFO FileInfo[2]; /* 0x0 */
    int CurrentFileInfoIndex; /* 0x48 */
    struct PACK_GROUPHEADER *pCurrentGroupHeader; /* 0x4C */
    int AccessInvalidFlag; /* 0x50 */
};
struct PACK_HEADER { /* 0x28 bytes */
    float version; /* 0x0 */
    unsigned int size; /* 0x4 */
    unsigned char year; /* 0x8 */
    unsigned char month; /* 0x9 */
    unsigned char day; /* 0xA */
    unsigned char hour; /* 0xB */
    unsigned char minute; /* 0xC */
    unsigned char second; /* 0xD */
    unsigned char dummy[2]; /* 0xE */
    unsigned int fileOff; /* 0x10 */
    unsigned int fileSize; /* 0x14 */
    unsigned int groupOff; /* 0x18 */
    unsigned int groupSize; /* 0x1C */
    unsigned int dataOff; /* 0x20 */
    unsigned int dataSize; /* 0x24 */
};
enum _DZTEXTURESTAGESTATETYPE {
    DZTSS_MAGFILTER = 0,
    DZTSS_MINFILTER = 1,
    DZTSS_ADDRESSU = 2,
    DZTSS_ADDRESSV = 3,
    DZTSS_ADDRESSUMIN = 4,
    DZTSS_ADDRESSUMAX = 5,
    DZTSS_ADDRESSVMIN = 6,
    DZTSS_ADDRESSVMAX = 7,
    DZTSS_NUM = 8,
    DZTSS_MIN = 0,
    DZTSS_MAX = 7,
    DZTSS_FORCE_DWORD = 2147483647,
};
struct DZCOLORVALUE { /* 0x10 bytes */
    float a; /* 0x0 */
    float r; /* 0x4 */
    float g; /* 0x8 */
    float b; /* 0xC */
};
struct DZS_MATERIAL { /* 0x50 bytes */
    struct DZCOLORVALUE Diffuse; /* 0x0 */
    struct DZCOLORVALUE Ambient; /* 0x10 */
    struct DZCOLORVALUE Specular; /* 0x20 */
    struct DZCOLORVALUE Emissive; /* 0x30 */
    float Power; /* 0x40 */
    unsigned char pad_44[0xC];
};
struct DZS_RECT { /* 0x10 bytes */
    int left; /* 0x0 */
    int top; /* 0x4 */
    int right; /* 0x8 */
    int bottom; /* 0xC */
};
enum _DZPRIMITIVETYPE {
    DZPT_POINTLIST = 0,
    DZPT_LINELIST = 1,
    DZPT_LINESTRIP = 2,
    DZPT_TRIANGLELIST = 3,
    DZPT_TRIANGLESTRIP = 4,
    DZPT_TRIANGLEFAN = 5,
    DZPT_SPRITELIST = 6,
    DZPT_NUM = 7,
    DZPT_MIN = 0,
    DZPT_MAX = 6,
    DZPT_FORCE_DWORD = 2147483647,
};
struct DZS_READBIN { /* 0x8 bytes */
    char ChunkName[4]; /* 0x0 */
    unsigned int PofOffset; /* 0x4 */
};
struct DZS_POF { /* 0x8 bytes */
    char POF0[4]; /* 0x0 */
    unsigned int PofByteNum; /* 0x4 */
};
struct _sceGsDrawEnv { /* 0x60 bytes */
    struct sceGsFrame frame1; /* 0x0 */
    unsigned long frame1addr; /* 0x8 */
    unsigned char pad_C[0x4];
    struct sceGsXyoffset xyoffset1; /* 0x10 */
    long xyoffset1addr; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct sceGsScissor scissor1; /* 0x20 */
    long scissor1addr; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct sceGsPrmodecont prmodecont; /* 0x30 */
    long prmodecontaddr; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct sceGsColclamp colclamp; /* 0x40 */
    long colclampaddr; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct sceGsDthe dthe; /* 0x50 */
    long dtheaddr; /* 0x58 */
    unsigned char pad_5C[0x4];
};
struct _sceGsDBuff { /* 0x130 bytes */
    struct sceGsDispEnv disp[2]; /* 0x0 */
    struct sceGifTag giftag0; /* 0x50 */
    struct _sceGsDrawEnv draw0; /* 0x60 */
    struct sceGifTag giftag1; /* 0xC0 */
    struct _sceGsDrawEnv draw1; /* 0xD0 */
};
struct DZS_GRAPHICS { /* 0x18 bytes */
    unsigned int uiFrameCount; /* 0x0 */
    short sInterlace; /* 0x4 */
    short sVideoMode; /* 0x6 */
    short sFrameField; /* 0x8 */
    short sScreenWidth; /* 0xA */
    short sScreenHeight; /* 0xC */
    enum _DZFORMAT FrameFormat; /* 0x10 */
    enum _DZFORMAT DepthFormat; /* 0x14 */
};
struct DOUBLE_BUFFER { /* 0x10 bytes */
    struct DZS_SURFACE *pFrameSurface[2]; /* 0x0 */
    struct DZS_SURFACE *pDepthSurface[2]; /* 0x8 */
};
enum _DZLIGHTTYPE {
    DZLIGHT_POINT = 1,
    DZLIGHT_SPOT = 2,
    DZLIGHT_DIRECTIONAL = 3,
    DZLIGHT_FORCE_DWORD = 2147483647,
};
struct _DZS_LIGHT { /* 0x80 bytes */
    enum _DZLIGHTTYPE Type; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZCOLORVALUE Diffuse; /* 0x10 */
    struct DZCOLORVALUE Specular; /* 0x20 */
    struct DZCOLORVALUE Ambient; /* 0x30 */
    struct DZS_VECTOR Position; /* 0x40 */
    struct DZS_VECTOR Direction; /* 0x50 */
    float Range; /* 0x60 */
    float Falloff; /* 0x64 */
    float Attenuation0; /* 0x68 */
    float Attenuation1; /* 0x6C */
    float Attenuation2; /* 0x70 */
    float Theta; /* 0x74 */
    float Phi; /* 0x78 */
    unsigned char pad_7C[0x4];
};
struct CLight { /* 0x210 bytes */
    struct _DZS_LIGHT dzsLight[4]; /* 0x0 */
    int bLightFlag[4]; /* 0x200 */
};
struct DZS_POINT3 { /* 0xC bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
};
struct DZS_LOW_OBJECT { /* 0x90 bytes */
    struct DZS_POINT3 center; /* 0x0 */
    float r; /* 0xC */
    struct DZS_POINT3 boxPoint[8]; /* 0x10 */
    unsigned int nbModel; /* 0x70 */
    unsigned int nbVertex; /* 0x74 */
    unsigned int nbIndex; /* 0x78 */
    struct DZS_VBMEMLIST *vbMemList; /* 0x7C */
    struct DZS_IBMEMLIST *ibMemList; /* 0x80 */
    struct DZS_VERTEX_PNT *vertex; /* 0x84 */
    unsigned short *index; /* 0x88 */
    struct DZS_LOW_MODEL *model; /* 0x8C */
};
struct DZS_TEXTURE { /* 0x8 bytes */
    float u; /* 0x0 */
    float v; /* 0x4 */
};
struct DZS_VERTEX_PNT { /* 0x20 bytes */
    struct DZS_POINT3 p; /* 0x0 */
    struct DZS_POINT3 n; /* 0xC */
    struct DZS_TEXTURE t; /* 0x18 */
};
struct DZS_ARGB { /* 0x10 bytes */
    float a; /* 0x0 */
    float r; /* 0x4 */
    float g; /* 0x8 */
    float b; /* 0xC */
};
struct DZS_LOW_MODEL { /* 0x50 bytes */
    unsigned int attribute; /* 0x0 */
    unsigned int priority; /* 0x4 */
    unsigned int alphaType; /* 0x8 */
    struct DZS_ARGB ambient; /* 0xC */
    struct DZS_ARGB diffuse; /* 0x1C */
    struct DZS_ARGB specular; /* 0x2C */
    unsigned int textureNo; /* 0x3C */
    unsigned int nbVertex; /* 0x40 */
    unsigned int nbPrimitive; /* 0x44 */
    unsigned int firstVertex; /* 0x48 */
    unsigned int firstIndex; /* 0x4C */
};
struct DZS_HIGH_MODEL { /* 0x1C bytes */
    struct DZS_POINT3 center; /* 0x0 */
    float r; /* 0xC */
    float ar; /* 0x10 */
    unsigned int nbMaterial; /* 0x14 */
    struct DZS_HIGH_MATERIAL *material; /* 0x18 */
};
struct high_object { /* 0x38 bytes */
    unsigned int id; /* 0x0 */
    unsigned int evalflags; /* 0x4 */
    float pos[3]; /* 0x8 */
    float ang[3]; /* 0x14 */
    float scl[3]; /* 0x20 */
    struct DZS_HIGH_MODEL *model; /* 0x2C */
    struct high_object *child; /* 0x30 */
    struct high_object *sibling; /* 0x34 */
};
struct DZS_HIGH_MATERIAL { /* 0x58 bytes */
    unsigned int attribute; /* 0x0 */
    unsigned int priority; /* 0x4 */
    unsigned int alphaType; /* 0x8 */
    struct DZS_ARGB ambient; /* 0xC */
    struct DZS_ARGB diffuse; /* 0x1C */
    struct DZS_ARGB specular; /* 0x2C */
    unsigned int textureNo; /* 0x3C */
    unsigned int vertexType; /* 0x40 */
    unsigned int nbPrimitive; /* 0x44 */
    unsigned int vertexStride; /* 0x48 */
    unsigned int drawType_vbNo; /* 0x4C */
    struct DZS_VBMEMLIST *vbMemList; /* 0x50 */
    void *vertex; /* 0x54 */
};
struct DZS_DRAWSETTING { /* 0x40 bytes */
    unsigned int attribute; /* 0x0 */
    unsigned int priority; /* 0x4 */
    unsigned int alphaType; /* 0x8 */
    struct DZS_ARGB ambient; /* 0xC */
    struct DZS_ARGB diffuse; /* 0x1C */
    struct DZS_ARGB specular; /* 0x2C */
    unsigned int textureNo; /* 0x3C */
};
struct DZS_VERTEX_PN { /* 0x18 bytes */
    struct DZS_POINT3 p; /* 0x0 */
    struct DZS_POINT3 n; /* 0xC */
};
struct DZMLO_LIST { /* 0x510 bytes */
    unsigned int iUseFlag; /* 0x0 */
    struct DZS_DRAWSETTING DrawSetting; /* 0x4 */
    unsigned int iModelNum; /* 0x44 */
    unsigned int iVertexNum; /* 0x48 */
    unsigned int iIndexNum; /* 0x4C */
    unsigned int iFirstIndex; /* 0x50 */
    struct DZS_LOW_MODEL *pModel[100]; /* 0x54 */
    float (*pMatrix[100])[16]; /* 0x1E4 */
    struct DZS_LOW_OBJECT *pObject[100]; /* 0x374 */
    unsigned char pad_504[0xC];
};
enum _DZRENDERSTATETYPE {
    DZRS_LIGHTING = 0,
    DZRS_AMBIENT = 1,
    DZRS_ALPHABLENDENABLE = 2,
    DZRS_ALPHAMODE = 3,
    DZRS_ALPHAFIX = 4,
    DZRS_FOGENABLE = 5,
    DZRS_FOGSTART = 6,
    DZRS_FOGEND = 7,
    DZRS_FOGCOLOR = 8,
    DZRS_ZFUNC = 9,
    DZRS_ZWRITEENABLE = 10,
    DZRS_CULLMODE = 11,
    DZRS_ZSORTTABLEENABLE = 12,
    DZRS_ALPHATESTENABLE = 13,
    DZRS_ALPHAFUNC = 14,
    DZRS_ALPHAREF = 15,
    DZRS_EDGEANTIALIAS = 16,
    DZRS_SPECULARENABLE = 17,
    DZRS_ZBIAS = 18,
    DZRS_CLIPPING = 19,
    DZRS_CLIPMODE = 20,
    DZRS_COLORWRITEENABLE = 21,
    DZRS_NUM = 22,
    DZRS_FORCE_DWORD = 2147483647,
};
struct DZS_MEMLIST { /* 0x14 bytes */
    void *pMemList; /* 0x0 */
    unsigned int Num; /* 0x4 */
    unsigned int UseNum; /* 0x8 */
    unsigned int UseNumMax; /* 0xC */
    unsigned int UseNumMaxTemp; /* 0x10 */
};
struct TEXWH { /* 0x8 bytes */
    unsigned int w; /* 0x0 */
    unsigned int h; /* 0x4 */
};
struct DZS_TEXPACKLIST { /* 0x10 bytes */
    struct DZS_TEXPACKFILENAME *texPackFileName; /* 0x0 */
    struct DZS_TEXINFO *texInfo; /* 0x4 */
    unsigned int *globalIndex; /* 0x8 */
    unsigned int nbTexture; /* 0xC */
};
struct DZS_TEXPACKFILENAME { /* 0x20 bytes */
    char fileName[32]; /* 0x0 */
};
struct DZS_PSS_HEADER { /* 0x60 bytes */
    unsigned int type; /* 0x0 */
    float version; /* 0x4 */
    unsigned char reserved[8]; /* 0x8 */
    unsigned char reserved2[32]; /* 0x10 */
    enum _DZFORMAT tex_format; /* 0x30 */
    enum _DZFORMAT clut_format; /* 0x34 */
    unsigned int width; /* 0x38 */
    unsigned int height; /* 0x3C */
    unsigned int clut_addr; /* 0x40 */
    unsigned int clut_size; /* 0x44 */
    unsigned int tex_addr; /* 0x48 */
    unsigned int tex_size; /* 0x4C */
    unsigned char reserved3[16]; /* 0x50 */
};
enum _DZTRANSFORMSTATETYPE {
    DZTS_WORLD = 0,
    DZTS_VIEW = 1,
    DZTS_PROJECTION = 2,
    DZTS_VIEWPORT = 3,
    DZTS_DEVICE = 4,
    DZTS_LOCAL_DEVICE = 5,
    DZTS_WORLD_DEVICE = 6,
    DZTS_PROJECTION_DEVICE = 7,
    DZTS_NUM = 8,
    DZTS_FORCE_DWORD = 2147483647,
};
struct CDZTransform { /* 0x1 bytes */
    unsigned char pad_0[0x1];
};
struct DZS_VIEW { /* 0x70 bytes */
    float m[16]; /* 0x0 */
    struct DZS_VECTOR pos; /* 0x40 */
    struct DZS_VECTOR look; /* 0x50 */
    float bank; /* 0x60 */
    unsigned char pad_64[0xC];
};
struct DZS_SCREEN { /* 0x14 bytes */
    float dist; /* 0x0 */
    float w; /* 0x4 */
    float h; /* 0x8 */
    float cx; /* 0xC */
    float cy; /* 0x10 */
};
struct DZS_LINE { /* 0x20 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_VECTOR v; /* 0x10 */
};
struct _DZS_MEMORY_INFO { /* 0x14 bytes */
    struct _DZS_MEMORY_INFO *pPrev; /* 0x0 */
    struct _DZS_MEMORY_INFO *pNext; /* 0x4 */
    unsigned int Addr; /* 0x8 */
    unsigned int Size; /* 0xC */
    unsigned int AddrAligned; /* 0x10 */
};
enum DZFN_KIND {
    DZFN_KIND_HOST0 = 0,
    DZFN_KIND_CDROM0 = 1,
    DZFN_KIND_CDVD = 2,
    DZFN_KIND_UNKNOWN = -1,
    DZFN_KIND_FORCEDWORD = 2147483647,
};
struct tagZXGFVF_COLOR { /* 0x10 bytes */
    float r; /* 0x0 */
    float g; /* 0x4 */
    float b; /* 0x8 */
    float a; /* 0xC */
};
struct tagZXGFVF_TEX { /* 0x10 bytes */
    float s; /* 0x0 */
    float t; /* 0x4 */
    float q; /* 0x8 */
    unsigned int uCancelFlag; /* 0xC */
};
struct tagZXGFVF_XYZ { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float dummy; /* 0xC */
};
struct tagZXGFVF_XYZRWH { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float rwh; /* 0xC */
};
enum _DZVSREGISTER {
    DZVSDE_VERTEX = -1,
    DZVSDE_POSITION = 0,
    DZVSDE_BLENDWEIGHT = 1,
    DZVSDE_NORMAL = 2,
    DZVSDE_DIFFUSE = 3,
    DZVSDE_SPECULAR = 4,
    DZVSDE_FOG = 5,
    DZVSDE_BACKDIFFUSE = 6,
    DZVSDE_BACKSPECULAR = 7,
    DZVSDE_TEXCOORD0 = 8,
    DZVSDE_TEXCOORD1 = 9,
    DZVSDE_TEXCOORD2 = 10,
    DZVSDE_TEXCOORD3 = 11,
    DZVSDE_FORCE_DWORD = 2147483647,
};
struct _sif_rpc_data { /* 0x10 bytes */
    void *paddr; /* 0x0 */
    unsigned int pid; /* 0x4 */
    int tid; /* 0x8 */
    unsigned int mode; /* 0xC */
};
struct _sif_client_data { /* 0x28 bytes */
    struct _sif_rpc_data rpcd; /* 0x0 */
    unsigned int command; /* 0x10 */
    void *buff; /* 0x14 */
    void *cbuff; /* 0x18 */
    void (*func)(); /* 0x1C */
    void *para; /* 0x20 */
    struct _sif_serve_data *serve; /* 0x24 */
};
struct _sif_serve_data { /* 0x44 bytes */
    unsigned int command; /* 0x0 */
    void *(*func)(); /* 0x4 */
    void *buff; /* 0x8 */
    int size; /* 0xC */
    void *(*cfunc)(); /* 0x10 */
    void *cbuff; /* 0x14 */
    int csize; /* 0x18 */
    struct _sif_client_data *client; /* 0x1C */
    void *paddr; /* 0x20 */
    unsigned int fno; /* 0x24 */
    void *receive; /* 0x28 */
    int rsize; /* 0x2C */
    int rmode; /* 0x30 */
    unsigned int rid; /* 0x34 */
    struct _sif_serve_data *link; /* 0x38 */
    struct _sif_serve_data *next; /* 0x3C */
    struct _sif_queue_data *base; /* 0x40 */
};
struct ApplData { /* 0x33 bytes */
    unsigned char device_number; /* 0x0 */
    unsigned char P1joy_enb; /* 0x1 */
    unsigned char P1joy_id; /* 0x2 */
    unsigned char P1joy_button1; /* 0x3 */
    unsigned char P1joy_button2; /* 0x4 */
    unsigned char P1joy_button3; /* 0x5 */
    unsigned char P1joy_button4; /* 0x6 */
    unsigned char P1hat_x; /* 0x7 */
    unsigned char P1hat_y; /* 0x8 */
    unsigned char P1stk_x; /* 0x9 */
    unsigned char P1stk_y; /* 0xA */
    unsigned char P1dir_R; /* 0xB */
    unsigned char P1dir_L; /* 0xC */
    unsigned char P1dir_U; /* 0xD */
    unsigned char P1dir_D; /* 0xE */
    unsigned char P1tri; /* 0xF */
    unsigned char P1cir; /* 0x10 */
    unsigned char P1crs; /* 0x11 */
    unsigned char P1sqr; /* 0x12 */
    unsigned char P1th_L1; /* 0x13 */
    unsigned char P1th_R1; /* 0x14 */
    unsigned char P1th; /* 0x15 */
    unsigned char P1rud_L2; /* 0x16 */
    unsigned char P1rud_R2; /* 0x17 */
    unsigned char P1rud; /* 0x18 */
    unsigned char P1vib_data1; /* 0x19 */
    unsigned char P2joy_enb; /* 0x1A */
    unsigned char P2joy_id; /* 0x1B */
    unsigned char P2joy_button1; /* 0x1C */
    unsigned char P2joy_button2; /* 0x1D */
    unsigned char P2joy_button3; /* 0x1E */
    unsigned char P2joy_button4; /* 0x1F */
    unsigned char P2hat_x; /* 0x20 */
    unsigned char P2hat_y; /* 0x21 */
    unsigned char P2stk_x; /* 0x22 */
    unsigned char P2stk_y; /* 0x23 */
    unsigned char P2dir_R; /* 0x24 */
    unsigned char P2dir_L; /* 0x25 */
    unsigned char P2dir_U; /* 0x26 */
    unsigned char P2dir_D; /* 0x27 */
    unsigned char P2tri; /* 0x28 */
    unsigned char P2cir; /* 0x29 */
    unsigned char P2crs; /* 0x2A */
    unsigned char P2sqr; /* 0x2B */
    unsigned char P2th_L1; /* 0x2C */
    unsigned char P2th_R1; /* 0x2D */
    unsigned char P2th; /* 0x2E */
    unsigned char P2rud_L2; /* 0x2F */
    unsigned char P2rud_R2; /* 0x30 */
    unsigned char P2rud; /* 0x31 */
    unsigned char P2vib_data1; /* 0x32 */
};
struct _sif_queue_data { /* 0x18 bytes */
    int key; /* 0x0 */
    int active; /* 0x4 */
    struct _sif_serve_data *link; /* 0x8 */
    struct _sif_serve_data *start; /* 0xC */
    struct _sif_serve_data *end; /* 0x10 */
    struct _sif_queue_data *next; /* 0x14 */
};
struct SYSHORI_DEV { /* 0x28 bytes */
    unsigned char *pData; /* 0x0 */
    unsigned char Status; /* 0x4 */
    unsigned char Class; /* 0x5 */
    unsigned char Topology; /* 0x6 */
    unsigned char Vibration; /* 0x7 */
    struct HRINPUTDATA InputData; /* 0x8 */
};
struct SYSHORI_OBJ { /* 0x90 bytes */
    struct ApplData sysHoriData; /* 0x0 */
    unsigned char pad_33[0x5];
    struct SYSHORI_DEV Dev[2]; /* 0x38 */
    int CurrentHandle; /* 0x88 */
    unsigned char pad_8C[0x4];
};
struct SemaParam { /* 0x18 bytes */
    int currentCount; /* 0x0 */
    int maxCount; /* 0x4 */
    int initCount; /* 0x8 */
    int numWaitThreads; /* 0xC */
    unsigned int attr; /* 0x10 */
    unsigned int option; /* 0x14 */
};
struct SHT_DEV { /* 0xC bytes */
    int ValidFlag; /* 0x0 */
    struct SYS_HT_INPUT Input; /* 0x4 */
};
struct SHT_OBJ { /* 0x68 bytes */
    int ValidFlag; /* 0x0 */
    int Handle; /* 0x4 */
    struct SHT_DEV Dev[8]; /* 0x8 */
};
struct SJ_OBJ { /* 0x4 bytes */
    struct _sj_vtbl *vtbl; /* 0x0 */
};
struct SYS_MOVIE_INFO { /* 0xC bytes */
    unsigned int Stat; /* 0x0 */
    int Frame; /* 0x4 */
    short Width; /* 0x8 */
    short Height; /* 0xA */
};
struct MW_PLY_OBJ { /* 0x4 bytes */
    struct MwsfdIf *vtbl; /* 0x0 */
};
struct SJCK { /* 0x8 bytes */
    signed char *data; /* 0x0 */
    int len; /* 0x4 */
};
enum MwsfdStat {
    MWSFD_STAT_STOP = 0,
    MWSFD_STAT_PREP = 1,
    MWSFD_STAT_PLAYING = 2,
    MWSFD_STAT_PLAYEND = 3,
    MWSFD_STAT_ERROR = 4,
    MWE_PLY_STAT_STOP = 0,
    MWE_PLY_STAT_PREP = 1,
    MWE_PLY_STAT_PLAYING = 2,
    MWE_PLY_STAT_PLAYEND = 3,
    MWE_PLY_STAT_ERROR = 4,
    MWSFD_STAT_END = 5,
};
struct MwsfdIf { /* 0x44 bytes */
    void (*QueryInterface)(); /* 0x0 */
    void (*AddRef)(); /* 0x4 */
    void (*Release)(); /* 0x8 */
    void (*VsyncHndl)(); /* 0xC */
    int (*ExecSvrHndl)(); /* 0x10 */
    void (*Destroy)(); /* 0x14 */
    void (*StartFname)(); /* 0x18 */
    void (*Stop)(); /* 0x1C */
    enum MwsfdStat (*GetStat)(); /* 0x20 */
    void (*GetTime)(); /* 0x24 */
    void (*Pause)(); /* 0x28 */
    void (*SetOutVol)(); /* 0x2C */
    int (*GetOutVol)(); /* 0x30 */
    void (*SetOutPan)(); /* 0x34 */
    int (*GetOutPan)(); /* 0x38 */
    void (*StartSj)(); /* 0x3C */
    void (*StartMem)(); /* 0x40 */
};
enum MwsfdBufFmt {
    MWSFD_BUFFMT_DEFAULT = 0,
    MWSFD_BUFFMT_MB_YCC420 = 1,
    MWSFD_BUFFMT_MB_ARGB8888 = 2,
    MWSFD_BUFFMT_PLN_YCC420 = 3,
    MWE_PLY_BUFFMT_MB_YCC420 = 1,
    MWE_PLY_BUFFMT_MB_ARGB8888 = 2,
    MWE_PLY_BUFFMT_PLN_YCC420 = 3,
    MWSFD_BUFFMT_END = 4,
};
struct MwsfdCrePrm { /* 0x30 bytes */
    int ftype; /* 0x0 */
    int max_bps; /* 0x4 */
    int max_width; /* 0x8 */
    int max_height; /* 0xC */
    int nfrm_pool_wk; /* 0x10 */
    int max_stm; /* 0x14 */
    signed char *work; /* 0x18 */
    int wksize; /* 0x1C */
    int compo_mode; /* 0x20 */
    enum MwsfdBufFmt buffmt; /* 0x24 */
    int rsv[2]; /* 0x28 */
};
enum MwsfdDecSvr {
    MWSFD_DEC_SVR_IDLE = 0,
    MWSFD_DEC_SVR_MAIN = 1,
    MWSFD_DEC_SVR_END = 2,
};
struct _UUID { /* 0x10 bytes */
    unsigned int Data1; /* 0x0 */
    unsigned short Data2; /* 0x4 */
    unsigned short Data3; /* 0x6 */
    unsigned char Data4[8]; /* 0x8 */
};
enum MwsfdFrmType {
    MWSFD_FRMTYPE_UNKNOWN = 0,
    MWSFD_FRMTYPE_PROGRESSIVE = 1,
    MWSFD_FRMTYPE_INTERLACE = 2,
    MWSFD_FRMTYPE_END = 3,
};
enum MwsfdPtype {
    MWSFD_PTYPE_I = 1,
    MWSFD_PTYPE_P = 2,
    MWSFD_PTYPE_B = 3,
    MWSFD_PTYPE_D = 4,
    MWE_PLY_PTYPE_I = 1,
    MWE_PLY_PTYPE_P = 2,
    MWE_PLY_PTYPE_B = 3,
    MWE_PLY_PTYPE_D = 4,
    MWSFD_PTYPE_END = 5,
};
struct MwsfdFrmObj { /* 0x4C bytes */
    unsigned char *bufadr; /* 0x0 */
    enum MwsfdBufFmt buffmt; /* 0x4 */
    int width; /* 0x8 */
    int height; /* 0xC */
    int x_mb; /* 0x10 */
    int y_mb; /* 0x14 */
    enum MwsfdPtype ptype; /* 0x18 */
    int fps; /* 0x1C */
    int fno; /* 0x20 */
    int time; /* 0x24 */
    int tunit; /* 0x28 */
    int concat_cnt; /* 0x2C */
    int fno_per_file; /* 0x30 */
    int time_per_file; /* 0x34 */
    int errcnt; /* 0x38 */
    int rcvcnt; /* 0x3C */
    void *usrdatptr; /* 0x40 */
    int usrdatsize; /* 0x44 */
    enum MwsfdFrmType frmtype; /* 0x48 */
};
enum SYSMV_CMD {
    SYSMV_CMD_NONE = 0,
    SYSMV_CMD_START = 1,
    SYSMV_CMD_EXEC = 2,
    SYSMV_CMD_STOP = 3,
    SYSMV_CMD_RELEASE = 4,
    SYSMV_CMD_NUM = 5,
};
struct _sj_vtbl { /* 0x30 bytes */
    void (*QueryInterface)(); /* 0x0 */
    void (*AddRef)(); /* 0x4 */
    void (*Release)(); /* 0x8 */
    void (*Destroy)(); /* 0xC */
    struct _UUID *(*GetUuid)(); /* 0x10 */
    void (*Reset)(); /* 0x14 */
    void (*GetChunk)(); /* 0x18 */
    void (*UngetChunk)(); /* 0x1C */
    void (*PutChunk)(); /* 0x20 */
    int (*GetNumData)(); /* 0x24 */
    int (*IsGetChunk)(); /* 0x28 */
    void (*EntryErrFunc)(); /* 0x2C */
};
enum SYSMV_PROC {
    SYSMV_PROC_IDLE = 0,
    SYSMV_PROC_PLAY = 1,
    SYSMV_PROC_STOP = 2,
    SYSMV_PROC_FORCEDWORD = 2147483647,
};
struct SYS_MOVIE_OBJ { /* 0x88 bytes */
    enum SYSMV_CMD Command[8]; /* 0x0 */
    unsigned char CommandNum; /* 0x20 */
    unsigned char FileType; /* 0x21 */
    unsigned char pad[2]; /* 0x22 */
    char FileName[64]; /* 0x24 */
    int AfsPtId; /* 0x64 */
    int AfsFlId; /* 0x68 */
    enum SYSMV_PROC Proc; /* 0x6C */
    struct MW_PLY_OBJ *mwply; /* 0x70 */
    void *pMovieWork; /* 0x74 */
    struct SYS_MOVIE_INFO MovieInfo; /* 0x78 */
    struct SYS_MOVIE_INFO *pMovieInfo; /* 0x84 */
};
struct MwsfdInitPrm { /* 0x20 bytes */
    float vhz; /* 0x0 */
    int disp_cycle; /* 0x4 */
    int disp_latency; /* 0x8 */
    enum MwsfdDecSvr dec_svr; /* 0xC */
    int rsv[4]; /* 0x10 */
};
struct MwsfdHdrInf { /* 0x20 bytes */
    int playable; /* 0x0 */
    int ftype; /* 0x4 */
    int width; /* 0x8 */
    int height; /* 0xC */
    int fps; /* 0x10 */
    int a_sfreq; /* 0x14 */
    int a_nch; /* 0x18 */
    int frmnum; /* 0x1C */
};
struct TRAY_OBJ { /* 0x18 bytes */
    int iDiskReady; /* 0x0 */
    int iCdStatus; /* 0x4 */
    int iDiskReady_old; /* 0x8 */
    int iCdStatus_old; /* 0xC */
    unsigned char Open; /* 0x10 */
    unsigned char Open_old; /* 0x11 */
    unsigned char Opened; /* 0x12 */
    unsigned char Closed; /* 0x13 */
    unsigned char AccessEnable; /* 0x14 */
    unsigned char AccessEnable_old; /* 0x15 */
    unsigned char AccessEnabled; /* 0x16 */
    unsigned char AccessDisabled; /* 0x17 */
};
struct DZS_MODELPRIM { /* 0x50 bytes */
    struct DZS_VBMEMLIST *pVbMemList; /* 0x0 */
    struct DZS_DRAWSETTING DrawSetting; /* 0x4 */
    enum _DZPRIMITIVETYPE PrimType; /* 0x44 */
    unsigned int PrimNum; /* 0x48 */
    unsigned int Kind; /* 0x4C */
};
struct DZMPS_SORTLIST { /* 0xC bytes */
    unsigned short aIndex[3]; /* 0x0 */
    unsigned short padding; /* 0x6 */
    float fValue; /* 0x8 */
};
struct DZS_FVF_PNT { /* 0x30 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_VECTOR n; /* 0x10 */
    struct DZS_FVF_T t; /* 0x20 */
};
struct SYS_MEMINFO { /* 0x20 bytes */
    unsigned int LibAllocNum; /* 0x0 */
    unsigned int LibAllocSize; /* 0x4 */
    unsigned int UsrAllocNum; /* 0x8 */
    unsigned int UsrAllocSize; /* 0xC */
    int VbMemListNum; /* 0x10 */
    int IbMemListNum; /* 0x14 */
    unsigned int TexMemListNum; /* 0x18 */
    int ZxAllocSize; /* 0x1C */
};
enum ENEMY_LIFE_LEVEL {
    ENEMY_LIFE_LEVEL_EASY_4 = 0,
    ENEMY_LIFE_LEVEL_EASY_3 = 1,
    ENEMY_LIFE_LEVEL_EASY_2 = 2,
    ENEMY_LIFE_LEVEL_EASY_1 = 3,
    ENEMY_LIFE_LEVEL_NORMAL = 4,
    ENEMY_LIFE_LEVEL_HARD_1 = 5,
    ENEMY_LIFE_LEVEL_HARD_2 = 6,
    ENEMY_LIFE_LEVEL_HARD_3 = 7,
    ENEMY_LIFE_LEVEL_HARD_4 = 8,
    ENEMY_LIFE_LEVEL_NUM = 9,
    ENEMY_LIFE_LEVEL_E = 0,
    ENEMY_LIFE_LEVEL_FORCE_DWORD = 2147483647,
};
struct collision_high_object { /* 0x38 bytes */
    unsigned int id; /* 0x0 */
    unsigned int evalflags; /* 0x4 */
    float pos[3]; /* 0x8 */
    float ang[3]; /* 0x14 */
    float scl[3]; /* 0x20 */
    struct DZS_COLLISION_HIGH_MODEL *model; /* 0x2C */
    struct collision_high_object *child; /* 0x30 */
    struct collision_high_object *sibling; /* 0x34 */
};
struct DZS_COLLISION_HIGH_MODEL { /* 0x20 bytes */
    struct DZS_POINT3 center; /* 0x0 */
    float r; /* 0xC */
    float ar; /* 0x10 */
    unsigned int nbPrimitive; /* 0x14 */
    struct DZS_POINT3 *point; /* 0x18 */
    struct DZS_POINT3 *normal; /* 0x1C */
};
struct LOCAL { /* 0xB0 bytes */
    float matrix[16]; /* 0x0 */
    float invmtx[16]; /* 0x40 */
    struct DZS_VECTOR trans; /* 0x80 */
    struct DZS_VECTOR trans_v; /* 0x90 */
    float rx; /* 0xA0 */
    float ry; /* 0xA4 */
    float rz; /* 0xA8 */
    unsigned char pad_AC[0x4];
};
struct OBJ_CORE { /* 0xD0 bytes */
    signed char exist_f; /* 0x0 */
    signed char disp_f; /* 0x1 */
    signed char nop_f; /* 0x2 */
    signed char dummy_f; /* 0x3 */
    struct STEP step; /* 0x4 */
    unsigned char pad_8[0x8];
    float matrix[16]; /* 0x10 */
    float invmtx[16]; /* 0x50 */
    struct DZS_VECTOR trans; /* 0x90 */
    struct DZS_VECTOR trans_v; /* 0xA0 */
    struct DZS_VECTOR dir_heading; /* 0xB0 */
    struct DZS_VECTOR dir_trans; /* 0xC0 */
};
struct world_object_info { /* 0x270 bytes */
    struct OBJ_CORE c; /* 0x0 */
    struct LOCAL local; /* 0xD0 */
    float matrixPre[16]; /* 0x180 */
    int updateFlag; /* 0x1C0 */
    struct world_object_info *parent; /* 0x1C4 */
    struct DZS_TEXLIST *normalTextureList; /* 0x1C8 */
    struct high_object *normalObject; /* 0x1CC */
    struct collision_high_object *normalCollisionObject; /* 0x1D0 */
    struct DZS_TEXLIST *breakTextureList; /* 0x1D4 */
    struct high_object *breakObject; /* 0x1D8 */
    struct collision_high_object *breakCollisionObject; /* 0x1DC */
    struct DZS_TEXLIST *textureList; /* 0x1E0 */
    struct DZS_HIGH_MODEL *model; /* 0x1E4 */
    struct DZS_COLLISION_HIGH_MODEL *collisionModel; /* 0x1E8 */
    int kind; /* 0x1EC */
    int operationNo; /* 0x1F0 */
    signed char objectClass; /* 0x1F4 */
    unsigned char completeFlag; /* 0x1F5 */
    unsigned short attribute; /* 0x1F6 */
    unsigned short category; /* 0x1F8 */
    unsigned char pilot; /* 0x1FA */
    unsigned char explosionFlag; /* 0x1FB */
    float explosionSize; /* 0x1FC */
    struct DZS_VECTOR extraCollisionCenter; /* 0x200 */
    float extraCollisionRadius; /* 0x210 */
    float speed; /* 0x214 */
    float distance; /* 0x218 */
    float xzPlaneDistance; /* 0x21C */
    float Angle; /* 0x220 */
    int life; /* 0x224 */
    int gunFireInterval; /* 0x228 */
    unsigned char status; /* 0x22C */
    unsigned char ImpactArms; /* 0x22D */
    unsigned char actionStatus; /* 0x22E */
    unsigned char actionFlag; /* 0x22F */
    int collisionFlag; /* 0x230 */
    int IsDestroyedByPlayer; /* 0x234 */
    void *data; /* 0x238 */
    int timer; /* 0x23C */
    int sw[4]; /* 0x240 */
    float fw[4]; /* 0x250 */
    void (*special)(); /* 0x260 */
    unsigned char pad_264[0xC];
};
struct _M_MISSILESPEC { /* 0xC bytes */
    char *MissileName; /* 0x0 */
    float HomingRate; /* 0x4 */
    float Power; /* 0x8 */
};
struct S_QUATERNION_t { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xC */
};
struct ABILLBOARD_SYS { /* 0xD0 bytes */
    unsigned int hShader; /* 0x0 */
    unsigned char pad_4[0xC];
    float matView[16]; /* 0x10 */
    float matViewClip[16]; /* 0x50 */
    float matViewDevice[16]; /* 0x90 */
};
struct ABILLBOARD_VERTEX { /* 0x30 bytes */
    struct tagZXGVECTOR position; /* 0x0 */
    float s0; /* 0x10 */
    float t0; /* 0x14 */
    float s1; /* 0x18 */
    float t1; /* 0x1C */
    float w; /* 0x20 */
    float h; /* 0x24 */
    float a; /* 0x28 */
    float dummy[1]; /* 0x2C */
};
struct sceMcIconSys { /* 0x3C4 bytes */
    unsigned char Head[4]; /* 0x0 */
    unsigned short Reserv1; /* 0x4 */
    unsigned short OffsLF; /* 0x6 */
    unsigned int Reserv2; /* 0x8 */
    unsigned int TransRate; /* 0xC */
    int BgColor[4][4]; /* 0x10 */
    float LightDir[3][4]; /* 0x50 */
    float LightColor[3][4]; /* 0x80 */
    float Ambient[4]; /* 0xB0 */
    unsigned char TitleName[68]; /* 0xC0 */
    unsigned char FnameView[64]; /* 0x104 */
    unsigned char FnameCopy[64]; /* 0x144 */
    unsigned char FnameDel[64]; /* 0x184 */
    unsigned char Reserve3[512]; /* 0x1C4 */
};
struct SYSMD_ICON_LIGHT { /* 0x70 bytes */
    float Direction[3][4]; /* 0x0 */
    float Color[3][4]; /* 0x30 */
    float Ambient[4]; /* 0x60 */
};
enum SYSMD_DEVKIND {
    SYSMD_DEVKIND_ERR = -1,
    SYSMD_DEVKIND_MC = 0,
    SYSMD_DEVKIND_BB = 1,
};
struct SYSMD_FILEINFO { /* 0xC bytes */
    unsigned char ExistDir; /* 0x0 */
    unsigned char ExistFile; /* 0x1 */
    unsigned char DirType; /* 0x2 */
    unsigned char DirNo; /* 0x3 */
    unsigned char FileNo; /* 0x4 */
    unsigned char pad[3]; /* 0x5 */
    unsigned int Size; /* 0x8 */
};
struct SYSMD_DEVINFO { /* 0xB0 bytes */
    signed char IsChanged; /* 0x0 */
    signed char Status; /* 0x1 */
    signed char pad[2]; /* 0x2 */
    unsigned int FreeBlock; /* 0x4 */
    struct SYSMD_FILEINFO FileInfo[14]; /* 0x8 */
};
struct SMD_DEVBB { /* 0xB0 bytes */
    struct SYSMD_DEVINFO DevInfo; /* 0x0 */
};
enum SMDCMD {
    SMDCMD_IDLE = 0,
    SMDCMD_GETINFO = 1,
    SMDCMD_FORMAT = 2,
    SMDCMD_CREATE_DIR = 3,
    SMDCMD_SAVE = 4,
    SMDCMD_LOAD = 5,
};
struct sceMcStDateTime { /* 0x8 bytes */
    unsigned char Resv2; /* 0x0 */
    unsigned char Sec; /* 0x1 */
    unsigned char Min; /* 0x2 */
    unsigned char Hour; /* 0x3 */
    unsigned char Day; /* 0x4 */
    unsigned char Month; /* 0x5 */
    unsigned short Year; /* 0x6 */
};
struct sceMcTblGetDir { /* 0x40 bytes */
    struct sceMcStDateTime _Create; /* 0x0 */
    struct sceMcStDateTime _Modify; /* 0x8 */
    unsigned int FileSizeByte; /* 0x10 */
    unsigned short AttrFile; /* 0x14 */
    unsigned short Reserve1; /* 0x16 */
    unsigned int Reserve2; /* 0x18 */
    unsigned int PdaAplNo; /* 0x1C */
    unsigned char EntryName[32]; /* 0x20 */
};
struct SMD_DEVMC { /* 0x140 bytes */
    struct SYSMD_DEVINFO DevInfo; /* 0x0 */
    enum SMDCMD Command; /* 0xB0 */
    unsigned char Step; /* 0xB4 */
    unsigned char StepSub; /* 0xB5 */
    unsigned char NeedCheck; /* 0xB6 */
    int fd; /* 0xB8 */
    unsigned char pad_BC[0x4];
    struct sceMcTblGetDir IconSysTable; /* 0xC0 */
    unsigned int FindDirNum; /* 0x100 */
    unsigned int FindDirCurr; /* 0x104 */
    struct sceMcTblGetDir *pFindDirTable; /* 0x108 */
    unsigned int FindFileNum; /* 0x10C */
    struct sceMcTblGetDir *pFindFileTable; /* 0x110 */
    struct SYSMD_FILEINFO *aFileInfo; /* 0x114 */
    unsigned int FileInfoNum; /* 0x118 */
    unsigned char pad_11C[0x24];
};
struct SMD_ICON { /* 0x50 bytes */
    unsigned int ValidFlag; /* 0x0 */
    char Name[64]; /* 0x4 */
    unsigned int Size; /* 0x44 */
    void *pBuff; /* 0x48 */
    int BackReadId; /* 0x4C */
};
struct SMD_DIR { /* 0x528 bytes */
    unsigned char ValidFlag; /* 0x0 */
    unsigned char UseTitleNo; /* 0x1 */
    unsigned char pad[2]; /* 0x2 */
    char Name[32]; /* 0x4 */
    struct SMD_ICON aIcon[4]; /* 0x24 */
    struct sceMcIconSys IconSys; /* 0x164 */
};
struct SMD_OBJ { /* 0xD00 bytes */
    struct SMD_DEVMC DevMc; /* 0x0 */
    struct SMD_DEVBB DevBb; /* 0x140 */
    enum SYSMD_DEVKIND DevKind; /* 0x1F0 */
    struct SYSMD_DEVINFO DevInfo; /* 0x1F4 */
    struct SMD_DIR Dir[2]; /* 0x2A4 */
    unsigned char pad_CF4[0xC];
};
struct SYSMD_ICON_TITLE { /* 0x42 bytes */
    char Upper[33]; /* 0x0 */
    char Lower[33]; /* 0x21 */
};
struct SYSMD_SAVEINFO { /* 0x8 bytes */
    unsigned int DataNo; /* 0x0 */
    unsigned int Size; /* 0x4 */
};
enum SMD_SUBRET {
    SMD_SUBRET_RUN = 0,
    SMD_SUBRET_SUCCESS = 1,
    SMD_SUBRET_EXIST = 2,
    SMD_SUBRET_ERROR = 3,
};
struct SYSMD_ICON_BG { /* 0x44 bytes */
    unsigned char TransRate; /* 0x0 */
    int Color[4][4]; /* 0x4 */
};
struct _M_AP_CAP { /* 0x30 bytes */
    signed char MainStep; /* 0x0 */
    signed char SubStep; /* 0x1 */
    signed char Dummy1; /* 0x2 */
    signed char Dummy2; /* 0x3 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR CAPOrigin; /* 0x10 */
    struct DZS_VECTOR CAPBorder; /* 0x20 */
};
struct _M_AP_CHANGE_ANGLE { /* 0x30 bytes */
    signed char MainStep; /* 0x0 */
    signed char SubStep; /* 0x1 */
    signed char KeepStep; /* 0x2 */
    signed char MakeInputStep; /* 0x3 */
    float AimAngle; /* 0x4 */
    float CurrAngle; /* 0x8 */
    float BeginAngle; /* 0xC */
    float DiffAngle; /* 0x10 */
    float MoveAngle; /* 0x14 */
    float Sign; /* 0x18 */
    float ChangeRate; /* 0x1C */
    short InputIncFrame; /* 0x20 */
    short InputConstFrame; /* 0x22 */
    short InputDecFrame; /* 0x24 */
    float InputAbs; /* 0x28 */
    float Input; /* 0x2C */
};
struct _M_AP_CHANGE_SPEED { /* 0x20 bytes */
    signed char MainStep; /* 0x0 */
    signed char SubStep; /* 0x1 */
    signed char KeepStep; /* 0x2 */
    signed char MakeInputStep; /* 0x3 */
    float MaxSpeed; /* 0x4 */
    float PowerRate; /* 0x8 */
    float LowPowerRateLim; /* 0xC */
    float ChangeRate; /* 0x10 */
    float AimPowerRate; /* 0x14 */
    float AimSpeed; /* 0x18 */
    float Brake; /* 0x1C */
};
struct _M_AP_FCS { /* 0xC bytes */
    void *AimPtr; /* 0x0 */
    float Distance; /* 0x4 */
    float Angle; /* 0x8 */
};
struct _M_AUTO_PILOT { /* 0x1F0 bytes */
    struct _M_AP_FCS APFcs[4]; /* 0x0 */
    struct JOY_A APJoyA; /* 0x30 */
    short GunInterval; /* 0x3A */
    short MissileInterval; /* 0x3C */
    unsigned int EngageFlag; /* 0x40 */
    short Mission; /* 0x44 */
    short MainStep; /* 0x46 */
    short Action; /* 0x48 */
    short ActionStep; /* 0x4A */
    unsigned char pad_4C[0x4];
    struct DZS_VECTOR DefaultPosition; /* 0x50 */
    int Direction; /* 0x60 */
    struct _M_AP_CHANGE_ANGLE Aileron; /* 0x64 */
    struct _M_AP_CHANGE_ANGLE Elevator; /* 0x94 */
    struct _M_AP_CHANGE_ANGLE Rudder; /* 0xC4 */
    struct _M_AP_CHANGE_SPEED Speed; /* 0xF4 */
    unsigned char pad_114[0xC];
    struct _M_AP_CAP CAP; /* 0x120 */
    struct _M_FLIGHTPATH_DATA *FlightPathPtr; /* 0x150 */
    struct _M_RELATIVE_PATH_DATA *RelativePathPtr; /* 0x154 */
    int PlayFrame; /* 0x158 */
    short IsEnemy; /* 0x15C */
    short DestroyTargetEnable; /* 0x15E */
    int iFreeWork[16]; /* 0x160 */
    float fFreeWork[16]; /* 0x1A0 */
    float fPlayTime; /* 0x1E0 */
    unsigned char pad_1E4[0xC];
};
struct _AIRCRAFT_W { /* 0x890 bytes */
    struct OBJ_CORE c; /* 0x0 */
    float Speed; /* 0xD0 */
    float Vmag; /* 0xD4 */
    unsigned char pad_D8[0x8];
    struct DZS_VECTOR Sg; /* 0xE0 */
    struct DZS_VECTOR Cg; /* 0xF0 */
    float Roll; /* 0x100 */
    float Pitch; /* 0x104 */
    float Yaw; /* 0x108 */
    float Roll_v; /* 0x10C */
    float Pitch_v; /* 0x110 */
    float Yaw_v; /* 0x114 */
    float AOA; /* 0x118 */
    float AOSS; /* 0x11C */
    struct DZS_VECTOR dir_trans_l; /* 0x120 */
    struct JOY_A *JoyAPtr; /* 0x130 */
    signed char CTRL_Type; /* 0x134 */
    signed char RudderPedal; /* 0x135 */
    signed char ControlStickX; /* 0x136 */
    signed char ControlStickY; /* 0x137 */
    float Ele; /* 0x138 */
    float Ail; /* 0x13C */
    float Rud; /* 0x140 */
    float Ele2; /* 0x144 */
    float Ail2; /* 0x148 */
    float Rud2; /* 0x14C */
    float Ele3; /* 0x150 */
    float Ail3; /* 0x154 */
    float Rud3; /* 0x158 */
    float Nozzle; /* 0x15C */
    short SpeedBrake; /* 0x160 */
    float SpeedBrakeRate; /* 0x164 */
    int ThrottleMark; /* 0x168 */
    int Throttle; /* 0x16C */
    float Power; /* 0x170 */
    float Thrust; /* 0x174 */
    float MaxDryThrust; /* 0x178 */
    float MaxABThrust; /* 0x17C */
    float MaxABPartThrust; /* 0x180 */
    float MachNumber; /* 0x184 */
    float RotSpeed; /* 0x188 */
    signed char AfterburnerPre; /* 0x18C */
    signed char AfterburnerCurr; /* 0x18D */
    signed char AfterburnerFlag; /* 0x18E */
    signed char StallPre; /* 0x18F */
    signed char StallCurr; /* 0x190 */
    signed char StallFlag; /* 0x191 */
    float StallV; /* 0x194 */
    float Mach1; /* 0x198 */
    float Rho; /* 0x19C */
    float RhoRatio; /* 0x1A0 */
    short life; /* 0x1A4 */
    signed char Stealth; /* 0x1A6 */
    unsigned char WeaponEquip; /* 0x1A7 */
    unsigned char Id; /* 0x1A8 */
    unsigned char TexId; /* 0x1A9 */
    unsigned char objectClass; /* 0x1AA */
    unsigned char status; /* 0x1AB */
    unsigned char Category; /* 0x1AC */
    unsigned char Pilot; /* 0x1AD */
    unsigned char ImpactArms; /* 0x1AE */
    unsigned char IsLockedOn; /* 0x1AF */
    unsigned short IsShootMissile; /* 0x1B0 */
    unsigned char IsShootByPlayer; /* 0x1B2 */
    unsigned char Index; /* 0x1B3 */
    signed char GunPos; /* 0x1B4 */
    signed char GunPosMax; /* 0x1B5 */
    float gun_muzzle_v; /* 0x1B8 */
    unsigned char pad_1BC[0x4];
    struct DZS_VECTOR GunPosition[2]; /* 0x1C0 */
    short Missile; /* 0x1E0 */
    signed char MissileHPNum; /* 0x1E2 */
    signed char MissileNum; /* 0x1E3 */
    unsigned char MissileHP; /* 0x1E4 */
    unsigned char ReloadMissileHP; /* 0x1E5 */
    signed char ReloadMissileTimer[6]; /* 0x1E6 */
    unsigned char pad_1EC[0x4];
    struct DZS_VECTOR MissilePosition[6]; /* 0x1F0 */
    short Weapon; /* 0x250 */
    signed char WeaponHPNum; /* 0x252 */
    signed char WeaponNum; /* 0x253 */
    unsigned char WeaponHP; /* 0x254 */
    unsigned char ReloadWeaponHP; /* 0x255 */
    signed char ReloadWeaponTimer[6]; /* 0x256 */
    unsigned char pad_25C[0x4];
    struct DZS_VECTOR WeaponPosition[6]; /* 0x260 */
    float distance; /* 0x2C0 */
    float xzPlaneDistance; /* 0x2C4 */
    float Angle; /* 0x2C8 */
    float lock_on_dist[3]; /* 0x2CC */
    struct _M_ACSPEC *ACSpecPtr; /* 0x2D8 */
    unsigned char pad_2DC[0x4];
    struct DZS_VECTOR HitPoint[5]; /* 0x2E0 */
    float HitR; /* 0x330 */
    float AspectRatio; /* 0x334 */
    float MaxSpeed; /* 0x338 */
    float WingArea; /* 0x33C */
    float Weight; /* 0x340 */
    float WingHalfSpan; /* 0x344 */
    float sx_coeff; /* 0x348 */
    float Ixx; /* 0x34C */
    float Iyy; /* 0x350 */
    float Izz; /* 0x354 */
    float Clda; /* 0x358 */
    float Cldr; /* 0x35C */
    float Clp; /* 0x360 */
    float Cmq; /* 0x364 */
    float Cnr; /* 0x368 */
    float c_p; /* 0x36C */
    float c_q; /* 0x370 */
    float c_r; /* 0x374 */
    float es_pitch; /* 0x378 */
    float es_roll; /* 0x37C */
    float es_yaw; /* 0x380 */
    float es_delay; /* 0x384 */
    float quickly_roll; /* 0x388 */
    float quickly_pitch; /* 0x38C */
    float quickly_yaw; /* 0x390 */
    signed char turnover_f; /* 0x394 */
    signed char cf_step; /* 0x395 */
    short ThrustNum; /* 0x396 */
    unsigned char pad_398[0x8];
    struct _M_AUTO_PILOT AP; /* 0x3A0 */
    int iFreeWork[16]; /* 0x590 */
    float fFreeWork[16]; /* 0x5D0 */
    signed char vapor_f; /* 0x610 */
    signed char vapor_end_f; /* 0x611 */
    signed char vortex_f; /* 0x612 */
    signed char vortex_end_f; /* 0x613 */
    float vapor_density; /* 0x614 */
    float vapor_density_prev; /* 0x618 */
    float vortex_density; /* 0x61C */
    float vortex_density_prev; /* 0x620 */
    unsigned char pad_624[0xC];
    struct DZS_VECTOR VaporPosition[2]; /* 0x630 */
    struct DZS_VECTOR VortexPosition[4]; /* 0x650 */
    void *EffectObjectPtr; /* 0x690 */
    int SpaceVapor; /* 0x694 */
    int (*ACMove)(); /* 0x698 */
    void (*PadManage)(); /* 0x69C */
    void (*PartsControlPtr)(); /* 0x6A0 */
    void (*SetPatsAnglePtr)(); /* 0x6A4 */
    struct F_AC_MODEL *ACModelPtr; /* 0x6A8 */
    struct F_AC_TEX *ACTexPtr; /* 0x6AC */
    struct F_AC_TEX *ACReductionTexPtr; /* 0x6B0 */
    struct F_BOOSTER_MODEL *BoosterModelPtr; /* 0x6B4 */
    struct F_AC_TEX *BoosterTexPtr; /* 0x6B8 */
    short ReductionModelType; /* 0x6BC */
    short VGWingType; /* 0x6BE */
    float *VGAnglePtr; /* 0x6C0 */
    unsigned char pad_6C4[0xC];
    float NozzleMatrix[4][16]; /* 0x6D0 */
    float AngleAIL[2]; /* 0x7D0 */
    float AngleELE[2]; /* 0x7D8 */
    float AngleRUD[3]; /* 0x7E0 */
    float AngleCND[3]; /* 0x7EC */
    float AngleFLP[3]; /* 0x7F8 */
    float AngleAIRB[4]; /* 0x804 */
    float AngleMBAY[6]; /* 0x814 */
    float AngleJACK[2]; /* 0x82C */
    float AngleVNOZ[7]; /* 0x834 */
    float AngleNOZ[6]; /* 0x850 */
    float AngleVWNG; /* 0x868 */
    float AnglePROP[4]; /* 0x86C */
    float NozzleOpenRate; /* 0x87C */
    float AngleSPBAY[2]; /* 0x880 */
    unsigned char pad_888[0x8];
};
struct _F_OBJROOT { /* 0xC bytes */
    struct high_object *obj; /* 0x0 */
    struct _F_OBJROOT *next; /* 0x4 */
    unsigned char flagUsed; /* 0x8 */
    unsigned char dummy[3]; /* 0x9 */
};
struct F_REDUCT_COLLISION_NORMAL { /* 0xC bytes */
    int num; /* 0x0 */
    struct DZS_VECTOR *p; /* 0x4 */
    struct DZS_VECTOR *n; /* 0x8 */
};
struct F_AC_TEX { /* 0x14 bytes */
    struct DZS_TEXINFO *texInfo; /* 0x0 */
    struct DZS_TEXNAME *texname; /* 0x4 */
    struct DZS_TEXLIST texlist; /* 0x8 */
    struct DZS_TEXLIST *texp; /* 0x10 */
};
struct F_NOZZLE { /* 0xC bytes */
    unsigned int *indexList; /* 0x0 */
    unsigned int indexNum; /* 0x4 */
    struct DZS_VECTOR *vertex; /* 0x8 */
};
struct F_AC_MODEL { /* 0x6A0 bytes */
    unsigned int objCode; /* 0x0 */
    struct high_object *objp; /* 0x4 */
    signed char *buf; /* 0x8 */
    signed char *bufNozzle; /* 0xC */
    signed char *bufPropeller; /* 0x10 */
    signed char *bufCockpit; /* 0x14 */
    signed char *bufReduct; /* 0x18 */
    signed char *bufReductMiddle; /* 0x1C */
    signed char *bufReductClose; /* 0x20 */
    signed char *bufMissile; /* 0x24 */
    signed char *bufWeapon; /* 0x28 */
    signed char *bufTank[4]; /* 0x2C */
    struct high_object *parts[54]; /* 0x3C */
    struct DZS_LOW_OBJECT *propeller; /* 0x114 */
    struct DZS_LOW_OBJECT *cockpit; /* 0x118 */
    struct DZS_LOW_OBJECT *reduct; /* 0x11C */
    struct DZS_LOW_OBJECT *reductMiddle; /* 0x120 */
    struct DZS_LOW_OBJECT *reductClose; /* 0x124 */
    struct DZS_LOW_OBJECT *missile; /* 0x128 */
    struct DZS_LOW_OBJECT *weapon; /* 0x12C */
    struct DZS_LOW_OBJECT *tank[4]; /* 0x130 */
    struct high_object *evalMissile[6]; /* 0x140 */
    struct high_object *evalPylon[6]; /* 0x158 */
    struct high_object *evalTank[4]; /* 0x170 */
    struct high_object *evalSWP[6]; /* 0x180 */
    struct high_object *evalSWPPylon[2]; /* 0x198 */
    struct high_object *evalCanopy[3]; /* 0x1A0 */
    struct high_object *evalLight[7]; /* 0x1AC */
    unsigned int drawFlagMissile[6]; /* 0x1C8 */
    unsigned int drawFlagSWP[6]; /* 0x1E0 */
    unsigned char pad_1F8[0x8];
    struct DZS_VECTOR posHit[5]; /* 0x200 */
    struct DZS_VECTOR posGun[2]; /* 0x250 */
    struct DZS_VECTOR posMissile[6]; /* 0x270 */
    struct DZS_VECTOR posWeapon[6]; /* 0x2D0 */
    struct DZS_VECTOR posBurner[4]; /* 0x330 */
    struct DZS_VECTOR posWingCloud[2]; /* 0x370 */
    struct DZS_VECTOR posVortex[4]; /* 0x390 */
    struct DZS_VECTOR posVgwPivot[2]; /* 0x3D0 */
    struct DZS_VECTOR posBooster[1]; /* 0x3F0 */
    signed char partsNum[15]; /* 0x400 */
    signed char numGun; /* 0x40F */
    signed char numMissile; /* 0x410 */
    signed char numTank; /* 0x411 */
    signed char numSwp; /* 0x412 */
    signed char numBurner; /* 0x413 */
    signed char numPylon; /* 0x414 */
    signed char numSWPPylon; /* 0x415 */
    signed char numLight; /* 0x416 */
    signed char padd[2]; /* 0x417 */
    struct _F_OBJROOT *rootHit[5]; /* 0x41C */
    struct _F_OBJROOT *rootMissile[6]; /* 0x430 */
    struct _F_OBJROOT *rootWeapon[6]; /* 0x448 */
    struct _F_OBJROOT *rootVortex[4]; /* 0x460 */
    struct _F_OBJROOT *rootWingCloud[2]; /* 0x470 */
    float maxAngleAirBrake[4]; /* 0x478 */
    struct F_AC_TEX cockpitTexW; /* 0x488 */
    struct F_COCKPIT_W *cockpitW; /* 0x49C */
    float rModel; /* 0x4A0 */
    float maxY; /* 0x4A4 */
    float minY; /* 0x4A8 */
    unsigned char pad_4AC[0x4];
    struct DZS_VECTOR scaleBurner[4]; /* 0x4B0 */
    struct DZS_VECTOR offBurner[4]; /* 0x4F0 */
    struct _NOZZLE_HEAD *nozHead; /* 0x530 */
    struct F_NOZZLE nozData[6]; /* 0x534 */
    unsigned char pad_57C[0x4];
    float nozMatrix[4][16]; /* 0x580 */
    struct F_COMBINED_AC_VERTEX_BUFFER *combinedACVerBuf[4]; /* 0x680 */
    struct F_REDUCT_COLLISION_NORMAL *normalReduct; /* 0x690 */
    struct F_REDUCT_COLLISION_NORMAL *normalMiddle; /* 0x694 */
    struct F_REDUCT_COLLISION_NORMAL *normalClose; /* 0x698 */
    unsigned char pad_69C[0x4];
};
struct F_BOOSTER_MODEL { /* 0x110 bytes */
    signed char *buf; /* 0x0 */
    signed char *bufReduct; /* 0x4 */
    struct high_object *objp; /* 0x8 */
    struct DZS_LOW_OBJECT *reduct; /* 0xC */
    struct high_object *spBay[2]; /* 0x10 */
    struct high_object *spBurn[2]; /* 0x18 */
    struct DZS_VECTOR posSPMissile[2]; /* 0x20 */
    struct DZS_VECTOR posSPBomb[2]; /* 0x40 */
    struct DZS_VECTOR posSPBurner[2]; /* 0x60 */
    struct DZS_VECTOR posSPSide[4]; /* 0x80 */
    struct DZS_VECTOR posSPGun[2]; /* 0xC0 */
    signed char numSPBay; /* 0xE0 */
    signed char numSPMissile; /* 0xE1 */
    signed char numSPBomb; /* 0xE2 */
    signed char numSPBurner; /* 0xE3 */
    signed char numSPSide; /* 0xE4 */
    signed char numSPGun; /* 0xE5 */
    signed char padd[2]; /* 0xE6 */
    unsigned char pad_E8[0x8];
    struct DZS_VECTOR scaleSPBurner[2]; /* 0xF0 */
};
struct F_COCKPIT_W { /* 0x2C bytes */
    struct DZS_LOW_MODEL **modelOpaque; /* 0x0 */
    struct DZS_LOW_MODEL **modelTranslucence[3]; /* 0x4 */
    int numOpaque; /* 0x10 */
    int numTranslucence[3]; /* 0x14 */
    struct DZS_MODELPRIM *primTranslucence[3]; /* 0x20 */
};
struct _M_ACSPEC { /* 0x84 bytes */
    char *ShortName; /* 0x0 */
    char *MiddleName; /* 0x4 */
    char *LongName; /* 0x8 */
    int Type; /* 0xC */
    int Stealth; /* 0x10 */
    int SpecFlag; /* 0x14 */
    int Pilot; /* 0x18 */
    float Weight; /* 0x1C */
    float MaxABThrust; /* 0x20 */
    float MaxDryThrust; /* 0x24 */
    float WingSpan; /* 0x28 */
    float WingArea; /* 0x2C */
    float AspectRatio; /* 0x30 */
    float RollRate; /* 0x34 */
    float MaxSpeed; /* 0x38 */
    float Ixx; /* 0x3C */
    float Iyy; /* 0x40 */
    float Izz; /* 0x44 */
    float Clda; /* 0x48 */
    int Movility; /* 0x4C */
    int ModelFlag; /* 0x50 */
    int TuningFlag; /* 0x54 */
    int Life; /* 0x58 */
    int Credit; /* 0x5C */
    int Reward; /* 0x60 */
    int ScenarioNum; /* 0x64 */
    int ViewerNum; /* 0x68 */
    int EnemyLife; /* 0x6C */
    int GunKind; /* 0x70 */
    int MissileKind; /* 0x74 */
    int MissileNum; /* 0x78 */
    int WeaponKind; /* 0x7C */
    int WeaponNum; /* 0x80 */
};
struct _M_FLIGHTPATH_FRAMEDATA { /* 0x34 bytes */
    float MatrixData[12]; /* 0x0 */
    unsigned short Action; /* 0x30 */
    short ActionData; /* 0x32 */
};
struct _M_FLIGHTPATH_HEADER { /* 0xC bytes */
    float Version; /* 0x0 */
    unsigned char fps; /* 0x4 */
    unsigned char CheckSum; /* 0x5 */
    unsigned int TotalFrame; /* 0x8 */
};
struct _M_FLIGHTPATH_DATA { /* 0xFB5EC bytes */
    struct _M_FLIGHTPATH_HEADER Header; /* 0x0 */
    struct _M_FLIGHTPATH_FRAMEDATA Data[19800]; /* 0xC */
};
struct _M_RELATIVE_PATH_DATA { /* 0x18 bytes */
    float Roll_v; /* 0x0 */
    float Pitch_v; /* 0x4 */
    float Yaw_v; /* 0x8 */
    float Vx; /* 0xC */
    float Vy; /* 0x10 */
    float Vz; /* 0x14 */
};
struct _NOZZLE_VERT { /* 0xC bytes */
    unsigned int id; /* 0x0 */
    unsigned int num; /* 0x4 */
    unsigned int *indexList; /* 0x8 */
};
struct F_COMBINED_AC_VERTEX_BUFFER { /* 0x54 bytes */
    struct DZS_DRAWSETTING drawSetting; /* 0x0 */
    struct DZS_VBMEMLIST *vbMemList; /* 0x40 */
    int vertexNum; /* 0x44 */
    int lockStartIndex; /* 0x48 */
    struct DZS_FVF_PNT *vertex; /* 0x4C */
    struct DZS_FVF_PNT *pStart; /* 0x50 */
};
struct _NOZZLE_HEAD { /* 0x8 bytes */
    unsigned int num; /* 0x0 */
    struct _NOZZLE_VERT *nozzle; /* 0x4 */
};
enum F_PADEFFECT_KIND {
    F_PADEFF_GUN = 0,
    F_PADEFF_MISSILE = 1,
    F_PADEFF_DROP = 2,
    F_PADEFF_FLUTTER = 3,
    F_PADEFF_AIRBRAKE = 4,
    F_PADEFF_LOWALT = 5,
    F_PADEFF_BURNER = 6,
    F_PADEFF_HITGUN = 7,
    F_PADEFF_HITMISSILE = 8,
    F_PADEFF_DIE = 9,
    F_PADEFF_MULTIPURPOSE1 = 10,
    F_PADEFF_MULTIPURPOSE2 = 11,
    F_PADEFF_RESIST_N = 12,
    F_PADEFF_RESIST_S = 13,
    F_PADEFF_RESIST_E = 14,
    F_PADEFF_RESIST_W = 15,
    F_PADEFF_KINDNUM = 16,
    F_PADEFF_ALL = 17,
    F_PADEFF_PAUSE = 18,
};
struct _ThrustAngle { /* 0x10 bytes */
    float z; /* 0x0 */
    float y; /* 0x4 */
    float Angle; /* 0x8 */
    float Dummy; /* 0xC */
};
struct _M_MISSION_CONTROL { /* 0x220 bytes */
    float LowLimit; /* 0x0 */
    float HighLimit; /* 0x4 */
    unsigned char EnemyRetreat; /* 0x8 */
    unsigned char FriendRetreat; /* 0x9 */
    unsigned char IsBeFriendAWACS; /* 0xA */
    unsigned char IsBeEnemyAWACS; /* 0xB */
    unsigned char pad_C[0x4];
    struct DZS_VECTOR ExtraForce; /* 0x10 */
    int MissionControl[64]; /* 0x20 */
    void *MissionControlPtr[64]; /* 0x120 */
};
struct _COEFFICIENT { /* 0x18 bytes */
    float Lift; /* 0x0 */
    float Drag; /* 0x4 */
    float AOA; /* 0x8 */
    float AOSS; /* 0xC */
    float CM; /* 0x10 */
    float CN; /* 0x14 */
};
struct _M_WEAPONSPEC { /* 0x30 bytes */
    char *WeaponName; /* 0x0 */
    int IconType; /* 0x4 */
    int SeekerType; /* 0x8 */
    float DropTime; /* 0xC */
    float InitialRadius; /* 0x10 */
    float IncreaseSpeed; /* 0x14 */
    float LightenParam; /* 0x18 */
    float Power; /* 0x1C */
    float HomingRate; /* 0x20 */
    float HomingRange; /* 0x24 */
    float LockOnRange; /* 0x28 */
    int Credit; /* 0x2C */
};
enum F_BOOSTER_KIND {
    F_BOOSTER_KIND_0 = 0,
    F_BOOSTER_KIND_HOGE2 = 1,
    F_BOOSTER_KIND_HOGE3 = 2,
    F_BOOSTER_KIND_MAX = 3,
};
struct _M_AC_MODEL { /* 0x6B0 bytes */
    signed char ExistF; /* 0x0 */
    signed char LoadF; /* 0x1 */
    unsigned char ObjCode; /* 0x2 */
    signed char Dummy; /* 0x3 */
    unsigned char pad_4[0xC];
    struct F_AC_MODEL Model; /* 0x10 */
};
struct _M_AC_TEX { /* 0x18 bytes */
    signed char ExistF; /* 0x0 */
    signed char LoadF; /* 0x1 */
    unsigned char ObjCode; /* 0x2 */
    signed char TexKind; /* 0x3 */
    struct F_AC_TEX Texture; /* 0x4 */
};
struct _M_BOOSTER_MODEL { /* 0x120 bytes */
    signed char ExistF; /* 0x0 */
    signed char LoadF; /* 0x1 */
    enum F_BOOSTER_KIND BoosterID; /* 0x4 */
    signed char Dummy; /* 0x8 */
    unsigned char pad_9[0x7];
    struct F_BOOSTER_MODEL Model; /* 0x10 */
};
struct _M_BOOSTER_TEX { /* 0x20 bytes */
    signed char ExistF; /* 0x0 */
    signed char LoadF; /* 0x1 */
    enum F_BOOSTER_KIND BoosterID; /* 0x4 */
    signed char TexKind; /* 0x8 */
    struct F_AC_TEX Texture; /* 0xC */
};
struct _M_AC_SHOPDATA { /* 0x8 bytes */
    signed char AirToAir; /* 0x0 */
    signed char Speed; /* 0x1 */
    signed char Thrust; /* 0x2 */
    signed char AirToGround; /* 0x3 */
    signed char Defense; /* 0x4 */
    signed char Mobility; /* 0x5 */
    short LifeMax; /* 0x6 */
};
struct _M_CHARNAME { /* 0x10 bytes */
    char *ShortName; /* 0x0 */
    char *FullName; /* 0x4 */
    char *ShortName_j; /* 0x8 */
    char *FullName_j; /* 0xC */
};
struct _M_ { /* 0x8 bytes */
    int ACWorkIndex; /* 0x0 */
    int MissionControlIndex; /* 0x4 */
};
struct _M_INIT_AC_INFO { /* 0x20 bytes */
    struct DZS_VECTOR trans; /* 0x0 */
    float Speed; /* 0x10 */
    float Direction; /* 0x14 */
    short Pilot; /* 0x18 */
    short Id; /* 0x1A */
    int objectClass; /* 0x1C */
};
struct DZS_POINT2 { /* 0x8 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
};
struct _M_SEEKER { /* 0x40 bytes */
    short tgt_lock_on_step; /* 0x0 */
    short tgt_select; /* 0x2 */
    short tgt_curr_list; /* 0x4 */
    short tgt_curr_n; /* 0x6 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR TargetPos; /* 0x10 */
    struct DZS_POINT2 tgt_select_pos; /* 0x20 */
    struct DZS_POINT2 tgt_div_center; /* 0x28 */
    struct DZS_POINT2 tgt_lock_on_pos; /* 0x30 */
    float lock_on_hud_2d_dist; /* 0x38 */
    unsigned char pad_3C[0x4];
};
struct _OBJECT4RADAR { /* 0x8 bytes */
    short ObjectNum; /* 0x0 */
    float xzPlaneDistance; /* 0x4 */
};
struct _M_FCS_W { /* 0x5C80 bytes */
    signed char radar_range; /* 0x0 */
    signed char gun_site_disp_f; /* 0x1 */
    signed char gun_course_disp_f; /* 0x2 */
    signed char MultiLockMax; /* 0x3 */
    short tgt_list_n[9]; /* 0x4 */
    short tgt2_list_n[9]; /* 0x16 */
    short gun_heat_t; /* 0x28 */
    float radar_range_dist; /* 0x2C */
    short relative_speed; /* 0x30 */
    short lock_on_sd_step; /* 0x32 */
    short tgt_list[9][376]; /* 0x34 */
    float tgt_dist[9][376]; /* 0x1AA4 */
    struct DZS_POINT2 SeekVRate; /* 0x4F84 */
    unsigned char pad_4F8C[0x4];
    struct _M_SEEKER Seeker[6]; /* 0x4F90 */
    signed char WeaponKind; /* 0x5110 */
    signed char SelectedWeapon; /* 0x5111 */
    signed char MissileHPStatus; /* 0x5112 */
    signed char WeaponHPStatus; /* 0x5113 */
    struct _M_WEAPONSPEC *WeaponSpecPtr; /* 0x5114 */
    struct _M_MISSILESPEC *MissileSpecPtr; /* 0x5118 */
    struct _OBJECT4RADAR MostNearObject[4]; /* 0x511C */
    float xzPlaneDistance; /* 0x513C */
    short IsWingmanInRange; /* 0x5140 */
    struct DZS_POINT2 gun_site_pos; /* 0x5144 */
    struct DZS_POINT2 gun_course_pos[8]; /* 0x514C */
    int old_mtx_curr; /* 0x518C */
    float old_mtx[31][16]; /* 0x5190 */
    struct DZS_POINT2 p; /* 0x5950 */
    unsigned char pad_5958[0x8];
    float ViewMatrix[16]; /* 0x5960 */
    struct DZS_VECTOR HitPoint; /* 0x59A0 */
    struct DZS_VECTOR HitPoint2D; /* 0x59B0 */
    short BombUnableFlag; /* 0x59C0 */
    float Angle; /* 0x59C4 */
    int wobj_oya_list_n; /* 0x59C8 */
    short wobj_oya_list[336]; /* 0x59CC */
    struct _AIRCRAFT_W *AWPtr; /* 0x5C6C */
    struct world_object_info *WOIPtr; /* 0x5C70 */
    unsigned char pad_5C74[0xC];
};
struct _M_HIT_JUDGE_PARAM { /* 0x40 bytes */
    struct DZS_VECTOR Center; /* 0x0 */
    struct DZS_VECTOR Direction; /* 0x10 */
    float Angle; /* 0x20 */
    float Radius; /* 0x24 */
    float Length; /* 0x28 */
    float Speed; /* 0x2C */
    short Timer; /* 0x30 */
    short Type; /* 0x32 */
    unsigned char pad_34[0xC];
};
struct _MISSILE_W { /* 0x190 bytes */
    struct OBJ_CORE c; /* 0x0 */
    void *SpecPtr; /* 0xD0 */
    unsigned char pad_D4[0xC];
    struct _M_HIT_JUDGE_PARAM HitJudgeParam; /* 0xE0 */
    void *AimPtr; /* 0x120 */
    struct _AIRCRAFT_W *AWPtr; /* 0x124 */
    float Speed; /* 0x128 */
    float AimDistance; /* 0x12C */
    short Timer; /* 0x130 */
    short Power; /* 0x132 */
    signed char HP; /* 0x134 */
    signed char Type; /* 0x135 */
    signed char JudgeFlag; /* 0x136 */
    signed char AimFlag; /* 0x137 */
    float HomingRate; /* 0x138 */
    float DistanceToParent; /* 0x13C */
    struct DZS_VECTOR DummyThrough; /* 0x140 */
    void *EffectObjectPtr; /* 0x150 */
    int BurnerIndex; /* 0x154 */
    int EffectIndex; /* 0x158 */
    short EffectType; /* 0x15C */
    short ExploseType; /* 0x15E */
    struct DZS_VECTOR NormalVector; /* 0x160 */
    int iFreeWork[2]; /* 0x170 */
    float fFreeWork[2]; /* 0x178 */
    void (*MovePtr)(); /* 0x180 */
    struct DZS_LOW_OBJECT *MissileModelPtr; /* 0x184 */
    struct DZS_TEXLIST *MissileTexPtr; /* 0x188 */
    unsigned char pad_18C[0x4];
};
struct _GUN_W { /* 0x100 bytes */
    struct OBJ_CORE c; /* 0x0 */
    struct DZS_VECTOR TransPre; /* 0xD0 */
    float GunSpeed; /* 0xE0 */
    short AimFlag; /* 0xE4 */
    short LifeTime; /* 0xE6 */
    short Power; /* 0xE8 */
    struct _AIRCRAFT_W *AWPtr; /* 0xEC */
    void (*GunMove)(); /* 0xF0 */
    unsigned char pad_F4[0xC];
};
struct _M_VOICE_CONTROL { /* 0x6 bytes */
    unsigned char LockOnFlag; /* 0x0 */
    signed char LockOnNum; /* 0x1 */
    unsigned char CallFlag[4]; /* 0x2 */
};
struct M_AP_VOICE_CONTROLER { /* 0x4 bytes */
    unsigned char CallFlag[4]; /* 0x0 */
};
struct _M_GUNSPEC { /* 0x8 bytes */
    float MuzzleSpeed; /* 0x0 */
    int Power; /* 0x4 */
};
struct _M_GUN_ERROR { /* 0x8 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
};
struct _M_AC_HATCH_CONTROL { /* 0x1A bytes */
    signed char HatchStep[3]; /* 0x0 */
    signed char HatchTimer[3]; /* 0x3 */
    signed char JackStep[6]; /* 0x6 */
    signed char JackTimer[6]; /* 0xC */
    signed char HatchPos; /* 0x12 */
    signed char JackPos; /* 0x13 */
    signed char ArmStack[3]; /* 0x14 */
    signed char HP[3]; /* 0x17 */
};
struct _M_THUNDER_CROSS_OPTION { /* 0x100 bytes */
    struct OBJ_CORE c; /* 0x0 */
    float Omega; /* 0xD0 */
    unsigned char pad_D4[0xC];
    struct DZS_VECTOR PrePosition; /* 0xE0 */
    float Rate; /* 0xF0 */
    float Sign; /* 0xF4 */
    struct DZS_LOW_OBJECT *OptionModelPtr; /* 0xF8 */
    struct DZS_TEXLIST *OptionTexPtr; /* 0xFC */
};
struct _M_AP_CTRL { /* 0x14 bytes */
    char ACNum[4]; /* 0x0 */
    void (*WingmanMove)(); /* 0x4 */
    void (*FriendMove)(); /* 0x8 */
    void (*EnemyMove)(); /* 0xC */
    void (*PlaneMove)(); /* 0x10 */
};
struct _M_RELATIVE_PATH_HEADER { /* 0xC bytes */
    float Version; /* 0x0 */
    unsigned char fps; /* 0x4 */
    unsigned char CheckSum; /* 0x5 */
    unsigned int TotalFrame; /* 0x8 */
};
struct _M_RELATIVE_PATH { /* 0x7404C bytes */
    struct _M_RELATIVE_PATH_HEADER Header; /* 0x0 */
    struct _M_RELATIVE_PATH_DATA Data[19800]; /* 0xC */
};
struct _bgm_list { /* 0xC bytes */
    char *fn; /* 0x0 */
    int mode; /* 0x4 */
    int vol; /* 0x8 */
};
struct _visa_header { /* 0x28 bytes */
    char head[4]; /* 0x0 */
    int data_offset; /* 0x4 */
    int freq; /* 0x8 */
    int loop_start; /* 0xC */
    int loop_end; /* 0x10 */
    int int_size; /* 0x14 */
    int loop_flag; /* 0x18 */
    int bit; /* 0x1C */
    int ch; /* 0x20 */
    int format_type; /* 0x24 */
};
struct _Spu2Volume { /* 0x4 bytes */
    short left; /* 0x0 */
    short right; /* 0x2 */
};
struct _disc_work { /* 0xC bytes */
    char *file_name; /* 0x0 */
    int load_id; /* 0x4 */
    unsigned char *last_sec_buf; /* 0x8 */
};
struct _voice_stream_work { /* 0xCC bytes */
    int step[2]; /* 0x0 */
    int exec_flag; /* 0x8 */
    int play_flag[2]; /* 0xC */
    int preload_flag[2]; /* 0x14 */
    int play_index[2]; /* 0x1C */
    int pause_flag; /* 0x24 */
    void *iop_addr; /* 0x28 */
    void *tr0[2]; /* 0x2C */
    void *tr1[2]; /* 0x34 */
    unsigned int spu2_addr; /* 0x3C */
    int pos[2]; /* 0x40 */
    int rest[2]; /* 0x48 */
    int id[2]; /* 0x50 */
    struct _disc_work dw[2]; /* 0x58 */
    struct _Spu2Volume vol[2]; /* 0x70 */
    char fn[64]; /* 0x78 */
    int bufno[2]; /* 0xB8 */
    int play_bufno; /* 0xC0 */
    int top; /* 0xC4 */
    unsigned char stream_ch; /* 0xC8 */
    unsigned char l_slot; /* 0xC9 */
    unsigned char r_slot; /* 0xCA */
};
struct _se_list { /* 0x38 bytes */
    char *name; /* 0x0 */
    float vol_rate; /* 0x4 */
    char pcm_name[31]; /* 0x8 */
    int index; /* 0x28 */
    int category; /* 0x2C */
    int stereo_flag; /* 0x30 */
    int loop; /* 0x34 */
};
struct _bgm_work { /* 0x100 bytes */
    int pLock1; /* 0x0 */
    int dwLockSize1; /* 0x4 */
    int end_flag; /* 0x8 */
    int callback_step; /* 0xC */
    struct _disc_work dw; /* 0x10 */
    char file_name[64]; /* 0x1C */
    int file_size; /* 0x5C */
    int load_pos; /* 0x60 */
    int load_addr; /* 0x64 */
    int load_size; /* 0x68 */
    int csw; /* 0x6C */
    int speed; /* 0x70 */
    int chg; /* 0x74 */
    unsigned char *bgm_buf; /* 0x78 */
    int iop_addr; /* 0x7C */
    int buf_size; /* 0x80 */
    int read_size; /* 0x84 */
    int buf_no; /* 0x88 */
    unsigned char lch_voice; /* 0x8C */
    unsigned char rch_voice; /* 0x8D */
    unsigned int spu2_addr; /* 0x90 */
    unsigned char stream_ch; /* 0x94 */
    unsigned int tr_size; /* 0x98 */
    struct _visa_header vh; /* 0x9C */
    int vol_bak; /* 0xC4 */
    int pause_flag; /* 0xC8 */
    int play_flag; /* 0xCC */
    int preload_busy; /* 0xD0 */
    int pos; /* 0xD4 */
    int top; /* 0xD8 */
    int pos_a; /* 0xDC */
    int pos_b; /* 0xE0 */
    int flen; /* 0xE4 */
    int bgm_mode; /* 0xE8 */
    int loop_mode; /* 0xEC */
    int fade_flag; /* 0xF0 */
    int vol_tmp; /* 0xF4 */
    int fade_step; /* 0xF8 */
    int pause_mode; /* 0xFC */
};
struct _se_unit { /* 0x3C bytes */
    struct _slot_work *swp; /* 0x0 */
    int vno; /* 0x4 */
    int label; /* 0x8 */
    int offset; /* 0xC */
    int play_flag; /* 0x10 */
    int pause_flag; /* 0x14 */
    float vol; /* 0x18 */
    float pitch; /* 0x1C */
    struct _Spu2Volume vol_bak; /* 0x20 */
    float vol_rate; /* 0x24 */
    int freq_bak; /* 0x28 */
    int flag_3d; /* 0x2C */
    float d; /* 0x30 */
    struct _pl2_work *pl2p; /* 0x34 */
    int pos_set_flag; /* 0x38 */
};
struct CSEAircraft { /* 0x7B4 bytes */
    struct _se_unit se[32]; /* 0x0 */
    int pause_flag; /* 0x780 */
    int gun_on_flag; /* 0x784 */
    int missile_work; /* 0x788 */
    int jet_flag; /* 0x78C */
    int aftbun_flag; /* 0x790 */
    int tunnel_flag; /* 0x794 */
    int fade_flag; /* 0x798 */
    int caution_sw[3]; /* 0x79C */
    float caution_count[3]; /* 0x7A8 */
};
struct _slot_work { /* 0x1C bytes */
    int core0_mask; /* 0x0 */
    int core1_mask; /* 0x4 */
    int mask_num; /* 0x8 */
    int vno; /* 0xC */
    int last_vno1; /* 0x10 */
    int last_vno2; /* 0x14 */
    int core_bit; /* 0x18 */
};
struct CSEAttack { /* 0x27C bytes */
    struct _se_unit se[10]; /* 0x0 */
    int pause_flag; /* 0x258 */
    int lockon_wait; /* 0x25C */
    int lockon_step; /* 0x260 */
    int lockon_program; /* 0x264 */
    int count_end_change_flag; /* 0x268 */
    int fade_flag; /* 0x26C */
    int af_2d_flag; /* 0x270 */
    int caution_count; /* 0x274 */
    int warning_count; /* 0x278 */
};
struct CSEField { /* 0x534 bytes */
    struct _se_unit se[22]; /* 0x0 */
    int pause_flag; /* 0x528 */
    int fade_flag; /* 0x52C */
    int exp_count; /* 0x530 */
};
struct _sd_struct_work { /* 0xA0 bytes */
    int sound_se_lvl; /* 0x0 */
    int sound_bgm_lvl; /* 0x4 */
    int sound_voi_lvl; /* 0x8 */
    int sound_movie_lvl; /* 0xC */
    int sound_mode; /* 0x10 */
    int headphone; /* 0x14 */
    int dolby_digital_sw; /* 0x18 */
    int stereo_sw; /* 0x1C */
    int pl2_sw; /* 0x20 */
    int se_max; /* 0x24 */
    unsigned long play_core; /* 0x28 */
    unsigned char pad_2C[0x4];
    char slot_status[48]; /* 0x30 */
    int master_vol; /* 0x60 */
    float se3d_gain; /* 0x64 */
    unsigned char pad_68[0x8];
    struct DZS_VECTOR camera_v; /* 0x70 */
    int server_sw; /* 0x80 */
    int bgm_sw; /* 0x84 */
    int se_sw; /* 0x88 */
    int voice_sw; /* 0x8C */
    int pause_flag; /* 0x90 */
    int voice_type; /* 0x94 */
    int lang; /* 0x98 */
    unsigned char pad_9C[0x4];
};
struct _pl2_work { /* 0x50 bytes */
    float d; /* 0x0 */
    float mute_dist; /* 0x4 */
    float dist_offset; /* 0x8 */
    float rad; /* 0xC */
    float pitch; /* 0x10 */
    float d_bak; /* 0x14 */
    float v; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct DZS_VECTOR pos; /* 0x20 */
    struct DZS_VECTOR vel; /* 0x30 */
    float vol_l; /* 0x40 */
    float vol_r; /* 0x44 */
    int doppler_effect; /* 0x48 */
    unsigned char pad_4C[0x4];
};
struct CSEMission { /* 0x260 bytes */
    struct _se_unit se[10]; /* 0x0 */
    int pause_flag; /* 0x258 */
    int fade_flag; /* 0x25C */
};
struct _SDTICKMODE { /* 0x8 bytes */
    int mode; /* 0x0 */
    int usec; /* 0x4 */
};
struct _SDSETMVOL { /* 0x8 bytes */
    int left; /* 0x0 */
    int right; /* 0x4 */
};
struct _SDSETREVPARAM { /* 0x8 bytes */
    int type; /* 0x0 */
    int depth; /* 0x4 */
};
struct _SDREVSW { /* 0xC bytes */
    int mode; /* 0x0 */
    int core; /* 0x4 */
    int bit; /* 0x8 */
};
struct _SDSETSPDIFMODE { /* 0x4 bytes */
    int mode; /* 0x0 */
};
struct _SDVOLINTSW { /* 0xC bytes */
    int mode; /* 0x0 */
    int core; /* 0x4 */
    int bit; /* 0x8 */
};
struct _Spu2VoiceAttr { /* 0x30 bytes */
    short core; /* 0x0 */
    short vno; /* 0x2 */
    unsigned int mask; /* 0x4 */
    struct _Spu2Volume volume; /* 0x8 */
    unsigned short pitch; /* 0xC */
    unsigned short note; /* 0xE */
    unsigned short sample_note; /* 0x10 */
    unsigned short pad; /* 0x12 */
    unsigned int addr; /* 0x14 */
    unsigned int loop; /* 0x18 */
    unsigned short sl; /* 0x1C */
    unsigned short dr; /* 0x1E */
    unsigned short ar; /* 0x20 */
    unsigned short a_mode; /* 0x22 */
    unsigned short rr; /* 0x24 */
    unsigned short r_mode; /* 0x26 */
    unsigned short sr; /* 0x28 */
    unsigned short s_mode; /* 0x2A */
    unsigned short adsr1; /* 0x2C */
    unsigned short adsr2; /* 0x2E */
};
struct _SDDELAYKEYSW { /* 0xC bytes */
    int mode; /* 0x0 */
    int core; /* 0x4 */
    int bit; /* 0x8 */
};
struct CAMERA_INFO { /* 0x180 bytes */
    struct DZS_VIEW view; /* 0x0 */
    float matrix[16]; /* 0x70 */
    float matrixYaw; /* 0xB0 */
    float matrixPitch; /* 0xB4 */
    float matrixRoll; /* 0xB8 */
    unsigned char pad_BC[0x4];
    struct DZS_VECTOR position; /* 0xC0 */
    struct DZS_VECTOR direction; /* 0xD0 */
    struct DZS_VECTOR move; /* 0xE0 */
    int kind; /* 0xF0 */
    unsigned int step; /* 0xF4 */
    float angle; /* 0xF8 */
    float perspectiveScale; /* 0xFC */
    float roll; /* 0x100 */
    int frame; /* 0x104 */
    struct _AIRCRAFT_W *pAircraft; /* 0x108 */
    struct OBJ_CORE *pCore[2]; /* 0x10C */
    float (*pMatrix)[16]; /* 0x114 */
    int flag; /* 0x118 */
    int motionFrame; /* 0x11C */
    int motionResult; /* 0x120 */
    int pathKind; /* 0x124 */
    float fw[4]; /* 0x128 */
    int sw[2]; /* 0x138 */
    unsigned int uw[2]; /* 0x140 */
    unsigned char pad_148[0x8];
    struct DZS_VECTOR pw[2]; /* 0x150 */
    struct DZS_VECTOR vw; /* 0x170 */
};
struct _SDSETVOICEATTR { /* 0x34 bytes */
    int size; /* 0x0 */
    struct _Spu2VoiceAttr attr[1]; /* 0x4 */
};
struct _sd_action_call_list { /* 0xC bytes */
    int act_status; /* 0x0 */
    char *act_status_name; /* 0x4 */
    int index; /* 0x8 */
};
struct _sd_operation_list { /* 0x10 bytes */
    int op_n; /* 0x0 */
    struct world_object_info *pInfo; /* 0x4 */
    int act_n; /* 0x8 */
    struct _sd_action_call_list *act_tbl; /* 0xC */
};
struct t_lazer_work { /* 0x130 bytes */
    int exist_f; /* 0x0 */
    int disp_f; /* 0x4 */
    struct STEP step; /* 0x8 */
    int Kind; /* 0xC */
    signed char Attribute; /* 0x10 */
    int HifFlag; /* 0x14 */
    int ShrinkFlag; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct DZS_VECTOR Trans; /* 0x20 */
    struct DZS_VECTOR Trans_v; /* 0x30 */
    struct DZS_VECTOR DirHeading; /* 0x40 */
    struct DZS_VECTOR TransEnd; /* 0x50 */
    struct DZS_VECTOR TransEndOld; /* 0x60 */
    struct DZS_VECTOR TransCenterForDraw; /* 0x70 */
    float Speed; /* 0x80 */
    int Life; /* 0x84 */
    float NowRadius; /* 0x88 */
    float Radius; /* 0x8C */
    float RadiusSpeed; /* 0x90 */
    float RadiusEndSpeed; /* 0x94 */
    float NowLength; /* 0x98 */
    float Length; /* 0x9C */
    int Power; /* 0xA0 */
    struct DZS_ARGB ColorARGB; /* 0xA4 */
    float fw[4]; /* 0xB4 */
    int sw[4]; /* 0xC4 */
    void (*special)(); /* 0xD4 */
    void *pData; /* 0xD8 */
    unsigned char pad_DC[0x4];
    float BaseMatrix[16]; /* 0xE0 */
    float MoveDistance; /* 0x120 */
    unsigned char pad_124[0xC];
};
struct _sd_watch_work { /* 0x2C bytes */
    void *wp[3]; /* 0x0 */
    float dist[3]; /* 0xC */
    float clip; /* 0x18 */
    int start_label; /* 0x1C */
    int ctrl_label; /* 0x20 */
    int stop_label; /* 0x24 */
    int num; /* 0x28 */
};
struct _sd_missile_work { /* 0xC bytes */
    void *addr; /* 0x0 */
    int type; /* 0x4 */
    int label; /* 0x8 */
};
struct _SDKEYSW { /* 0xC bytes */
    int mode; /* 0x0 */
    int core; /* 0x4 */
    int bit; /* 0x8 */
};
struct _voice_index_list { /* 0xC bytes */
    int jj; /* 0x0 */
    int je; /* 0x4 */
    int ue; /* 0x8 */
};
struct _MEMSTRINFO { /* 0x18 bytes */
    unsigned char *iopaddr; /* 0x0 */
    unsigned int iopsize; /* 0x4 */
    unsigned int spuaddr; /* 0x8 */
    unsigned int intrsize; /* 0xC */
    unsigned short freq; /* 0x10 */
    unsigned char lch; /* 0x12 */
    unsigned char rch; /* 0x13 */
    unsigned char dma; /* 0x14 */
    unsigned char ch; /* 0x15 */
    unsigned char pd0; /* 0x16 */
    unsigned char pd1; /* 0x17 */
};
struct _SDIOPINIT { /* 0x8 bytes */
    int iopbufsize; /* 0x0 */
    int version; /* 0x4 */
};
struct _SDTRANSCHK { /* 0x8 bytes */
    int mode; /* 0x0 */
    int option; /* 0x4 */
};
struct _SDEETOSPU { /* 0x18 bytes */
    int eeaddr; /* 0x0 */
    int iopaddr; /* 0x4 */
    int spuaddr; /* 0x8 */
    int size; /* 0xC */
    int iopsize; /* 0x10 */
    int ch; /* 0x14 */
};
struct _STREAMINFO { /* 0x10 bytes */
    unsigned int position0; /* 0x0 */
    unsigned int transSize0; /* 0x4 */
    unsigned int position1; /* 0x8 */
    unsigned int transSize1; /* 0xC */
};
struct _SDIOPTOSPU { /* 0x10 bytes */
    int iopaddr; /* 0x0 */
    int spuaddr; /* 0x4 */
    int size; /* 0x8 */
    int core; /* 0xC */
};
struct _SDEETOIOP { /* 0xC bytes */
    int eeaddr; /* 0x0 */
    int iopaddr; /* 0x4 */
    int size; /* 0x8 */
};
struct _data_header { /* 0x800 bytes */
    struct _visa_header vh; /* 0x0 */
    char dummy[2008]; /* 0x28 */
};
struct _Spu2Vol { /* 0x8 bytes */
    float l; /* 0x0 */
    float r; /* 0x4 */
};
struct _fade_work { /* 0x20 bytes */
    short core; /* 0x0 */
    short vno; /* 0x2 */
    int fade_flag; /* 0x4 */
    int fade_auto_flag; /* 0x8 */
    struct _Spu2Volume vol_bak; /* 0xC */
    struct _Spu2Vol vol_tmp; /* 0x10 */
    struct _Spu2Vol fade_step; /* 0x18 */
};
struct _table_info_ { /* 0x50 bytes */
    char label[32]; /* 0x0 */
    char wave[32]; /* 0x20 */
    float vol_rate; /* 0x40 */
    int category; /* 0x44 */
    int dummy0; /* 0x48 */
    int dummy1; /* 0x4C */
};
struct _vag_pack_headder_ { /* 0x5014 bytes */
    int vpkh; /* 0x0 */
    int size; /* 0x4 */
    int data_size; /* 0x8 */
    int table_n; /* 0xC */
    int num; /* 0x10 */
    struct _table_info_ tbl_info[256]; /* 0x14 */
    unsigned char info[0x1]; /* 0x5014 */
};
struct _vag_info_ { /* 0x30 bytes */
    char name[32]; /* 0x0 */
    int offset; /* 0x20 */
    int pitch; /* 0x24 */
    int loop_end; /* 0x28 */
    int stereo_flag; /* 0x2C */
};
struct _spu_data { /* 0x8 bytes */
    unsigned int addr; /* 0x0 */
    unsigned int pitch; /* 0x4 */
};
struct _vag_stream_pack_headder_chank_ { /* 0x10000 bytes */
    int vsph; /* 0x0 */
    unsigned short size; /* 0x4 */
    unsigned short num; /* 0x6 */
    int data_size; /* 0x8 */
    unsigned short pitch; /* 0xC */
    unsigned short freq; /* 0xE */
    int offset[16380]; /* 0x10 */
};
struct _set_list { /* 0x14 bytes */
    int index; /* 0x0 */
    int type; /* 0x4 */
    float clip; /* 0x8 */
    void *objp; /* 0xC */
    unsigned char used; /* 0x10 */
};
struct CLOUD_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct CLOUDOBJECT_WORK { /* 0xC bytes */
    int altitude; /* 0x0 */
    int iStartVertex; /* 0x4 */
    unsigned int hVBuffer; /* 0x8 */
};
struct CLOUDOBJECT_PARAMETER { /* 0x8 bytes */
    struct DZS_VECTOR *pvPosition; /* 0x0 */
    int altitude; /* 0x4 */
};
enum AEFFECTOBJECT_ATTIBUTE {
    AEFFECTOBJECT_ATTIBUTE_START = 0,
    AEFFOBJ_ATT_NORMAL = 0,
    AEFFOBJ_ATT_ENDURING = 1,
    AEFFECTOBJECT_ATTIBUTE_NUM = 2,
};
struct AEFFECTOBJECT { /* 0x0 bytes */
};
enum AEFFECTLAYER_TYPE {
    AEFFECTLAYER_TYPE_START = 0,
    AEFFECTLT_BACKGROUND = 0,
    AEFFECTLT_SORTING = 1,
    AEFFECTLT_FOREGROUND = 2,
    AEFFECTLAYER_TYPE_NUM = 3,
};
enum AEFFECTOBJECTTYPE {
    AEFFECTOBJECTTYPE_BEGIN = 0,
    AEFFOT_TORNADO_SYS = 1,
    AEFFOT_TORNADO = 2,
    AEFFOT_VAPOR_LINE = 3,
    AEFFOT_MISSILE_SMOKE_LIGHT = 4,
    AEFFOT_MISSILE_BURNER = 5,
    AEFFOT_MISSILE_SMOKE = 6,
    AEFFOT_MISSILE_SMOKE_OBJECT = 7,
    AEFFOT_HOMING_LASER = 8,
    AEFFOT_SPACE_BURNER_LINE = 9,
    AEFFOT_SMOKE_EMITTER = 10,
    AEFFOT_CLOUD_OBJECT = 11,
    AEFFOT_EXPLOSION = 12,
    AEFFOT_EXPLOSION_NAPALM_SMOKE = 13,
    AEFFOT_EXPLOSION_NAPALM = 14,
    AEFFOT_EXPLOSION_CLUSTER = 15,
    AEFFOT_EXPLOSION_SMOKE = 16,
    AEFFOT_EXPLOSION_FRAGMENT = 17,
    AEFFOT_EXPLOSION_FLAME = 18,
    AEFFOT_EXPLOSION_PARTICLE = 19,
    AEFFOT_EXPLOSION_SPARK = 20,
    AEFFOT_EXPLOSION_FLASH = 21,
    AEFFOT_EXPLOSION_SHOCK_WAVE = 22,
    AEFFOT_EXPLOSION_SHOCK_WAVE_SPHERE = 23,
    AEFFECTOBJECTTYPE_END = 24,
};
struct AEFFECTOBJECT_DEFINE { /* 0x20 bytes */
    enum AEFFECTOBJECTTYPE type; /* 0x0 */
    enum AEFFECTOBJECT_ATTIBUTE attribute; /* 0x4 */
    unsigned int sizeWork; /* 0x8 */
    enum AEFFECTLAYER_TYPE layer; /* 0xC */
    void (*construct)(); /* 0x10 */
    void (*destruct)(); /* 0x14 */
    void (*run)(); /* 0x18 */
    void (*draw)(); /* 0x1C */
};
struct CLOUD_COLOR_INFO { /* 0x40 bytes */
    int noMission; /* 0x0 */
    unsigned char pad_4[0xC];
    struct tagZXGFVF_COLOR aColor[3]; /* 0x10 */
};
struct CLOUDSYSTEMWORK { /* 0xC bytes */
    int aidxTexture[2]; /* 0x0 */
    unsigned int hVBuffer; /* 0x8 */
};
struct WORLD_ENVIRONMENT_DATA { /* 0x50 bytes */
    unsigned int altitudeKind; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR lightDirection; /* 0x10 */
    unsigned int lightAmbientColor[3]; /* 0x20 */
    unsigned int lightDiffuseColor[3]; /* 0x2C */
    unsigned int lightSpecularColor[3]; /* 0x38 */
    unsigned int fogColor; /* 0x44 */
    float fogNear; /* 0x48 */
    float fogFar; /* 0x4C */
};
struct ACOLOR { /* 0x10 bytes */
    float r; /* 0x0 */
    float g; /* 0x4 */
    float b; /* 0x8 */
    float a; /* 0xC */
};
struct ALTITUDE_PARAMETER { /* 0x30 bytes */
    struct DZS_VECTOR vLightDirection; /* 0x0 */
    struct ACOLOR color; /* 0x10 */
    float fPower; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct ADAZZLE_PARAMETER { /* 0x90 bytes */
    struct ALTITUDE_PARAMETER aAltitudeParameter[3]; /* 0x0 */
};
struct DAZZLE_WORK { /* 0xA0 bytes */
    struct ADAZZLE_PARAMETER parameter; /* 0x0 */
    unsigned int hVBuffer; /* 0x90 */
    unsigned char pad_94[0xC];
};
struct DAZZLE_VERTEX { /* 0x20 bytes */
    struct tagZXGFVF_XYZRWH position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
};
struct EFFECT_INFO_t { /* 0xC bytes */
    void (*initialize)(); /* 0x0 */
    void (*reset)(); /* 0x4 */
    void (*terminate)(); /* 0x8 */
};
enum ACLIPPING_TYPE {
    ACLIPT_NONE = 0,
    ACLIPT_NEAR_FAR = 1,
    ACLIPT_BOUNDING_SPHERE = 2,
};
struct ACLIPPINGINFO_BOUNDSPHERE { /* 0x20 bytes */
    struct DZS_VECTOR vCenter; /* 0x0 */
    float fRadius; /* 0x10 */
    unsigned char pad_14[0xC];
};
struct ACLIPPINGINFO { /* 0x20 bytes */
    struct ACLIPPINGINFO_BOUNDSPHERE bsphere; /* 0x0 */
};
struct ACLIPPING { /* 0x30 bytes */
    enum ACLIPPING_TYPE type; /* 0x0 */
    unsigned char pad_4[0xC];
    struct ACLIPPINGINFO info; /* 0x10 */
};
struct ACLIPPINGSYS { /* 0x60 bytes */
    struct DZS_VECTOR aViewVolumePlane[6]; /* 0x0 */
};
struct AEFFECTOBJECT_2 { /* 0x60 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct ACLIPPING clip; /* 0x10 */
    float fPriority; /* 0x40 */
    void *pProperty; /* 0x44 */
    enum AEFFECTOBJECTTYPE type; /* 0x48 */
    unsigned int flag; /* 0x4C */
    void (*run)(); /* 0x50 */
    void (*draw)(); /* 0x54 */
    void (*destruct)(); /* 0x58 */
    unsigned char pad_5C[0x4];
};
struct AEFFECTOBJECT_NODE { /* 0x80 bytes */
    struct tagZXLISTNODE zxnode; /* 0x0 */
    unsigned char pad_8[0x8];
    struct AEFFECTOBJECT_2 object; /* 0x10 */
    enum AEFFECTLAYER_TYPE layer; /* 0x70 */
    unsigned char pad_74[0xC];
};
struct AEFFECTMANAGER { /* 0x18030 bytes */
    struct AEFFECTOBJECT_NODE aObjNode[768]; /* 0x0 */
    struct tagZXLIST aListObjLayer[3]; /* 0x18000 */
    struct tagZXLIST listObjFree; /* 0x18018 */
    int numValidObj; /* 0x18020 */
    unsigned char pad_18024[0xC];
};
enum AEFFECTOBJECT_FLAG {
    AEFFOBJ_FLAG_REQUEST_KILL = 1,
    AEFFOBJ_FLAG_ENDURING = 2,
    AEFFECTOBJECT_FLAG_DEFAULT = 0,
    AEFFECTOBJECT_FLAG_ENDURING_DEFAULT = 2,
};
struct EXPLOSIONTASK_LIST { /* 0xC bytes */
    struct tagZXLIST listTask; /* 0x0 */
    int numTask; /* 0x8 */
};
enum EXPLOSIONTASK_TYPE {
    EXPLOSIONTASK_TYPE_START = 0,
    EXPTASK_FLAME = 0,
    EXPTASK_FLAME_NUCLEAR = 1,
    EXPTASK_SMOKE = 2,
    EXPTASK_SMOKE_NUCLEAR = 3,
    EXPTASK_FLASH = 4,
    EXPTASK_FLASH_FUEL_AIR = 5,
    EXPTASK_FLASH_NUCLEAR = 6,
    EXPTASK_FRAGMENT = 7,
    EXPTASK_SHOCK_WAVE = 8,
    EXPTASK_SHOCK_WAVE_FUEL_AIR = 9,
    EXPTASK_SHOCK_WAVE_SPHERE = 10,
    EXPTASK_PARTICLE = 11,
    EXPTASK_NAPALM = 12,
    EXPTASK_NAPALM_SMOKE = 13,
    EXPTASK_CLUSTER = 14,
    EXPTASK_SPARK = 15,
    EXPLOSIONTASK_TYPE_MAX = 16,
};
struct ALIFETIME { /* 0x8 bytes */
    float fMaxTime; /* 0x0 */
    float fTime; /* 0x4 */
};
struct EXPLOSIONTASK_PARAMETER { /* 0x10 bytes */
    struct DZS_VECTOR direction; /* 0x0 */
    float fRadius; /* 0x0 */
};
struct EXPLOSIONTASK { /* 0x40 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct tagZXLISTNODE node; /* 0x10 */
    enum EXPLOSIONTASK_TYPE type; /* 0x18 */
    struct ALIFETIME timer; /* 0x1C */
    unsigned char pad_24[0xC];
    struct EXPLOSIONTASK_PARAMETER parameter; /* 0x30 */
};
struct EXPLOSIONOBJ_WORK { /* 0xC bytes */
    struct EXPLOSIONTASK_LIST list; /* 0x0 */
};
struct EXPLOSIONTASK_INFO { /* 0x8 bytes */
    enum EXPLOSIONTASK_TYPE type; /* 0x0 */
    float fTime; /* 0x4 */
};
struct EXPLOSIONSYS_WORK { /* 0x10010 bytes */
    struct EXPLOSIONTASK aTask[1024]; /* 0x0 */
    struct tagZXLIST listFreeTask; /* 0x10000 */
    unsigned char pad_10008[0x8];
};
struct EXPLOSIONNAPALM_PARAMETER { /* 0x8 bytes */
    struct DZS_VECTOR *pvPosition; /* 0x0 */
    struct DZS_VECTOR *pvDirection; /* 0x4 */
};
struct APARTICLE_LIST { /* 0xC bytes */
    struct tagZXLIST listAliveParticle; /* 0x0 */
    int numAliveParticle; /* 0x8 */
};
struct APARTICLE { /* 0x50 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct DZS_VECTOR vVelocity; /* 0x10 */
    struct DZS_VECTOR vAcceleration; /* 0x20 */
    struct tagZXLISTNODE node; /* 0x30 */
    struct ALIFETIME lifetime; /* 0x38 */
    int id; /* 0x40 */
    unsigned char (*move)(); /* 0x44 */
    struct APARTICLE *pRefParticle; /* 0x48 */
    float fWork; /* 0x4C */
};
struct EXPLOSIONCLUSTEROBJ_WORK { /* 0x50 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct DZS_VECTOR direction; /* 0x10 */
    struct APARTICLE_LIST aParticle[2]; /* 0x20 */
    struct ALIFETIME lifetime; /* 0x38 */
    unsigned int hVBuffer; /* 0x40 */
    unsigned char pad_44[0xC];
};
enum AEXPLOSIONMODE {
    AEXPMODE_GROUND = 0,
    AEXPMODE_SPACE = 1,
    AEXPLOSIONMODE_MAX = 2,
};
struct EXPLOSIONCLUSTERSYS_WORK { /* 0xC bytes */
    int aidxTexture[2]; /* 0x0 */
    enum AEXPLOSIONMODE mode; /* 0x8 */
};
struct EXPLOSIONCLUSTEROBJ_PARAMETER { /* 0x8 bytes */
    struct DZS_VECTOR *pvPosition; /* 0x0 */
    struct DZS_VECTOR *pvDirection; /* 0x4 */
};
struct APARTICLE_DEFINE { /* 0x40 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct DZS_VECTOR vVelocity; /* 0x10 */
    struct DZS_VECTOR vAcceleration; /* 0x20 */
    int id; /* 0x30 */
    float fLifetime; /* 0x34 */
    unsigned char (*move)(); /* 0x38 */
    struct APARTICLE *pRefParticle; /* 0x3C */
};
struct EXPLOSIONFLAME_WORK { /* 0x1C bytes */
    struct APARTICLE_LIST aParticle[2]; /* 0x0 */
    unsigned int hVBuffer; /* 0x18 */
};
struct EXPLOSIONFLAMESYS_WORK { /* 0x28 bytes */
    int aidxTexture[2]; /* 0x0 */
    float afLifetime[2]; /* 0x8 */
    float afMaxSize[2]; /* 0x10 */
    float afMaxSizeNuclear[2]; /* 0x18 */
    float fBoundingSphereSize; /* 0x20 */
    float fBoundingSphereSizeNuclear; /* 0x24 */
};
enum FLASHTYPE {
    FLASHTYPE_NORMAL = 0,
    FLASHTYPE_FUELAIR = 1,
    FLASHTYPE_NUCLEAR = 2,
    FLASHTYPE_MAX = 3,
};
struct EXPLOSIONFLASH_UNIT { /* 0x30 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct tagZXLISTNODE node; /* 0x10 */
    struct ALIFETIME lifetime; /* 0x18 */
    int index; /* 0x20 */
    enum FLASHTYPE type; /* 0x24 */
    unsigned char pad_28[0x8];
};
struct EXPLOSIONFLASHOBJ_WORK { /* 0x620 bytes */
    struct EXPLOSIONFLASH_UNIT aUnit[32]; /* 0x0 */
    struct tagZXLIST listFreeUnit; /* 0x600 */
    struct tagZXLIST listAliveUnit; /* 0x608 */
    int numAliveUnit; /* 0x610 */
    unsigned int hVBuffer; /* 0x614 */
    int idxTexture; /* 0x618 */
    unsigned char pad_61C[0x4];
};
struct EXPLOSIONFRAGMENT_WORK { /* 0x30 bytes */
    struct DZS_VECTOR vVelocity; /* 0x0 */
    struct APARTICLE_LIST particle; /* 0x10 */
    struct ALIFETIME lifetime; /* 0x1C */
    unsigned int hVBuffer; /* 0x24 */
    unsigned char pad_28[0x8];
};
struct EXPLOSIONFRAGMENTSYS_WORK { /* 0x4 bytes */
    int idxTexture; /* 0x0 */
};
struct EXPLOSIONNAPALMSMOKEOBJ_WORK { /* 0x10 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    unsigned int hVBuffer; /* 0xC */
};
struct EXPLOSIONNAPALMOBJ_WORK { /* 0x40 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct DZS_VECTOR direction; /* 0x10 */
    struct APARTICLE_LIST particle; /* 0x20 */
    struct ALIFETIME lifetime; /* 0x2C */
    unsigned int hVBuffer; /* 0x34 */
    unsigned char pad_38[0x8];
};
enum _DZAMODE {
    DZAM_NORMAL = 0,
    DZAM_NORMALFIX = 1,
    DZAM_ADD = 2,
    DZAM_ADDFIX = 3,
    DZAM_SUB = 4,
    DZAM_SUBFIX = 5,
    DZAM_NUM = 6,
    DZAM_MIN = 0,
    DZAM_MAX = 5,
};
struct EXPLOSIONNAPALMSYS_WORK { /* 0x10 bytes */
    int aidxTexture[2]; /* 0x0 */
    enum _DZAMODE alphamodeSmoke; /* 0x8 */
    enum AEXPLOSIONMODE modeExplosion; /* 0xC */
};
struct EXPLOSIONPARTICLEOBJ_WORK { /* 0x10 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    unsigned int hVBuffer; /* 0xC */
};
struct EXPLOSIONPARTICLESYS_WORK { /* 0x4 bytes */
    int idxTexture; /* 0x0 */
};
enum SHOCKWAVE_TYPE {
    SHOCKWAVE_TYPE_NORMAL = 0,
    SHOCKWAVE_TYPE_FUEL_AIR = 1,
    SHOCKWAVE_TYPE_MAX = 2,
};
struct EXPLOSIONSHOCKWAVE_UNIT { /* 0x30 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct ALIFETIME lifetime; /* 0x10 */
    struct tagZXLISTNODE node; /* 0x18 */
    enum SHOCKWAVE_TYPE type; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct EXPLOSIONSHOCKWAVEOBJ_WORK { /* 0x620 bytes */
    struct EXPLOSIONSHOCKWAVE_UNIT aUnit[32]; /* 0x0 */
    struct tagZXLIST listAliveUnit; /* 0x600 */
    struct tagZXLIST listFreeUnit; /* 0x608 */
    int numAliveUnit; /* 0x610 */
    int idxTexture; /* 0x614 */
    unsigned int hVBuffer; /* 0x618 */
    unsigned char pad_61C[0x4];
};
struct EXPLOSIONSHOCKWAVE_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
enum _DZCULL {
    DZCULL_NONE = 0,
    DZCULL_CW = 1,
    DZCULL_CCW = 2,
    DZCULL_FORCE_DWORD = 2147483647,
};
struct AEXPLOSIONSPHERESWSYS_WORK { /* 0x10 bytes */
    unsigned int hVBuffer; /* 0x0 */
    int idxTexture; /* 0x4 */
    enum _DZCULL cullmode; /* 0x8 */
    float fMaxAlpha; /* 0xC */
};
struct EXPLOSIONSPHERESW_VERTEX { /* 0x20 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_TEX texture; /* 0x10 */
};
struct AEXPLOSIONSPHERESWOBJ_WORK { /* 0x20 bytes */
    struct DZS_VECTOR position; /* 0x0 */
    struct ALIFETIME lifetime; /* 0x10 */
    float fMaxRadius; /* 0x18 */
    unsigned char pad_1C[0x4];
};
struct AEXPLOSIONSPHERESWOBJ_PARAMETER { /* 0x8 bytes */
    struct DZS_VECTOR *pvPosition; /* 0x0 */
    float fMaxRadius; /* 0x4 */
};
struct EXPLOSIONSMOKESYS_WORK { /* 0x4 bytes */
    int idxTexture; /* 0x0 */
};
struct EXPLOSIONSMOKE_WORK { /* 0x10 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    unsigned int hVBuffer; /* 0xC */
};
struct EXPLOSIONSPARKSYS_WORK { /* 0x4 bytes */
    int idxTexture; /* 0x0 */
};
struct EXPLOSIONSPARKOBJ_WORK { /* 0x10 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    unsigned int hVBuffer; /* 0xC */
};
struct FUELAIROBJ_WORK { /* 0x10 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    unsigned int hVBuffer; /* 0xC */
};
struct FUELAIRSYS_WORK { /* 0x8 bytes */
    int idxTexture; /* 0x0 */
    enum AEXPLOSIONMODE mode; /* 0x4 */
};
struct FUELAIROBJ_PARAMETER { /* 0x8 bytes */
    struct DZS_VECTOR *pvPosition; /* 0x0 */
    struct DZS_VECTOR *pvDirection; /* 0x4 */
};
struct ATRACKINGPOINT_SERVER { /* 0x14 bytes */
    struct ATRACKINGPOINT *aTrackingPoint; /* 0x0 */
    struct tagZXLIST listFreeTrackingPoint; /* 0x4 */
    int numTrackingPointALL; /* 0xC */
    int numValidTrackingPoint; /* 0x10 */
};
enum HOMINGLASER_TYPE {
    HLASER_TYPE_PLAYER = 0,
    HLASER_TYPE_ENEMY = 1,
    HLASER_TYPE_PLAYER_SPECIAL = 2,
    HOMINGLASER_TYPE_NUM = 3,
};
struct ATRACKINGPOINT_LIST { /* 0x10 bytes */
    struct tagZXLIST listTrackingPoint; /* 0x0 */
    int numTrackingPoint; /* 0x8 */
    struct ATRACKINGPOINT_SERVER *pServer; /* 0xC */
};
struct HOMINGLASER_UNIT { /* 0x24 bytes */
    struct ATRACKINGPOINT_LIST listPoint; /* 0x0 */
    int iLifeCount; /* 0x10 */
    int index; /* 0x14 */
    struct _MISSILE_W *pMissileWork; /* 0x18 */
    enum HOMINGLASER_TYPE type; /* 0x1C */
    unsigned char bInvalid; /* 0x20 */
};
struct HOMINGLASER_WORK { /* 0x140 bytes */
    struct ATRACKINGPOINT_SERVER serverPoint; /* 0x0 */
    struct HOMINGLASER_UNIT aUnit[8]; /* 0x14 */
    int numValidUnit; /* 0x134 */
    int idxTexture; /* 0x138 */
    unsigned int hVBuffer; /* 0x13C */
};
struct HOMINGLASER_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct ATRACKINGPOINT { /* 0x20 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct tagZXLISTNODE node; /* 0x10 */
    unsigned char pad_18[0x8];
};
struct MISSILEBURNER_UNIT { /* 0x8 bytes */
    int index; /* 0x0 */
    struct _MISSILE_W *pMissileWork; /* 0x4 */
};
struct MISSILEBURNER_WORK { /* 0x4C bytes */
    struct MISSILEBURNER_UNIT aUnit[8]; /* 0x0 */
    unsigned int hVBuffer; /* 0x40 */
    int idxTexture; /* 0x44 */
    int numValidUnit; /* 0x48 */
};
struct MISSILESMOKEOBJ_WORK { /* 0x20 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct _MISSILE_W *pMissileWork; /* 0x10 */
    unsigned char pad_14[0xC];
};
struct MISSILESMOKE_UNIT { /* 0x30 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct tagZXLISTNODE node; /* 0x10 */
    struct ALIFETIME lifetime; /* 0x18 */
    int index; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct MISSILESMOKE_WORK { /* 0x18030 bytes */
    struct MISSILESMOKE_UNIT aUnit[2048]; /* 0x0 */
    int aidxTexture[3]; /* 0x18000 */
    struct tagZXLIST listAlloc; /* 0x1800C */
    struct tagZXLIST listFree; /* 0x18014 */
    int numValidUnit; /* 0x1801C */
    unsigned int hVBuffer; /* 0x18020 */
    unsigned char pad_18024[0xC];
};
enum MISSILESMOKE_TEXTURE_TYPE {
    MISSILESMOKE_TEXTURE_TYPE_START = 0,
    MISSMOKE_TT_A = 0,
    MISSMOKE_TT_B = 1,
    MISSMOKE_TT_C = 2,
    MISSMOKE_TT_D = 3,
    MISSILESMOKE_TEXTURE_TYPE_NUM = 4,
    MISSMOKE_TT__ = 0,
};
struct MISSILESMOKELIGHT_UNIT { /* 0x20 bytes */
    struct ATRACKINGPOINT_LIST listPoint; /* 0x0 */
    int iLifeCount; /* 0x10 */
    int index; /* 0x14 */
    struct _MISSILE_W *pMissileWork; /* 0x18 */
    unsigned char bInvalid; /* 0x1C */
};
struct MISSILESMOKELIGHT_WORK { /* 0x150 bytes */
    struct tagZXGFVF_COLOR aColor[3]; /* 0x0 */
    struct ATRACKINGPOINT_SERVER serverPoint; /* 0x30 */
    struct MISSILESMOKELIGHT_UNIT aUnit[8]; /* 0x44 */
    int numValidUnit; /* 0x144 */
    int idxTexture; /* 0x148 */
    unsigned int hVBuffer; /* 0x14C */
};
struct MISSILESMOKELIGHT_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct PARTICLESYS_WORK { /* 0x50010 bytes */
    struct tagZXLIST listFreeParticle; /* 0x0 */
    unsigned char pad_8[0x8];
    struct APARTICLE aParticle[4096]; /* 0x10 */
};
enum SMOKEEMITTER_FLAG {
    SE_FLAG_GENERATE_ENABLE = 1,
    SE_FLAG_CLIPPING_ENABLE = 2,
    SE_FLAG_GENERATE_CONTROL_ENABLE = 4,
    SE_FLAG_ALTITUDE_ENABLE = 8,
    SMOKEEMITTER_FLAG_DEFAULT = 7,
    SMOKEEMITTER_FLAG_RESET = 1,
};
struct ASMOKEEMITTER_PARAMETER { /* 0x70 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct DZS_VECTOR vVelocity; /* 0x10 */
    struct DZS_VECTOR vAcceleration; /* 0x20 */
    struct ACOLOR colStart; /* 0x30 */
    struct ACOLOR colEnd; /* 0x40 */
    float fStartSize; /* 0x50 */
    float fEndSize; /* 0x54 */
    float fLifeTime; /* 0x58 */
    float fGenerateInterval; /* 0x5C */
    enum _DZAMODE alphamode; /* 0x60 */
    unsigned char pad_64[0xC];
};
struct SMOKEEMITTERNODE { /* 0xC bytes */
    struct tagZXLISTNODE zxnode; /* 0x0 */
    struct AEFFECTOBJECT *pObj; /* 0x8 */
};
struct SMOKEEMITTEROBJ_WORK { /* 0x110 bytes */
    struct ASMOKEEMITTER_PARAMETER parameter; /* 0x0 */
    struct APARTICLE_DEFINE particleDef; /* 0x70 */
    struct ACOLOR colStart; /* 0xB0 */
    struct ACOLOR colDifference; /* 0xC0 */
    struct APARTICLE_LIST particle; /* 0xD0 */
    struct ALIFETIME timer; /* 0xDC */
    struct SMOKEEMITTERNODE node; /* 0xE4 */
    float fHalfSizeStart; /* 0xF0 */
    float fHalfSizeDifference; /* 0xF4 */
    int numVertex; /* 0xF8 */
    unsigned int hVBuffer; /* 0xFC */
    enum SMOKEEMITTER_FLAG flag; /* 0x100 */
    int altitude; /* 0x104 */
    unsigned char pad_108[0x8];
};
struct SMOKEEMITTER_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct SMOKEEMITTERSYS_WORK { /* 0xC bytes */
    struct tagZXLIST listRegistEmitter; /* 0x0 */
    int idxTexture; /* 0x8 */
};
enum UNIT_STATE {
    ST_INVALID = 0,
    ST_TRACKING = 1,
    ST_ERASE = 2,
};
struct SPACEBURNERLINE_UNIT { /* 0x30 bytes */
    struct DZS_VECTOR vOffset; /* 0x0 */
    struct ATRACKINGPOINT_LIST listPoint; /* 0x10 */
    int index; /* 0x20 */
    struct OBJ_CORE *pObjCore; /* 0x24 */
    enum UNIT_STATE state; /* 0x28 */
    unsigned char pad_2C[0x4];
};
struct SPACEBURNERLINE_WORK { /* 0x6F0 bytes */
    struct ATRACKINGPOINT_SERVER serverPoint; /* 0x0 */
    unsigned char pad_14[0xC];
    struct SPACEBURNERLINE_UNIT aUnit[36]; /* 0x20 */
    int numValidUnit; /* 0x6E0 */
    unsigned int hVBuffer; /* 0x6E4 */
    unsigned char pad_6E8[0x8];
};
struct SPACEBURNERLINE_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct TEXTUREINFO { /* 0x18 bytes */
    char szFileName[16]; /* 0x0 */
    void *pFileBuffer; /* 0x10 */
    unsigned int sizeFile; /* 0x14 */
};
struct TEXTUREMAN_WORK { /* 0x90C bytes */
    struct TEXTUREINFO aInfo[64]; /* 0x0 */
    struct DZS_TEXNAME dzsTexName[64]; /* 0x600 */
    struct DZS_TEXLIST dzsTexList; /* 0x900 */
    int numTexture; /* 0x908 */
};
enum TORNADO_STATUS {
    TORNADO_ST_IDLE = 0,
    TORNADO_ST_ERASE = 1,
    TORNADO_ST_INVALID = 2,
};
struct TORNADO_CYLINDER { /* 0x60 bytes */
    float matrix[16]; /* 0x0 */
    struct ALIFETIME texScrollCounter; /* 0x40 */
    struct ALIFETIME eraseCounter; /* 0x48 */
    enum TORNADO_STATUS status; /* 0x50 */
    float fRotateY; /* 0x54 */
    unsigned int hVBuffer; /* 0x58 */
    unsigned char pad_5C[0x4];
};
struct TORNADOOBJ_NODE { /* 0xC bytes */
    struct tagZXLISTNODE zxnode; /* 0x0 */
    struct AEFFECTOBJECT *pObj; /* 0x8 */
};
struct TORNADO_RING { /* 0x60 bytes */
    float matrix[16]; /* 0x0 */
    struct ALIFETIME lifetime; /* 0x40 */
    enum TORNADO_STATUS status; /* 0x48 */
    unsigned int hVBuffer; /* 0x4C */
    float fPosY; /* 0x50 */
    float fRotateY; /* 0x54 */
    float fRadius; /* 0x58 */
    float fAddRadius; /* 0x5C */
};
struct TORNADO_SMOKE { /* 0x14 bytes */
    struct APARTICLE_LIST particle; /* 0x0 */
    enum TORNADO_STATUS status; /* 0xC */
    unsigned int hVBuffer; /* 0x10 */
};
struct TORNADOOBJ_WORK { /* 0x380 bytes */
    struct TORNADO_CYLINDER cylinder; /* 0x0 */
    struct TORNADO_RING aRing[8]; /* 0x60 */
    struct TORNADO_SMOKE smoke; /* 0x360 */
    struct TORNADOOBJ_NODE node; /* 0x374 */
};
struct TORNADO_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct TORNADOSYSOBJ_WORK { /* 0x14 bytes */
    struct tagZXLIST listObj; /* 0x0 */
    int aidxTexture[3]; /* 0x8 */
};
struct _COLOR_t { /* 0x3 bytes */
    unsigned char r; /* 0x0 */
    unsigned char g; /* 0x1 */
    unsigned char b; /* 0x2 */
};
struct VAPORLINE_COLOR_t { /* 0x9 bytes */
    struct _COLOR_t aColor[3]; /* 0x0 */
};
struct VAPORLINE_UNIT { /* 0x1C bytes */
    struct tagZXLIST listTrackingPoint; /* 0x0 */
    int idxVapor; /* 0x8 */
    int index; /* 0xC */
    int numTrackingPoint; /* 0x10 */
    struct _AIRCRAFT_W *pAcWork; /* 0x14 */
    unsigned char bInvalid; /* 0x18 */
};
struct VAPORLINE_AIRCRAFT_WORK { /* 0xC bytes */
    int idxLine[2]; /* 0x0 */
    struct _AIRCRAFT_W *pAcWork; /* 0x8 */
};
struct VAPORLINE_VERTEX { /* 0x30 bytes */
    struct tagZXGFVF_XYZ position; /* 0x0 */
    struct tagZXGFVF_COLOR color; /* 0x10 */
    struct tagZXGFVF_TEX texture; /* 0x20 */
};
struct VAPORLINE_TRACKING_POINT { /* 0x30 bytes */
    struct DZS_VECTOR vPosition; /* 0x0 */
    struct tagZXLISTNODE node; /* 0x10 */
    struct ALIFETIME lifetime; /* 0x18 */
    float fAlpha; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct VAPORLINE_WORK { /* 0x9270 bytes */
    struct tagZXGFVF_COLOR aColor[3]; /* 0x0 */
    struct VAPORLINE_AIRCRAFT_WORK aAircraft[8]; /* 0x30 */
    struct VAPORLINE_TRACKING_POINT aTrackingPoint[768]; /* 0x90 */
    struct VAPORLINE_UNIT aUnit[16]; /* 0x9090 */
    struct tagZXLIST listFreePoint; /* 0x9250 */
    int numValidTrackingPoint; /* 0x9258 */
    int numValidUnit; /* 0x925C */
    unsigned int hVBuffer; /* 0x9260 */
    unsigned char pad_9264[0xC];
};
enum J_FUNC_PARAM {
    J_FUNC_PARAM_INIT = 0,
    J_FUNC_PARAM_MAIN = 1,
};
enum J_MEMDEV_CHECK_REQ {
    J_MEMDEV_CHECK_REQ_NONE = 0,
    J_MEMDEV_CHECK_REQ_RUN = 1,
    J_MEMDEV_CHECK_REQ_STOP = 2,
};
enum J_MEMDEV_CHECK_TASK {
    J_MEMDEV_CHECK_TASK_RUN = 0,
    J_MEMDEV_CHECK_TASK_STOP = 1,
    J_MEMDEV_CHECK_TASK_BINGO = 2,
    J_MEMDEV_CHECK_TASK_ERR = 3,
};
struct J_MEMDEV_CHECK { /* 0x14 bytes */
    unsigned int device_no; /* 0x0 */
    unsigned int device_no_tmp; /* 0x4 */
    enum J_MEMDEV_CHECK_TASK status; /* 0x8 */
    enum J_MEMDEV_CHECK_REQ req; /* 0xC */
    enum J_FUNC_PARAM func_param; /* 0x10 */
};
struct J_FUNC_VALUE_MKDIR { /* 0x8 bytes */
    int step; /* 0x0 */
    int func_ret; /* 0x4 */
};
struct J_FUNC_VALUE_SAVE { /* 0x8 bytes */
    int step; /* 0x0 */
    int func_ret; /* 0x4 */
};
struct J_STATIC_VALUE { /* 0xC0 bytes */
    struct SYSMD_FILEINFO FileInfoTmp[14]; /* 0x0 */
    struct SYSMD_DEVINFO *pDevInfo; /* 0xA8 */
    struct J_MEMDEV_CHECK md; /* 0xAC */
};
struct J_FUNC_VALUE_LOAD { /* 0x8 bytes */
    int step; /* 0x0 */
    int func_ret; /* 0x4 */
};
struct J_FUNC_VALUE_FORMAT { /* 0x8 bytes */
    int step; /* 0x0 */
    int func_ret; /* 0x4 */
};
struct J_FUNC_VALUE_GET_INFO { /* 0x1C bytes */
    int step; /* 0x0 */
    int err_cnt; /* 0x4 */
    int memdev_ret[2]; /* 0x8 */
    int memdev_status[2]; /* 0x10 */
    unsigned char memdev_change[2]; /* 0x18 */
};
struct J_FUNC_VALUE { /* 0x3C bytes */
    struct J_FUNC_VALUE_GET_INFO GetInfo; /* 0x0 */
    struct J_FUNC_VALUE_FORMAT Format; /* 0x1C */
    struct J_FUNC_VALUE_MKDIR MkDir; /* 0x24 */
    struct J_FUNC_VALUE_SAVE Save; /* 0x2C */
    struct J_FUNC_VALUE_LOAD Load; /* 0x34 */
};
enum J_SAVE_DATA_TYPE {
    J_SAVE_DATA_TYPE_SYSTEM = 0,
    J_SAVE_DATA_TYPE_GAME = 1,
    J_SAVE_DATA_TYPE_REPLAY = 2,
    J_SAVE_DATA_TYPE_NUM = 3,
};
struct J_FUNC_VALUE_SAVE_FILE_2 { /* 0x8 bytes */
    int step; /* 0x0 */
    enum J_FUNC_PARAM func_param; /* 0x4 */
};
enum J_CHECK_LOAD_DATA_FUNC_RET {
    J_CHECK_LOAD_DATA_FUNC_RET_FINISH = 0,
    J_CHECK_LOAD_DATA_FUNC_RET_DESTROY = 1,
};
enum J_LOAD_FILE_FUNC_RET {
    J_LOAD_FILE_FUNC_RET_RUN = 0,
    J_LOAD_FILE_FUNC_RET_FINISH = 1,
    J_LOAD_FILE_FUNC_RET_LOAD_FAILED = 2,
    J_LOAD_FILE_FUNC_RET_DATA_DESTROY = 3,
};
struct J_FUNC_VALUE_LOAD_FILE { /* 0x1C bytes */
    int step; /* 0x0 */
    void *pData; /* 0x4 */
    unsigned int size; /* 0x8 */
    unsigned int md_no; /* 0xC */
    enum J_SAVE_DATA_TYPE type; /* 0x10 */
    enum J_LOAD_FILE_FUNC_RET func_ret; /* 0x14 */
    enum J_FUNC_PARAM func_param; /* 0x18 */
};
struct J_GAME_DATA_INFO { /* 0x14 bytes */
    int character; /* 0x0 */
    int phase; /* 0x4 */
    int turn; /* 0x8 */
    int time; /* 0xC */
    int clear; /* 0x10 */
};
struct J_REPLAY_DATA_INFO { /* 0x10 bytes */
    int mission; /* 0x0 */
    int time; /* 0x4 */
    int character; /* 0x8 */
    int aircraft; /* 0xC */
};
struct J_LOAD_DATA_INFO { /* 0x38 bytes */
    unsigned int md_no; /* 0x0 */
    enum J_SAVE_DATA_TYPE type; /* 0x4 */
    unsigned char IsLoad; /* 0x8 */
    void *pData; /* 0xC */
    unsigned int size; /* 0x10 */
    struct J_GAME_DATA_INFO game_info; /* 0x14 */
    struct J_REPLAY_DATA_INFO replay_info; /* 0x28 */
};
enum J_SAVE_FILE_FUNC_RET {
    J_SAVE_FILE_FUNC_RET_RUN = 0,
    J_SAVE_FILE_FUNC_RET_FINISH = 1,
    J_SAVE_FILE_FUNC_RET_SAVE_FAILED = 2,
};
struct J_FUNC_VALUE_SAVE_FILE { /* 0x18 bytes */
    int step; /* 0x0 */
    void *pData; /* 0x4 */
    unsigned int size; /* 0x8 */
    enum J_SAVE_DATA_TYPE type; /* 0xC */
    enum J_SAVE_FILE_FUNC_RET func_ret; /* 0x10 */
    enum J_FUNC_PARAM func_param; /* 0x14 */
};
struct J_FUNC_VALUE_2 { /* 0x3C bytes */
    struct J_FUNC_VALUE_SAVE_FILE SaveFile; /* 0x0 */
    struct J_FUNC_VALUE_LOAD_FILE LoadFile; /* 0x18 */
    struct J_FUNC_VALUE_SAVE_FILE_2 SaveFile2; /* 0x34 */
};
struct J_STATIC_VALUE_2 { /* 0x314 bytes */
    int select; /* 0x0 */
    struct J_LOAD_DATA_INFO load_data_info[14]; /* 0x4 */
};
enum J_MC_SAVE_LOAD_FILE_FUNC_RET {
    J_MC_SAVE_LOAD_FILE_FUNC_RET_RUN = 0,
    J_MC_SAVE_LOAD_FILE_FUNC_RET_FINISH = 1,
    J_MC_SAVE_LOAD_FILE_FUNC_RET_CANCEL = 2,
    J_MC_SAVE_LOAD_FILE_FUNC_RET_MC_CHANGE = 3,
};
struct J_FUNC_VALUE_MC_LOAD_FILE { /* 0x1C bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    unsigned int time; /* 0x4 */
    int error_cnt; /* 0x8 */
    int msg_id; /* 0xC */
    enum J_SAVE_DATA_TYPE type; /* 0x10 */
    enum J_MC_SAVE_LOAD_FILE_FUNC_RET func_ret; /* 0x14 */
    enum J_FUNC_PARAM func_param; /* 0x18 */
};
enum J_CREATE_SUM_NAIL_FUNC_RET {
    J_CREATE_SUM_NAIL_FUNC_RET_RUN = 0,
    J_CREATE_SUM_NAIL_FUNC_RET_FINISH = 1,
    J_CREATE_SUM_NAIL_FUNC_RET_ERROR = 2,
};
struct J_FUNC_VALUE_CREATE_SUM_NAIL { /* 0x2C bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    unsigned int time; /* 0x4 */
    int error_cnt; /* 0x8 */
    int msg_id; /* 0xC */
    unsigned char quest_mode_flag; /* 0x10 */
    int mode; /* 0x14 */
    int file_no; /* 0x18 */
    int file_num; /* 0x1C */
    enum J_SAVE_DATA_TYPE type; /* 0x20 */
    enum J_CREATE_SUM_NAIL_FUNC_RET func_ret; /* 0x24 */
    enum J_FUNC_PARAM func_param; /* 0x28 */
};
struct J_FUNC_VALUE_GAME_AND_REPLAY_DATA_SAVE_LOAD { /* 0x20 bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    int select; /* 0x4 */
    int select_max; /* 0x8 */
    int file_no_offset; /* 0xC */
    int mode; /* 0x10 */
    int func_ret; /* 0x14 */
    enum J_SAVE_DATA_TYPE type; /* 0x18 */
    enum J_FUNC_PARAM func_param; /* 0x1C */
};
struct J_FUNC_VALUE_MC_SAVE_FILE { /* 0x24 bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    unsigned int time; /* 0x4 */
    int error_cnt; /* 0x8 */
    int msg_id; /* 0xC */
    unsigned char quest_mode_flag; /* 0x10 */
    unsigned int size; /* 0x14 */
    enum J_SAVE_DATA_TYPE type; /* 0x18 */
    enum J_MC_SAVE_LOAD_FILE_FUNC_RET func_ret; /* 0x1C */
    enum J_FUNC_PARAM func_param; /* 0x20 */
};
struct J_FUNC_VALUE_MC_START_CHECK { /* 0x8 bytes */
    signed char step; /* 0x0 */
    enum J_FUNC_PARAM func_param; /* 0x4 */
};
struct J_FUNC_VALUE_MC_START_CHECK_AREA_CHECK { /* 0x1C bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    unsigned int time; /* 0x4 */
    int error_cnt; /* 0x8 */
    int msg_id; /* 0xC */
    unsigned char quest_mode_flag; /* 0x10 */
    unsigned int size; /* 0x14 */
    enum J_FUNC_PARAM func_param; /* 0x18 */
};
struct J_FUNC_VALUE_MC_START_CHECK_AUTO_LOAD { /* 0x14 bytes */
    signed char step; /* 0x0 */
    signed char next_step; /* 0x1 */
    unsigned int time; /* 0x4 */
    int error_cnt; /* 0x8 */
    int msg_id; /* 0xC */
    enum J_FUNC_PARAM func_param; /* 0x10 */
};
struct J_FUNC_VALUE_MC_SYSTEM_DATA_SAVE_LOAD { /* 0xC bytes */
    signed char step; /* 0x0 */
    int msg_id; /* 0x4 */
    enum J_FUNC_PARAM func_param; /* 0x8 */
};
struct J_FUNC_VALUE_3 { /* 0xD0 bytes */
    struct J_FUNC_VALUE_MC_START_CHECK McStartCheck; /* 0x0 */
    struct J_FUNC_VALUE_MC_START_CHECK_AREA_CHECK McStartCheckAreaCheck; /* 0x8 */
    struct J_FUNC_VALUE_MC_START_CHECK_AUTO_LOAD McStartCheckAutoLoad; /* 0x24 */
    struct J_FUNC_VALUE_MC_SYSTEM_DATA_SAVE_LOAD McSystemDataSaveLoad; /* 0x38 */
    struct J_FUNC_VALUE_GAME_AND_REPLAY_DATA_SAVE_LOAD GameAndReplayDataSaveLoad; /* 0x44 */
    struct J_FUNC_VALUE_CREATE_SUM_NAIL CreateSumNail; /* 0x64 */
    struct J_FUNC_VALUE_MC_SAVE_FILE McSaveFile; /* 0x90 */
    struct J_FUNC_VALUE_MC_LOAD_FILE McLoadFile; /* 0xB4 */
};
struct J_STATIC_VALUE_3 { /* 0x4 bytes */
    int dummy; /* 0x0 */
};
enum J_MC_SYSTEM_DATA_SAVE_LOAD_MODE {
    J_MC_SYSTEM_DATA_SAVE_LOAD_MODE_SAVE = 0,
    J_MC_SYSTEM_DATA_SAVE_LOAD_MODE_LOAD = 1,
    J_MC_SYSTEM_DATA_SAVE_LOAD_MODE_NUM = 2,
};
enum J_SAVE_LOAD_MODE {
    J_SAVE_LOAD_MODE_GAME_SAVE = 0,
    J_SAVE_LOAD_MODE_GAME_LOAD = 1,
    J_SAVE_LOAD_MODE_REPLAY_SAVE = 2,
    J_SAVE_LOAD_MODE_REPLAY_LOAD = 3,
    J_SAVE_LOAD_MODE_NUM = 4,
};
enum J_UTILITY_SELECT {
    J_UTILITY_SELECT_SELECTTING = -1,
    J_UTILITY_SELECT_YES = 0,
    J_UTILITY_SELECT_NO = 1,
    J_UTILITY_SELECT_MD_CHANGE = 2,
};
struct J_SAVE_MODE_INFO { /* 0x8 bytes */
    int mode; /* 0x0 */
    int bg; /* 0x4 */
};
struct J_STATIC_VALUE_4 { /* 0xC bytes */
    struct J_SAVE_MODE_INFO mode_info; /* 0x0 */
    enum J_FUNC_PARAM func_param; /* 0x8 */
};
struct J_FUNC_VALUE_SAVE_LOAD_SUB_MAIN { /* 0xC bytes */
    int next_step; /* 0x0 */
    int func_ret; /* 0x4 */
    enum J_FUNC_PARAM func_param; /* 0x8 */
};
struct J_FUNC_VALUE_SAVE_LOAD_MAIN { /* 0x4 bytes */
    int func_ret; /* 0x0 */
};
enum J_SAVE_MENU_MODE {
    J_SAVE_MENU_MODE_ERR = -1,
    J_SAVE_MENU_MODE_START_CHECK = 0,
    J_SAVE_MENU_MODE_SYSTEM_DATA_SAVE = 1,
    J_SAVE_MENU_MODE_SYSTEM_DATA_LOAD = 2,
    J_SAVE_MENU_MODE_PLAY_DATA_SAVE = 3,
    J_SAVE_MENU_MODE_PLAY_DATA_LOAD = 4,
    J_SAVE_MENU_MODE_REPLAY_DATA_SAVE = 5,
    J_SAVE_MENU_MODE_REPLAY_DATA_LOAD = 6,
};
struct J_FUNC_VALUE_4 { /* 0x10 bytes */
    struct J_FUNC_VALUE_SAVE_LOAD_MAIN SaveLoadMain; /* 0x0 */
    struct J_FUNC_VALUE_SAVE_LOAD_SUB_MAIN SaveLoadSubMain; /* 0x4 */
};
struct J_FUNC_VALUE_QUEST { /* 0x1 bytes */
    signed char step; /* 0x0 */
};
struct J_FUNC_VALUE_5 { /* 0x1 bytes */
    struct J_FUNC_VALUE_QUEST Quest; /* 0x0 */
};
struct J_UTILITY_MSG_WORK { /* 0x10 bytes */
    int msg_id; /* 0x0 */
    unsigned int draw_time; /* 0x4 */
    unsigned char size_flg; /* 0x8 */
    unsigned int size_value; /* 0xC */
};
struct J_UTILITY_SELECT_WORK { /* 0x8 bytes */
    unsigned char draw_flg; /* 0x0 */
    enum J_UTILITY_SELECT select; /* 0x4 */
};
struct J_STATIC_VALUE_5 { /* 0x20 bytes */
    int fade_step; /* 0x0 */
    int window_step; /* 0x4 */
    struct J_UTILITY_MSG_WORK msg_w; /* 0x8 */
    struct J_UTILITY_SELECT_WORK select_w; /* 0x18 */
};
struct _Z_EMITTER { /* 0x110 bytes */
    unsigned char bAlive; /* 0x0 */
    unsigned char bStop; /* 0x1 */
    unsigned char bBreath; /* 0x2 */
    unsigned char bOperated; /* 0x3 */
    unsigned char bMapEffect; /* 0x4 */
    unsigned char bClipping; /* 0x5 */
    unsigned char Handle; /* 0x6 */
    struct world_object_info *pParent; /* 0x8 */
    int *flag; /* 0xC */
    struct _Z_EMITTER *pNext; /* 0x10 */
    unsigned char par_type; /* 0x14 */
    unsigned short act_flag; /* 0x16 */
    unsigned char pad_18[0x8];
    struct DZS_VECTOR trans; /* 0x20 */
    struct DZS_VECTOR direction; /* 0x30 */
    struct DZS_VECTOR trans_v; /* 0x40 */
    struct DZS_VECTOR rot_v; /* 0x50 */
    struct DZS_VECTOR *pTrans; /* 0x60 */
    struct OBJ_CORE *ParentCore; /* 0x64 */
    unsigned char pad_68[0x8];
    struct DZS_VECTOR LocalTrans; /* 0x70 */
    float Gravity; /* 0x80 */
    short EndSpeed; /* 0x84 */
    float fSpeed; /* 0x88 */
    unsigned int ColorF; /* 0x8C */
    unsigned int ColorE; /* 0x90 */
    signed char WobjKind; /* 0x94 */
    float RndGravityMin; /* 0x98 */
    float RndGravityMax; /* 0x9C */
    float RndPitch; /* 0xA0 */
    float RndYaw; /* 0xA4 */
    float RndIntervalMin; /* 0xA8 */
    float RndIntervalMax; /* 0xAC */
    float RndAlivalMin; /* 0xB0 */
    float RndAlivalMax; /* 0xB4 */
    float fRndSizeMin; /* 0xB8 */
    float fRndSizeMax; /* 0xBC */
    struct DZS_VECTOR RandPos; /* 0xC0 */
    float RandSpeedMin; /* 0xD0 */
    float RandSpeedMax; /* 0xD4 */
    unsigned int Interval; /* 0xD8 */
    int AlivalTime; /* 0xDC */
    unsigned int WaitTime; /* 0xE0 */
    unsigned int WorkTime; /* 0xE4 */
    unsigned int CahinWait; /* 0xE8 */
    unsigned int StopIntervalFromParentIsDied; /* 0xEC */
    unsigned int StopIntervalFromParentIsAlive; /* 0xF0 */
    unsigned char EmitteNum; /* 0xF4 */
    unsigned int WaitTimer; /* 0xF8 */
    unsigned int Timer; /* 0xFC */
    int ParticleAlivalTime; /* 0x100 */
    float fFirst_size; /* 0x104 */
    float fEnd_size; /* 0x108 */
    unsigned char pad_10C[0x4];
};
struct BOUNDARY_BOX_INFO { /* 0x40 bytes */
    struct DZS_VECTOR minPoint; /* 0x0 */
    struct DZS_VECTOR maxPoint; /* 0x10 */
    struct DZS_VECTOR center; /* 0x20 */
    struct DZS_VECTOR halfSize; /* 0x30 */
};
struct WORLD_OBJECT_LABEL_DATA { /* 0x8 bytes */
    int kind; /* 0x0 */
    unsigned char label; /* 0x4 */
};
enum z_Player_Team {
    Z_PLAYER_TEAM_FIRST = 0,
    Z_PLAYER_TEAM_SECOND = 1,
    Z_PLAYER_TEAM_THIRD = 2,
    Z_PLAYER_TERM_NONE = 3,
};
struct FIELD_OF_VIEW_INFO { /* 0x170 bytes */
    struct DZS_VECTOR pos[5]; /* 0x0 */
    struct DZS_LINE clipPlane[5]; /* 0x50 */
    struct DZS_VECTOR vec[4]; /* 0xF0 */
    struct BOUNDARY_BOX_INFO boundaryBoxInfo; /* 0x130 */
};
enum Enum_Pilot_Status {
    Z_MISSION_PILOT_NONE = 0,
    Z_MISSION_PILOT_SHOTDOWN = 1,
    Z_MISSION_PILOT_EXIST = 2,
};
enum Enum_Z_MSG_CLEAR_TYPE {
    Z_MSGCLEAR_NONE = 0,
    Z_MSGCLEAR_AWACS = 1,
    Z_MSGCLEAR_ALL = 2,
    Z_FORCE_BYTE = 255,
};
enum Enum_Z_MSG_PRIORITY {
    Z_MSG_PRI_HIGH = 0,
    Z_MSG_PRI_NORMAL = 1,
    Z_MSG_PRI_LOW = 2,
    Z_MSG_PRI_NONE = 3,
};
enum Enum_Z_MSG_TYPE {
    Z_MSG_TYPE_NORMAL = 0,
    Z_MSG_TYPE_ONCE = 1,
    Z_MSG_TYPE_FORCEONCE = 2,
    Z_MSG_TYPE_MSGTABLE = 3,
};
struct tag_MissionMessageList { /* 0x18 bytes */
    int MsgNo; /* 0x0 */
    int Wait; /* 0x4 */
    unsigned int duration; /* 0x8 */
    enum Enum_Z_MSG_TYPE type; /* 0xC */
    enum Enum_Z_MSG_PRIORITY Priorty; /* 0x10 */
    enum Enum_Z_MSG_CLEAR_TYPE ActForQue; /* 0x14 */
};
struct tag_MissionMessageTable { /* 0x20 bytes */
    int bAlival; /* 0x0 */
    int bActive; /* 0x4 */
    void *msgTblData; /* 0x8 */
    int msgMax; /* 0xC */
    int msgCnt; /* 0x10 */
    unsigned int stopWait; /* 0x14 */
    int msgTimer; /* 0x18 */
    unsigned int msgAllWait; /* 0x1C */
};
struct tag_MissionMsg { /* 0x8 bytes */
    int MessageNo; /* 0x0 */
    unsigned int Wait; /* 0x4 */
};
struct T_LAZER_INITPARAM { /* 0x40 bytes */
    struct DZS_VECTOR Pos; /* 0x0 */
    struct DZS_VECTOR Trans_v; /* 0x10 */
    int Life; /* 0x20 */
    float Radius; /* 0x24 */
    float RadiusSpeed; /* 0x28 */
    float RadiusEndSpeed; /* 0x2C */
    float Length; /* 0x30 */
    int Power; /* 0x34 */
    unsigned int Color; /* 0x38 */
    unsigned char pad_3C[0x4];
};
struct _MeamBomberAdd { /* 0x30 bytes */
    struct world_object_info *pLightBall; /* 0x0 */
    struct world_object_info *pRadiation; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR OriginCenter; /* 0x10 */
    float MoveRadius; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct _NormalBomData { /* 0x8 bytes */
    struct _AIRCRAFT_W *ACWPtr; /* 0x0 */
    float Timer; /* 0x4 */
};
struct _NormalBomData_2 { /* 0xC bytes */
    struct _AIRCRAFT_W *ACWPtr; /* 0x0 */
    int timer; /* 0x4 */
    float speed; /* 0x8 */
};
struct _k_wobj_light_ { /* 0xA0 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int draw_f; /* 0x4 */
    struct DZS_VECTOR *pos; /* 0x8 */
    unsigned int time; /* 0xC */
    float a_fps; /* 0x10 */
    struct DZS_ARGB color; /* 0x14 */
    float scale; /* 0x24 */
    unsigned int step; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR vertex[6]; /* 0x30 */
    unsigned int vc; /* 0x90 */
    unsigned int type; /* 0x94 */
    unsigned char pad_98[0x8];
};
struct _Z_M13_RoboPartsData { /* 0x8 bytes */
    struct world_object_info *pPosInfo; /* 0x0 */
    struct world_object_info *pPartsInfo; /* 0x4 */
};
struct _Z_M13_RoboControl { /* 0x18 bytes */
    struct STEP step; /* 0x0 */
    struct world_object_info *pMovePoint; /* 0x4 */
    struct world_object_info *pDogTargetPoint[4]; /* 0x8 */
};
struct _k_kasa_ { /* 0x4D0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char nop; /* 0x3 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR vc0[9]; /* 0x10 */
    struct DZS_VECTOR vc1[9]; /* 0xA0 */
    struct DZS_VECTOR vc2[9]; /* 0x130 */
    struct DZS_VECTOR vc3[9]; /* 0x1C0 */
    struct DZS_VECTOR vc4[9]; /* 0x250 */
    struct DZS_VECTOR vc5[9]; /* 0x2E0 */
    struct DZS_VECTOR vc6[9]; /* 0x370 */
    float a_p; /* 0x400 */
    float a_s; /* 0x404 */
    float r; /* 0x408 */
    struct DZS_VECTOR *pos; /* 0x40C */
    struct DZS_ARGB c; /* 0x410 */
    struct DZS_ARGB cm; /* 0x420 */
    struct DZS_ARGB c0; /* 0x430 */
    struct DZS_ARGB cm0; /* 0x440 */
    float lh; /* 0x450 */
    unsigned int time; /* 0x454 */
    float vc1u; /* 0x458 */
    float vc1v; /* 0x45C */
    float vc1a; /* 0x460 */
    struct DZS_TEXTURE kkasa_uvH[6]; /* 0x464 */
    struct DZS_TEXTURE kkasa_uvL[6]; /* 0x494 */
    unsigned char pad_4C4[0xC];
};
enum Enum_BreakPieceType {
    OBJ_PIECE_NULL = 0,
    OBJ_PIECE_PARENT = 1,
    OBJ_PIECE_CHILD = 2,
    OBJ_PIECE_OTHER = 3,
    OBJ_PIECE_DECO = 4,
    OBJ_PIECE_TYPE_LIMIT = 255,
};
struct _YALData { /* 0xC bytes */
    struct _AIRCRAFT_W *ACWPtr; /* 0x0 */
    struct world_object_info *WObjPtr; /* 0x4 */
    int Timer; /* 0x8 */
};
struct HahenKasaObj { /* 0x20 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    float size; /* 0x10 */
    float first_a; /* 0x14 */
    unsigned char pad_18[0x8];
};
enum Enum_z_m20_LazerType {
    Z_M20_LAZER_SEARCH = 0,
    Z_M20_LAZER_SHOOT = 1,
};
enum Enum_BreakPieceFamilyType {
    OBJ_PIECEFAMILY_C_F = 0,
    OBJ_PIECEFAMILY_A_F = 1,
    OBJ_PIECEFAMILY_A_M = 2,
    OBJ_PIECEFAMILY_B_F = 3,
    OBJ_PIECEFAMILY_B_M = 4,
    OBJ_PIECEFAMILY_NOPARENT = 255,
};
struct tag_PiecePosData { /* 0x40 bytes */
    enum Enum_BreakPieceType kind; /* 0x0 */
    enum Enum_BreakPieceFamilyType parent; /* 0x4 */
    short time; /* 0x8 */
    signed char damage; /* 0xA */
    unsigned char pad_B[0x5];
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR rot; /* 0x20 */
    struct DZS_VECTOR mov; /* 0x30 */
};
struct M20ElevatorPieceAddition { /* 0x30 bytes */
    int damage; /* 0x0 */
    short childNum; /* 0x4 */
    struct _k_kasa_ *pKaSa; /* 0x8 */
    unsigned char pad_C[0x4];
    struct DZS_VECTOR KasaPosFromObj; /* 0x10 */
    struct DZS_VECTOR KasaPos; /* 0x20 */
};
struct TEF_SEARCHLIGHT_OBJ { /* 0x120 bytes */
    signed char Exist_f; /* 0x0 */
    signed char Attribute; /* 0x1 */
    float (*pMatrix)[16]; /* 0x4 */
    float Radius; /* 0x8 */
    float RadiusOut; /* 0xC */
    float Length; /* 0x10 */
    struct DZS_ARGB ColorRoot; /* 0x14 */
    struct DZS_ARGB ColorTop; /* 0x24 */
    unsigned char pad_34[0xC];
    struct DZS_VECTOR Vertex[7]; /* 0x40 */
    struct DZS_VECTOR VertexOutCorn[7]; /* 0xB0 */
};
struct TEF_NET_INFO { /* 0x38 bytes */
    int Exist_f; /* 0x0 */
    struct DZS_ARGB ColorARGB; /* 0x4 */
    struct DZS_ARGB LineColorARGB; /* 0x14 */
    float FixValue; /* 0x24 */
    float NearDistance; /* 0x28 */
    float FarDistance; /* 0x2C */
    unsigned int Color; /* 0x30 */
    unsigned int LineColor; /* 0x34 */
};
enum _Z_M20_Funk {
    Z_M20_FUNC_REG = 0,
    Z_M20_FUNC_LOAD = 1,
    Z_M20_FUNC_INIT = 2,
    Z_M20_FUNC_MAIN = 3,
    Z_M20_FUNC_DRAW = 4,
    Z_M20_FUNC_REL = 5,
};
struct z_m20_FallObjPassMsg { /* 0x8 bytes */
    unsigned int height; /* 0x0 */
    unsigned int flag; /* 0x4 */
};
struct z_m20_FallObjManage { /* 0x40 bytes */
    struct world_object_info *pInfo[7]; /* 0x0 */
    int num; /* 0x1C */
    struct DZS_VECTOR pos; /* 0x20 */
    struct STEP step; /* 0x30 */
    int nExist; /* 0x34 */
    unsigned char PassStep; /* 0x38 */
    unsigned char GroupTop; /* 0x39 */
    unsigned char pad_3A[0x6];
};
struct _z_M27_PosData { /* 0x14 bytes */
    float posY; /* 0x0 */
    struct S_QUATERNION_t quat; /* 0x4 */
};
struct M27LaveAddMatData { /* 0x310 bytes */
    float t[193]; /* 0x0 */
    struct DZS_HIGH_MATERIAL *material; /* 0x304 */
    float OffSet; /* 0x308 */
    int bUpdate; /* 0x30C */
};
struct T_ACPATH_EX_REPEAT_DATA { /* 0xB0 bytes */
    signed char PathPlayFlag; /* 0x0 */
    float PathPlayRateBase; /* 0x4 */
    float PathPlayRate; /* 0x8 */
    int NoAttackFlag; /* 0xC */
    signed char AttackFlag; /* 0x10 */
    float PathFirstSpeed; /* 0x14 */
    unsigned char pad_18[0x8];
    float OriginMatrix[16]; /* 0x20 */
    float HokanMotoMatrix[16]; /* 0x60 */
    float HokanFrame; /* 0xA0 */
    float HokanTimer; /* 0xA4 */
    float HokanSpeedFps; /* 0xA8 */
    unsigned char pad_AC[0x4];
};
struct M27FriendACPath { /* 0xC0 bytes */
    struct _AIRCRAFT_W *ACWPtr; /* 0x0 */
    struct _M_FLIGHTPATH_DATA *Path; /* 0x4 */
    unsigned char pad_8[0x8];
    struct T_ACPATH_EX_REPEAT_DATA ACRepeatData; /* 0x10 */
};
struct M27DrillAdd { /* 0x1C bytes */
    float fRotspd; /* 0x0 */
    float fSpeed; /* 0x4 */
    int bDigHole; /* 0x8 */
    struct _Z_EMITTER *pEmitter; /* 0xC */
    struct _Z_EMITTER *pStoneEmitter; /* 0x10 */
    struct _Z_EMITTER *pExp[2]; /* 0x14 */
};
struct M27CaterpillaAdd { /* 0x30C bytes */
    float t[193]; /* 0x0 */
    float OffSet; /* 0x304 */
    float Speed; /* 0x308 */
};
struct tag_Aircraft { /* 0x10 bytes */
    int PathStart; /* 0x0 */
    struct _AIRCRAFT_W *EnemyAircraftWork; /* 0x4 */
    struct _M_FLIGHTPATH_DATA *EnemyFlightPathReadBuffer; /* 0x8 */
    int Timer; /* 0xC */
};
struct _SCENE_WORK_t { /* 0x2C bytes */
    int mainStep; /* 0x0 */
    int subStep; /* 0x4 */
    int cutNo; /* 0x8 */
    int timer; /* 0xC */
    int msgNo; /* 0x10 */
    int fadeColor; /* 0x14 */
    float fadeAlpha; /* 0x18 */
    int drawFlag; /* 0x1C */
    int currentCutFrame; /* 0x20 */
    int currentTotalFrame; /* 0x24 */
    int (*sceneFunc)(); /* 0x28 */
};
struct _MsgTable { /* 0x8 bytes */
    int MsgNo; /* 0x0 */
    int Timer; /* 0x4 */
};
struct _z_m01_camera { /* 0x20 bytes */
    struct DZS_VECTOR Rotate; /* 0x0 */
    struct DZS_VECTOR Pos; /* 0x10 */
};
enum Enum_AC_SPLASH_KIND {
    Z_EFFECT_AC_SPLASH_SEA = 0,
    Z_EFFECT_AC_SPLASH_DESERT = 1,
    Z_EFFECT_AC_FORCE = 255,
};
struct tag_AircraftSplashWork { /* 0x18 bytes */
    int bAlive; /* 0x0 */
    struct _AIRCRAFT_W *pAircraft; /* 0x4 */
    float fAircraftRadius; /* 0x8 */
    struct _Z_EMITTER *pEmitter; /* 0xC */
    int bSplash; /* 0x10 */
    enum Enum_AC_SPLASH_KIND splashKind; /* 0x14 */
};
struct _cloud_color_set_ { /* 0x14 bytes */
    unsigned int mapcode; /* 0x0 */
    unsigned char la; /* 0x4 */
    unsigned char lr; /* 0x5 */
    unsigned char lg; /* 0x6 */
    unsigned char lb; /* 0x7 */
    unsigned char ha; /* 0x8 */
    unsigned char hr; /* 0x9 */
    unsigned char hg; /* 0xA */
    unsigned char hb; /* 0xB */
    float hl; /* 0xC */
    float hh; /* 0x10 */
};
enum Enum_ParticleType {
    ZPTYPE_NULL = 0,
    ZPTYPE_WHITESMOKE = 1,
    ZPTYPE_BLACKSMOKE = 2,
    ZPTYPE_SANDSMOKE = 3,
    ZPTYPE_FIRESMOKE = 4,
    ZPTYPE_SPLASH = 5,
    ZPTYPE_FIRE = 6,
    ZPTYPE_ENTOTUFIRE = 7,
    ZPTYPE_EXPLOSION = 8,
    ZPTYPE_BIRIBIRI = 9,
    ZPTYPE_YOUGANFIRE = 10,
    ZPTYPE_YOUGAN_PASYA = 11,
    ZPTYPE_OBJ = 12,
    ZPTYPE_FORCE_WORD = 255,
};
struct _EffectWobj { /* 0xC bytes */
    int kind; /* 0x0 */
    struct world_object_info *pInfo; /* 0x4 */
    void (*special)(); /* 0x8 */
};
struct _k_eff_w_ { /* 0x70 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    struct DZS_VECTOR trans_v; /* 0x10 */
    float fst_size; /* 0x20 */
    float last_size; /* 0x24 */
    unsigned int life; /* 0x28 */
    float fa; /* 0x2C */
    float fr; /* 0x30 */
    float fg; /* 0x34 */
    float fb; /* 0x38 */
    float la; /* 0x3C */
    float lr; /* 0x40 */
    float lg; /* 0x44 */
    float lb; /* 0x48 */
    int gravity_f; /* 0x4C */
    unsigned int alphatype; /* 0x50 */
    unsigned char pad_54[0xC];
    struct DZS_VECTOR offset; /* 0x60 */
};
struct _Z_NetBiribiri { /* 0x1C bytes */
    unsigned char bEnable; /* 0x0 */
    unsigned char bUse; /* 0x1 */
    struct _Z_EMITTER *pBiribiri; /* 0x4 */
    struct DZS_VECTOR *pTrans; /* 0x8 */
    struct DZS_VECTOR *pTrans_v; /* 0xC */
    float OBjSize; /* 0x10 */
    float NetHeight; /* 0x14 */
    float Length; /* 0x18 */
};
struct _ab_set { /* 0x290 bytes */
    struct DZS_VECTOR ab_pos; /* 0x0 */
    float Ab_mtx[16]; /* 0x10 */
    float Ab_mtx2[16]; /* 0x50 */
    struct DZS_VECTOR center[3]; /* 0x90 */
    struct DZS_VECTOR vertex[3][5]; /* 0xC0 */
    float ca; /* 0x1B0 */
    float cr; /* 0x1B4 */
    float cg; /* 0x1B8 */
    float cb; /* 0x1BC */
    float caf0; /* 0x1C0 */
    float caf1; /* 0x1C4 */
    float cam; /* 0x1C8 */
    float crm; /* 0x1CC */
    float cgm; /* 0x1D0 */
    float cbm; /* 0x1D4 */
    float camf; /* 0x1D8 */
    float crmf; /* 0x1DC */
    float cgmf; /* 0x1E0 */
    float cbmf; /* 0x1E4 */
    float fa; /* 0x1E8 */
    float fr; /* 0x1EC */
    float fg; /* 0x1F0 */
    float fb; /* 0x1F4 */
    unsigned int f0coloru32; /* 0x1F8 */
    unsigned int f1coloru32; /* 0x1FC */
    unsigned int ccolor; /* 0x200 */
    float f0color; /* 0x204 */
    float f1color; /* 0x208 */
    float f2color; /* 0x20C */
    unsigned int step; /* 0x210 */
    int draw_f; /* 0x214 */
    struct _AIRCRAFT_W *awp; /* 0x218 */
    unsigned int use_f; /* 0x21C */
    struct DZS_VECTOR *ppos; /* 0x220 */
    float max_scl_z; /* 0x224 */
    float max_scl_y; /* 0x228 */
    float max_scl_x; /* 0x22C */
    float scl_z; /* 0x230 */
    float scl_z_m; /* 0x234 */
    unsigned int time; /* 0x238 */
    int throttle; /* 0x23C */
    int partid; /* 0x240 */
    int nop_f; /* 0x244 */
    unsigned char pad_248[0x8];
    float inv[16]; /* 0x250 */
};
struct _kef_func_ { /* 0x8 bytes */
    void (*kef_func)(); /* 0x0 */
    int flg; /* 0x4 */
};
struct _kef_funcregist_ { /* 0x150 bytes */
    int tex[6]; /* 0x0 */
    struct _kef_func_ regist[6]; /* 0x18 */
    struct _kef_func_ load[6]; /* 0x48 */
    struct _kef_func_ init[6]; /* 0x78 */
    struct _kef_func_ main[6]; /* 0xA8 */
    struct _kef_func_ draw[6]; /* 0xD8 */
    struct _kef_func_ release[6]; /* 0x108 */
    struct _kef_funcregist_ *_kefset[6]; /* 0x138 */
};
struct _kaxly_one_ { /* 0x110 bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    unsigned char pad_8[0x8];
    float m[16]; /* 0x10 */
    struct DZS_VECTOR v[8]; /* 0x50 */
    int patan; /* 0xD0 */
    int time; /* 0xD4 */
    unsigned char pad_D8[0x8];
    struct DZS_VECTOR pos; /* 0xE0 */
    struct DZS_VECTOR offset; /* 0xF0 */
    float size; /* 0x100 */
    unsigned char pad_104[0xC];
};
struct _k_axelay_one_ { /* 0x1C bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    float *Yaw; /* 0x8 */
    float *Roll; /* 0xC */
    float *Pitch; /* 0x10 */
    short *SpeedBrake; /* 0x14 */
    int time; /* 0x18 */
};
struct _k_biribiri_ { /* 0x70 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    unsigned char calced_f; /* 0x8 */
    unsigned char pad_9[0x7];
    struct DZS_VECTOR p; /* 0x10 */
    struct DZS_VECTOR pos[2]; /* 0x20 */
    struct DZS_VECTOR trans_v; /* 0x40 */
    struct DZS_TEXTURE uv[2]; /* 0x50 */
    float u_offset; /* 0x60 */
    float r; /* 0x64 */
    struct _k_biribiri_ *next; /* 0x68 */
    unsigned char pad_6C[0x4];
};
struct _k_biri_w_ { /* 0x60 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    float u_offset; /* 0x8 */
    float r; /* 0xC */
    struct DZS_VECTOR curr; /* 0x10 */
    struct DZS_VECTOR end; /* 0x20 */
    struct DZS_VECTOR add; /* 0x30 */
    struct DZS_VECTOR trans_v; /* 0x40 */
    struct _k_biribiri_ *before; /* 0x50 */
    unsigned char pad_54[0xC];
};
struct _k_burner_ { /* 0x150 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char dmy; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR v0[4]; /* 0x10 */
    struct DZS_VECTOR v1[4]; /* 0x50 */
    struct DZS_VECTOR v2[4]; /* 0x90 */
    struct DZS_VECTOR v3[4]; /* 0xD0 */
    float ap; /* 0x110 */
    float as; /* 0x114 */
    float size; /* 0x118 */
    float fix_u1; /* 0x11C */
    float fix_u2; /* 0x120 */
    float (*m)[16]; /* 0x124 */
    unsigned char pad_128[0x8];
    struct DZS_VECTOR pos; /* 0x130 */
    float rot_z; /* 0x140 */
    unsigned char pad_144[0xC];
};
struct _k_burnier_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
};
struct _cloud_mass_data_ { /* 0x270 bytes */
    struct DZS_VECTOR center; /* 0x0 */
    struct DZS_VECTOR partsPos[7]; /* 0x10 */
    unsigned int partsNum; /* 0x80 */
    float priority; /* 0x84 */
    unsigned char pad_88[0x8];
    struct DZS_VECTOR partsP3[7][4]; /* 0x90 */
    unsigned int partsC[7]; /* 0x250 */
    unsigned char pad_26C[0x4];
};
struct _km31cap_ { /* 0x270 bytes */
    struct DZS_VECTOR _km31capv0[13]; /* 0x0 */
    struct DZS_VECTOR _km31capv1[13]; /* 0xD0 */
    struct DZS_VECTOR _km31capv2[13]; /* 0x1A0 */
};
struct _km31suji_ { /* 0x270 bytes */
    struct DZS_VECTOR _km31sujiv0[13]; /* 0x0 */
    struct DZS_VECTOR _km31sujiv1[13]; /* 0xD0 */
    struct DZS_VECTOR _km31sujiv2[13]; /* 0x1A0 */
};
struct _km31tutu_ { /* 0x350 bytes */
    struct DZS_VECTOR _km31spv0[13]; /* 0x0 */
    struct DZS_VECTOR _km31spv1[13]; /* 0xD0 */
    struct DZS_VECTOR _km31spv2[13]; /* 0x1A0 */
    struct DZS_VECTOR _km31spv3[13]; /* 0x270 */
    float a0; /* 0x340 */
    float a1; /* 0x344 */
    float a2; /* 0x348 */
    float a3; /* 0x34C */
};
struct _k_entotu_ { /* 0x90 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int disp_f; /* 0x4 */
    float time; /* 0x8 */
    float size; /* 0xC */
    struct DZS_VECTOR v[6]; /* 0x10 */
    struct DZS_VECTOR pos; /* 0x70 */
    unsigned int tex_patan; /* 0x80 */
    unsigned char pad_84[0xC];
};
struct _k_fire_ { /* 0xE0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
    struct DZS_VECTOR offset; /* 0xD0 */
};
struct _k_damage_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
};
struct _k_gpt_ { /* 0x160 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char nop; /* 0x3 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR b0[6]; /* 0x10 */
    struct DZS_VECTOR b1[6]; /* 0x70 */
    struct DZS_VECTOR b2[6]; /* 0xD0 */
    float rot; /* 0x130 */
    struct DZS_ARGB c; /* 0x134 */
    float size; /* 0x144 */
    float size_fps; /* 0x148 */
    float (*m)[16]; /* 0x14C */
    unsigned int time; /* 0x150 */
    unsigned int life; /* 0x154 */
    unsigned char pad_158[0x8];
};
struct _k_hibana_ { /* 0x100 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR draw_vt[12]; /* 0x20 */
    float sx; /* 0xE0 */
    float sy; /* 0xE4 */
    float sz; /* 0xE8 */
    unsigned char patan; /* 0xEC */
    struct DZS_ARGB argb; /* 0xF0 */
};
struct _k_kiseki_w_ { /* 0x1C bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char padd00; /* 0x3 */
    unsigned int time; /* 0x4 */
    struct world_object_info *p; /* 0x8 */
    struct _k_kiseki_one_ *mae; /* 0xC */
    float size; /* 0x10 */
    float *rot_p; /* 0x14 */
    float uvv; /* 0x18 */
};
struct _k_kiseki_one_ { /* 0x90 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char alpha; /* 0x3 */
    unsigned int time; /* 0x4 */
    float size; /* 0x8 */
    unsigned char pad_C[0x4];
    struct DZS_VECTOR v[2]; /* 0x10 */
    float rot; /* 0x30 */
    unsigned char pad_34[0xC];
    struct DZS_VECTOR draw_vt[2]; /* 0x40 */
    struct DZS_ARGB c; /* 0x60 */
    float uv_v; /* 0x70 */
    struct _k_kiseki_one_ *next; /* 0x74 */
    void *moto; /* 0x78 */
    unsigned char pad_7C[0x4];
    struct DZS_VECTOR pos; /* 0x80 */
};
struct _umicula_color_set_ { /* 0x8 bytes */
    unsigned int mapcode; /* 0x0 */
    unsigned char a; /* 0x4 */
    unsigned char r; /* 0x5 */
    unsigned char g; /* 0x6 */
    unsigned char b; /* 0x7 */
};
struct _k_vlcn_impact_ { /* 0x1C0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR draw_vt[24]; /* 0x20 */
    float sx; /* 0x1A0 */
    float sy; /* 0x1A4 */
    float sz; /* 0x1A8 */
    unsigned char patan; /* 0x1AC */
    struct DZS_ARGB argb; /* 0x1B0 */
};
struct _k_kaminari_ { /* 0x40 bytes */
    struct DZS_VECTOR spos; /* 0x0 */
    struct DZS_VECTOR epos; /* 0x10 */
    struct DZS_ARGB color; /* 0x20 */
    unsigned int time; /* 0x30 */
    unsigned int use_f; /* 0x34 */
    unsigned int draw_f; /* 0x38 */
    unsigned char pad_3C[0x4];
};
struct _k_kaze_ { /* 0x50 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR dir; /* 0x10 */
    struct DZS_VECTOR pos; /* 0x20 */
    struct DZS_VECTOR trans_v; /* 0x30 */
    float a_d; /* 0x40 */
    float a_a; /* 0x44 */
    unsigned char pad_48[0x8];
};
struct _k_kaze_one_ { /* 0xA0 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    float a; /* 0x8 */
    float ap; /* 0xC */
    struct DZS_VECTOR trans_v; /* 0x10 */
    struct DZS_VECTOR pos; /* 0x20 */
    struct _k_kaze_ *pkaze; /* 0x30 */
    unsigned char pad_34[0xC];
    struct DZS_VECTOR v[6]; /* 0x40 */
};
struct _k_keikokutou_ { /* 0xB0 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int draw_f; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR pos; /* 0x10 */
    unsigned int time; /* 0x20 */
    float a_fps; /* 0x24 */
    struct DZS_ARGB color; /* 0x28 */
    float scale; /* 0x38 */
    unsigned int step; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    unsigned int vc; /* 0xA0 */
    unsigned int type; /* 0xA4 */
    unsigned char pad_A8[0x8];
};
struct _k_kumogoro_ { /* 0x80 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha_fps; /* 0xC */
    struct DZS_ARGB color; /* 0x10 */
    struct DZS_VECTOR pos[6]; /* 0x20 */
};
struct LENSFLARE_CIRCLE_DATA { /* 0xD4 bytes */
    struct DZS_POINT2 p[24]; /* 0x0 */
    unsigned int c; /* 0xC0 */
    unsigned int draw_f; /* 0xC4 */
    float distance; /* 0xC8 */
    float size; /* 0xCC */
    unsigned char alpha; /* 0xD0 */
    unsigned char r; /* 0xD1 */
    unsigned char g; /* 0xD2 */
    unsigned char b; /* 0xD3 */
};
struct LENSFLARE_COLOR { /* 0x4 bytes */
    unsigned char a; /* 0x0 */
    unsigned char r; /* 0x1 */
    unsigned char g; /* 0x2 */
    unsigned char b; /* 0x3 */
};
struct _k_lenscolor_ { /* 0x14 bytes */
    unsigned int mapcode; /* 0x0 */
    float size_offset; /* 0x4 */
    struct LENSFLARE_COLOR FlareColor[3]; /* 0x8 */
};
struct _k_light_ball_ { /* 0xA0 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int draw_f; /* 0x4 */
    struct DZS_VECTOR *pos; /* 0x8 */
    unsigned int time; /* 0xC */
    float a_fps; /* 0x10 */
    struct DZS_ARGB color; /* 0x14 */
    float scale; /* 0x24 */
    unsigned int step; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR vertex[6]; /* 0x30 */
    unsigned int vc; /* 0x90 */
    int texType; /* 0x94 */
    unsigned char pad_98[0x8];
};
struct _k_m24ls_ { /* 0x70 bytes */
    unsigned int time; /* 0x0 */
    unsigned int step; /* 0x4 */
    unsigned int life; /* 0x8 */
    unsigned int use_f; /* 0xC */
    float (*m)[16]; /* 0x10 */
    float a; /* 0x14 */
    float sz; /* 0x18 */
    float sz_f; /* 0x1C */
    struct T_LAZER_INITPARAM lp; /* 0x20 */
    unsigned int cgt; /* 0x60 */
    float fstr; /* 0x64 */
    unsigned char pad_68[0x8];
};
struct _k_machcorn_ { /* 0x80 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char padd; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR v[5]; /* 0x10 */
    float a[5]; /* 0x60 */
    float (*m)[16]; /* 0x74 */
    unsigned char pad_78[0x8];
};
struct _k_mokumoku_ { /* 0x40 bytes */
    unsigned int use_f; /* 0x0 */
    struct DZS_VECTOR *ppos; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR pos_pre; /* 0x10 */
    int *flg; /* 0x20 */
    unsigned int time; /* 0x24 */
    unsigned int life; /* 0x28 */
    unsigned int step; /* 0x2C */
    float fs; /* 0x30 */
    float ls; /* 0x34 */
    unsigned char pad_38[0x8];
};
struct _k_smoke_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
};
struct _k_muzzle_ { /* 0x70 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    float rot; /* 0x8 */
    int no; /* 0xC */
    float m[16]; /* 0x10 */
    struct _AIRCRAFT_W *awp; /* 0x50 */
    float alpha; /* 0x54 */
    float m_c; /* 0x58 */
    float scl; /* 0x5C */
    struct _k_smoke_ *s0; /* 0x60 */
    struct _k_smoke_ *s1; /* 0x64 */
    struct _k_smoke_ *s2; /* 0x68 */
    unsigned char pad_6C[0x4];
};
struct _k_nazoline_ { /* 0xB0 bytes */
    unsigned int use_f; /* 0x0 */
    float spd; /* 0x4 */
    unsigned int time; /* 0x8 */
    unsigned int life; /* 0xC */
    struct DZS_VECTOR c; /* 0x10 */
    struct DZS_VECTOR s; /* 0x20 */
    struct DZS_VECTOR trans_v; /* 0x30 */
    struct DZS_VECTOR v[6]; /* 0x40 */
    float r; /* 0xA0 */
    float a; /* 0xA4 */
    unsigned char pad_A8[0x8];
};
struct _k_oorora_ { /* 0x510 bytes */
    struct DZS_VECTOR high_vertex[20]; /* 0x0 */
    struct DZS_VECTOR low_vertex[20]; /* 0x140 */
    struct DZS_TEXTURE uv[20]; /* 0x280 */
    struct DZS_ARGB color[20]; /* 0x320 */
    unsigned int time; /* 0x460 */
    unsigned int step_a[20]; /* 0x464 */
    unsigned int step_uv[20]; /* 0x4B4 */
    unsigned char pad_504[0xC];
};
struct _k_patlight_ { /* 0xB0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char draw_f; /* 0x1 */
    float a0; /* 0x4 */
    float a1; /* 0x8 */
    float a2; /* 0xC */
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR v[4]; /* 0x20 */
    struct _AIRCRAFT_W *awp; /* 0x60 */
    unsigned char pad_64[0xC];
    float tutum[16]; /* 0x70 */
};
struct _k_planet_attr_ { /* 0x10 bytes */
    unsigned int argb; /* 0x0 */
    unsigned int alphatype; /* 0x4 */
    unsigned int priority; /* 0x8 */
    unsigned int maptype; /* 0xC */
};
struct _k_planets_ { /* 0x40 bytes */
    unsigned int id; /* 0x0 */
    float rot; /* 0x4 */
    float width; /* 0x8 */
    float height; /* 0xC */
    struct DZS_VECTOR dir; /* 0x10 */
    float su; /* 0x20 */
    float lu; /* 0x24 */
    float sv; /* 0x28 */
    float lv; /* 0x2C */
    struct _k_planet_attr_ attr; /* 0x30 */
};
struct _k_planet_head_ { /* 0x10 bytes */
    unsigned int dmy0; /* 0x0 */
    unsigned int num; /* 0x4 */
    unsigned int dmy1; /* 0x8 */
    unsigned int texnum; /* 0xC */
};
struct _ke_head_ { /* 0x10 bytes */
    unsigned int offset; /* 0x0 */
    unsigned int size; /* 0x4 */
    unsigned int id; /* 0x8 */
    unsigned int dmy1; /* 0xC */
};
struct _k_planettex_mng_ { /* 0x18 bytes */
    struct DZS_TEXNAME *texname; /* 0x0 */
    struct DZS_TEXLIST *texlist; /* 0x4 */
    unsigned char index; /* 0x8 */
    void *p; /* 0xC */
    struct DZS_TEXINFO texinfo; /* 0x10 */
};
struct _k_rdc_obi_ { /* 0x100 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char padd1; /* 0x3 */
    float spd; /* 0x4 */
    float a; /* 0x8 */
    float height; /* 0xC */
    float padd; /* 0x10 */
    unsigned char pad_14[0xC];
    struct DZS_VECTOR v0[7]; /* 0x20 */
    struct DZS_VECTOR v1[7]; /* 0x90 */
};
struct _k_rdc_ { /* 0x700 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char nop; /* 0x3 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR vc0[7]; /* 0x10 */
    struct DZS_VECTOR vc1[7]; /* 0x80 */
    struct DZS_VECTOR vc2[7]; /* 0xF0 */
    struct DZS_VECTOR vl0[7]; /* 0x160 */
    struct DZS_VECTOR vl1[7]; /* 0x1D0 */
    struct DZS_VECTOR *pos; /* 0x240 */
    struct DZS_ARGB c; /* 0x244 */
    struct DZS_ARGB cm; /* 0x254 */
    struct DZS_ARGB c0; /* 0x264 */
    struct DZS_ARGB cm0; /* 0x274 */
    float lh; /* 0x284 */
    float vc1h; /* 0x288 */
    unsigned int time; /* 0x28C */
    float vc1u; /* 0x290 */
    float vc1v; /* 0x294 */
    float vc1a; /* 0x298 */
    struct DZS_TEXTURE krdc_uvH[6]; /* 0x29C */
    struct DZS_TEXTURE krdc_uvL[6]; /* 0x2CC */
    unsigned char pad_2FC[0x4];
    struct _k_rdc_obi_ obi[4]; /* 0x300 */
};
struct _k_riplwt_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned char pad_C4[0xC];
};
struct _k_baria_b_ { /* 0x80 bytes */
    unsigned int use_f; /* 0x0 */
    float a; /* 0x4 */
    unsigned int g; /* 0x8 */
    unsigned int padd1; /* 0xC */
    struct DZS_VECTOR v[6]; /* 0x10 */
    struct DZS_VECTOR pos; /* 0x70 */
};
struct _k_tiisai_ { /* 0x1C bytes */
    unsigned int time; /* 0x0 */
    unsigned int step; /* 0x4 */
    unsigned int use_f; /* 0x8 */
    float (*m)[16]; /* 0xC */
    float a; /* 0x10 */
    float sz; /* 0x14 */
    float sz_f; /* 0x18 */
};
struct _kswm29_ { /* 0x70 bytes */
    unsigned int use_f; /* 0x0 */
    unsigned int time; /* 0x4 */
    float size; /* 0x8 */
    float (*m)[16]; /* 0xC */
    struct DZS_VECTOR v[6]; /* 0x10 */
};
struct _k_dekai_ { /* 0x1C bytes */
    unsigned int time; /* 0x0 */
    unsigned int step; /* 0x4 */
    unsigned int use_f; /* 0x8 */
    float (*m)[16]; /* 0xC */
    float a; /* 0x10 */
    float sz; /* 0x14 */
    float sz_f; /* 0x18 */
};
struct _k_baria_ { /* 0x1D0 bytes */
    unsigned int time; /* 0x0 */
    unsigned int step; /* 0x4 */
    unsigned int use_f; /* 0x8 */
    float (*m)[16]; /* 0xC */
    float mm[16]; /* 0x10 */
    float a; /* 0x50 */
    float rot; /* 0x54 */
    unsigned char pad_58[0x8];
    struct DZS_VECTOR vs[9]; /* 0x60 */
    struct DZS_VECTOR vb[9]; /* 0xF0 */
    float bm[16]; /* 0x180 */
    float br; /* 0x1C0 */
    int imadakiero; /* 0x1C4 */
    unsigned char pad_1C8[0x8];
};
struct _k_seeker_one_ { /* 0x110 bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    unsigned char pad_8[0x8];
    float m[16]; /* 0x10 */
    struct DZS_VECTOR v[8]; /* 0x50 */
    int patan; /* 0xD0 */
    int time; /* 0xD4 */
    unsigned char pad_D8[0x8];
    struct DZS_VECTOR pos; /* 0xE0 */
    struct DZS_VECTOR offset; /* 0xF0 */
    float size; /* 0x100 */
    unsigned char pad_104[0xC];
};
struct _k_seeker_ { /* 0x1C bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    float *Yaw; /* 0x8 */
    float *Roll; /* 0xC */
    float *Pitch; /* 0x10 */
    short *SpeedBrake; /* 0x14 */
    int time; /* 0x18 */
};
struct _k_warshipburner_ { /* 0x100 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char type; /* 0x2 */
    unsigned char step; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR v[12]; /* 0x10 */
    float (*m)[16]; /* 0xD0 */
    unsigned char pad_D4[0xC];
    struct DZS_VECTOR pos; /* 0xE0 */
    float fix_u; /* 0xF0 */
    float ap; /* 0xF4 */
    float sa; /* 0xF8 */
    unsigned char pad_FC[0x4];
};
struct _k_swave_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned char pad_C4[0xC];
};
struct _ksdbn_one_ { /* 0x110 bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    unsigned char pad_8[0x8];
    float m[16]; /* 0x10 */
    struct DZS_VECTOR v[8]; /* 0x50 */
    int patan; /* 0xD0 */
    int time; /* 0xD4 */
    unsigned char pad_D8[0x8];
    struct DZS_VECTOR pos; /* 0xE0 */
    struct DZS_VECTOR offset; /* 0xF0 */
    float size; /* 0x100 */
    unsigned char pad_104[0xC];
};
struct _k_sideburnier_one_ { /* 0x1C bytes */
    unsigned char use_f; /* 0x0 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    float *Yaw; /* 0x8 */
    float *Roll; /* 0xC */
    float *Pitch; /* 0x10 */
    short *SpeedBrake; /* 0x14 */
    int time; /* 0x18 */
};
struct _k_soragumo_ { /* 0x50 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char draw_f; /* 0x1 */
    unsigned char type; /* 0x2 */
    unsigned char step; /* 0x3 */
    float a; /* 0x4 */
    float spd; /* 0x8 */
    unsigned char pad_C[0x4];
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR v[3]; /* 0x20 */
};
struct _k_sp_burner_ { /* 0x700 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char draw_f; /* 0x1 */
    unsigned char padd00; /* 0x2 */
    unsigned char padd01; /* 0x3 */
    struct _AIRCRAFT_W *awp; /* 0x4 */
    unsigned char pad_8[0x8];
    float m[16]; /* 0x10 */
    float mZ[5][16]; /* 0x50 */
    float mZK[5][16]; /* 0x190 */
    struct DZS_VECTOR *ppos; /* 0x2D0 */
    unsigned char pad_2D4[0xC];
    struct DZS_VECTOR pos; /* 0x2E0 */
    struct DZS_VECTOR posPre; /* 0x2F0 */
    struct DZS_VECTOR posZ[5]; /* 0x300 */
    struct DZS_VECTOR posZK[5]; /* 0x350 */
    struct DZS_VECTOR susuPosA[24]; /* 0x3A0 */
    struct DZS_VECTOR susuPos[24]; /* 0x520 */
    unsigned int step; /* 0x6A0 */
    unsigned int time; /* 0x6A4 */
    unsigned int scolor; /* 0x6A8 */
    float cam; /* 0x6AC */
    float crm; /* 0x6B0 */
    float cgm; /* 0x6B4 */
    float cbm; /* 0x6B8 */
    float ca; /* 0x6BC */
    float cr; /* 0x6C0 */
    float cg; /* 0x6C4 */
    float cb; /* 0x6C8 */
    float caZ[5]; /* 0x6CC */
    float caZK[5]; /* 0x6E0 */
    int partid; /* 0x6F4 */
    float u_f; /* 0x6F8 */
    unsigned char pad_6FC[0x4];
};
struct _k_hitodama_ { /* 0x40 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    struct DZS_VECTOR posPre; /* 0x10 */
    struct DZS_VECTOR trans_v; /* 0x20 */
    unsigned int use_f; /* 0x30 */
    float alpha; /* 0x34 */
    float len; /* 0x38 */
    float oku_a; /* 0x3C */
};
struct _k_splashwt_ { /* 0xE0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
    struct DZS_VECTOR offset; /* 0xD0 */
};
struct STAR_DATA { /* 0x30 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    float a; /* 0x10 */
    float r; /* 0x14 */
    float g; /* 0x18 */
    float b; /* 0x1C */
    float timer; /* 0x20 */
    float colorBase; /* 0x24 */
    struct STEP step; /* 0x28 */
    unsigned int color; /* 0x2C */
};
struct _k_tamasii_ { /* 0x60 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char dmy; /* 0x3 */
    unsigned int time; /* 0x4 */
    float a_p; /* 0x8 */
    float alpha; /* 0xC */
    struct DZS_VECTOR pos; /* 0x10 */
    struct DZS_VECTOR posPre; /* 0x20 */
    struct DZS_VECTOR v[3]; /* 0x30 */
};
struct _tatumaki_ { /* 0x140 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    float mat[4][16]; /* 0x10 */
    float rot[4]; /* 0x110 */
    unsigned int step; /* 0x120 */
    float a; /* 0x124 */
    float r; /* 0x128 */
    float g; /* 0x12C */
    float b; /* 0x130 */
    unsigned char pad_134[0xC];
};
struct _k_tex_mng_ { /* 0x20 bytes */
    struct DZS_TEXNAME *texname; /* 0x0 */
    struct DZS_TEXLIST *texlist; /* 0x4 */
    char *fn; /* 0x8 */
    unsigned char index; /* 0xC */
    void *p; /* 0x10 */
    struct DZS_TEXINFO texinfo; /* 0x14 */
    char load_f; /* 0x1C */
};
struct _k_ls_ { /* 0x140 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char step; /* 0x1 */
    unsigned int time; /* 0x4 */
    float r; /* 0x8 */
    float alpha; /* 0xC */
    struct DZS_VECTOR v[14]; /* 0x10 */
    struct DZS_VECTOR *s; /* 0xF0 */
    struct DZS_VECTOR *e; /* 0xF4 */
    struct t_lazer_work *ptl; /* 0xF8 */
    unsigned char pad_FC[0x4];
    float m[16]; /* 0x100 */
};
struct _umicula_chip_ { /* 0x140 bytes */
    struct DZS_VECTOR v[6]; /* 0x0 */
    struct DZS_VECTOR chip_center; /* 0x60 */
    struct DZS_ARGB color[6]; /* 0x70 */
    struct DZS_TEXTURE uv[6]; /* 0xD0 */
    struct DZS_TEXTURE drawuv[6]; /* 0x100 */
    unsigned int mipmap_type; /* 0x130 */
    unsigned char pad_134[0xC];
};
struct K_DZS_FVF_PC { /* 0x20 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_FVF_C c; /* 0x10 */
};
struct _k_clipper_ { /* 0x70 bytes */
    struct DZS_VECTOR center; /* 0x0 */
    struct DZS_VECTOR pos[5]; /* 0x10 */
    float dist; /* 0x60 */
    unsigned char pad_64[0xC];
};
struct K_DZS_FVF_PCT { /* 0x30 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_FVF_C c; /* 0x10 */
    struct DZS_FVF_T t; /* 0x20 */
};
struct _k_vortex_ { /* 0xF0 bytes */
    struct DZS_VECTOR pos[8]; /* 0x0 */
    float alphaPar[8]; /* 0x80 */
    struct DZS_TEXTURE uv[8]; /* 0xA0 */
    float time; /* 0xE0 */
    unsigned char pad_E4[0xC];
};
struct _waku_w_ { /* 0x110 bytes */
    struct DZS_VECTOR v[4][4]; /* 0x0 */
    float a; /* 0x100 */
    unsigned int as; /* 0x104 */
    unsigned int step; /* 0x108 */
    float sa; /* 0x10C */
};
struct _k_water_ { /* 0xD0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    unsigned int vc; /* 0x2C */
    float scale; /* 0x30 */
    float scl_fps; /* 0x34 */
    float size; /* 0x38 */
    float rotate; /* 0x3C */
    struct DZS_VECTOR vertex[6]; /* 0x40 */
    struct DZS_VECTOR pos; /* 0xA0 */
    struct DZS_VECTOR trans_v; /* 0xB0 */
    int gravity_f; /* 0xC0 */
    unsigned int alphatype; /* 0xC4 */
    unsigned char pad_C8[0x8];
};
struct B_ACCEL_MOVE_INFO { /* 0x1C bytes */
    unsigned int time; /* 0x0 */
    unsigned int time_limit; /* 0x4 */
    float accel; /* 0x8 */
    float distance; /* 0xC */
    float first_speed; /* 0x10 */
    float first_pos; /* 0x14 */
    unsigned char step; /* 0x18 */
    unsigned char use_flag; /* 0x19 */
};
struct _b_camera_util_work { /* 0xC bytes */
    float nowPower; /* 0x0 */
    float decRate; /* 0x4 */
    unsigned int optionBit; /* 0x8 */
};
enum B_ENEMY_MODEL_CHANGE {
    B_ENEMY_CHANGE_BREAK_MODEL = 0,
    B_ENEMY_CHANGE_NORMAL_MODEL = 1,
    B_ENEMY_ERASE_MODEL = 2,
    B_ENEMY_NO_CHANGE = 3,
};
struct _b_laser_param { /* 0x70 bytes */
    struct T_LAZER_INITPARAM tLaserParam; /* 0x0 */
    int index; /* 0x40 */
    float (*pMuzzleMat[2])[16]; /* 0x44 */
    struct DZS_VECTOR *pTargetPos; /* 0x4C */
    unsigned int optionBit; /* 0x50 */
    int shootPlan; /* 0x54 */
    int shootNum; /* 0x58 */
    int interval; /* 0x5C */
    float hRand; /* 0x60 */
    float vRand; /* 0x64 */
    float speed; /* 0x68 */
    unsigned int timer; /* 0x6C */
};
enum B_EXP_KIND {
    B_EXP_KIND_BEGIN = 0,
    B_EXP_KIND_SMALL = 1,
    B_EXP_KIND_MIDDLE = 2,
    B_EXP_KIND_BIG = 3,
    B_EXP_KIND_AIRCRAFT = 4,
    B_EXP_KIND_HUGE = 5,
    B_EXP_KIND_END = 6,
};
struct _b_matirx_hokan { /* 0x90 bytes */
    float matrixFrom[16]; /* 0x0 */
    float matrixTo[16]; /* 0x40 */
    float (*pMatrixNow)[16]; /* 0x80 */
    int hokanTime; /* 0x84 */
    int nowTime; /* 0x88 */
    unsigned char pad_8C[0x4];
};
struct _b_column { /* 0x90 bytes */
    float matrix[16]; /* 0x0 */
    float invmtx[16]; /* 0x40 */
    float radius; /* 0x80 */
    float length; /* 0x84 */
    int attribute; /* 0x88 */
    unsigned char pad_8C[0x4];
};
enum B_PLATOON_NAME {
    B_PLATOON_NAME_VIPER = 0,
    B_PLATOON_NAME_ANACONDA = 1,
    B_PLATOON_NAME_COBRA = 2,
    NUM_OF_B_PLATOON_NAME = 3,
    B_PLATOON_NAME_ERROR = -1,
};
struct _b_mission_work { /* 0x34 bytes */
    struct STEP step; /* 0x0 */
    int timer; /* 0x4 */
    int msg_bit; /* 0x8 */
    struct _AIRCRAFT_W *pPlayer; /* 0xC */
    struct _AIRCRAFT_W *pFriends[9]; /* 0x10 */
};
struct _b_vib_util_work { /* 0xC bytes */
    float vibPower; /* 0x0 */
    float decRate; /* 0x4 */
    int optionBit; /* 0x8 */
};
struct _m07_enemy_info { /* 0x1C bytes */
    float angle; /* 0x0 */
    float radius; /* 0x4 */
    void (*FallDownFunc)(); /* 0x8 */
    struct B_ACCEL_MOVE_INFO *MoveInfo[4]; /* 0xC */
};
struct _m07_work { /* 0x100 bytes */
    struct _b_mission_work base; /* 0x0 */
    unsigned char mission_inner_result; /* 0x34 */
    unsigned char mission_inner_end_f; /* 0x35 */
    int vip_escape_f; /* 0x38 */
    int hold_attack_f; /* 0x3C */
    int event_end_f; /* 0x40 */
    int upper_cloud_attack_ok_f; /* 0x44 */
    int lower_cloud_attack_ok_f; /* 0x48 */
    int big_ship_hide_to_cloudsea_f; /* 0x4C */
    int big_ship_angry_f; /* 0x50 */
    int rest_hold_num; /* 0x54 */
    int inner_mood; /* 0x58 */
    int rest_armed_ship_num; /* 0x5C */
    int hiding_time; /* 0x60 */
    int warningTimer; /* 0x64 */
    float advance_angle; /* 0x68 */
    unsigned char pad_6C[0x4];
    struct DZS_VECTOR target_point; /* 0x70 */
    struct world_object_info *pBigShip; /* 0x80 */
    struct world_object_info *pVipShip; /* 0x84 */
    struct world_object_info *pArmedShip[6]; /* 0x88 */
    int nowTargetingIndex; /* 0xA0 */
    struct world_object_info *pFriendAcTarget[21]; /* 0xA4 */
    unsigned char pad_F8[0x8];
};
struct _m07_armed_ship { /* 0x2C bytes */
    struct world_object_info *pParent; /* 0x0 */
    struct world_object_info *pDoubleVulcan; /* 0x4 */
    struct world_object_info *pFrontBoard; /* 0x8 */
    struct world_object_info *pMissileMuzzle[6]; /* 0xC */
    struct _m07_chase_info *pChase_info; /* 0x24 */
    struct _m07_enemy_info *ExInfo; /* 0x28 */
};
struct _m07_vip_ship { /* 0x20 bytes */
    float default_speed; /* 0x0 */
    float speed; /* 0x4 */
    unsigned int target_direc; /* 0x8 */
    unsigned int max_life; /* 0xC */
    unsigned int is_allready_dived_cloud; /* 0x10 */
    struct world_object_info *pRightWing; /* 0x14 */
    struct world_object_info *pLeftWing; /* 0x18 */
    struct _m07_enemy_info *ExInfo; /* 0x1C */
};
struct _m07_chase_info { /* 0x20 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    int use_flag; /* 0x10 */
    unsigned int priority; /* 0x14 */
    unsigned char pad_18[0x8];
};
struct _m07_big_ship { /* 0x58 bytes */
    struct world_object_info *pParent; /* 0x0 */
    struct world_object_info *pHold[3]; /* 0x4 */
    struct world_object_info *pVulcan[4]; /* 0x10 */
    struct world_object_info *pFrontBridge; /* 0x20 */
    struct world_object_info *pCatchPoint; /* 0x24 */
    struct world_object_info *pWeakPoint[4]; /* 0x28 */
    struct world_object_info *pMuzzle[6]; /* 0x38 */
    struct _m07_chase_info *pChase_info; /* 0x50 */
    struct _m07_enemy_info *ExInfo; /* 0x54 */
};
enum B_M07_MSG_INDEX {
    M07_MSG_STEP_EXPLANATION = 0,
    M07_MSG_STEP_EXPLANATION_REACTION = 1,
    M07_MSG_STEP_RICK_OK = 2,
    M07_MSG_STEP_ALEX_OK = 3,
    M07_MSG_STEP_EVENT_BEFORE_HALF = 4,
    M07_MSG_STEP_EVENT_DEVID_DEAD = 5,
    M07_MSG_STEP_EVENT_AFTER_HALF = 6,
    M07_MSG_STEP_EVENT_JUST_UNDER = 7,
    M07_MSG_STEP_EVENT_LECRELC_DEAD = 8,
    M07_MSG_STEP_SHIP_UP = 9,
    M07_MSG_STEP_SHIP_DOWN = 10,
    M07_MSG_STEP_VIP_DECIDE_ESCAPE = 11,
    M07_MSG_STEP_THIS_IS_FREEDOM = 12,
    M07_MSG_STEP_THIS_WAY_IMPOSSABLE = 13,
    M07_MSG_STEP_THIS_WAY_IMPOSSABLE_TOO = 14,
    M07_MSG_STEP_ESCAPE_PREPARE_COMPLETE = 15,
    M07_MSG_STEP_GET_HOLD_POSITION = 16,
    M07_MSG_STEP_HOLD_REST_THREE = 17,
    M07_MSG_STEP_HOLD_REST_TWO = 18,
    M07_MSG_STEP_HOLD_REST_ONE = 19,
    M07_MSG_STEP_I_AM_STILL_YOUNG = 20,
    M07_MSG_STEP_ACCOMMODATION_COMPLETE = 21,
    M07_MSG_STEP_GATE_REST_TWO = 22,
    M07_MSG_STEP_GATE_REST_ONE = 23,
    M07_MSG_STEP_GATE_REST_ZERO = 24,
    M07_MSG_STEP_ENEMY_RUSH_INTO_SHIP = 25,
    M07_MSG_STEP_ALL_HOLD_BREAK = 26,
    M07_MSG_STEP_ESCAPE_PATTERN_A = 27,
    M07_MSG_STEP_ESCAPE_PATTERN_B = 28,
    M07_MSG_STEP_ATTACK_ORDER = 29,
    M07_MSG_STEP_ATTACK_ORDER_CONSENT = 30,
    M07_MSG_STEP_CHASE_PATTERN_A = 31,
    M07_MSG_STEP_CHASE_PATTERN_B = 32,
    M07_MSG_STEP_K_ATTACK_ORDER_CONSENT = 33,
    M07_MSG_STEP_K_CHASE_PATTERN_A = 34,
    M07_MSG_STEP_K_CHASE_PATTERN_B = 35,
    M07_MSG_STEP_SHOOT_DOWN_VIP = 36,
    M07_MSG_STEP_TARGET_IS_UPPER_SKY = 37,
    M07_MSG_STEP_TARGET_IS_FRONT = 38,
    M07_MSG_STEP_VIP_FIRST_DAMAGE = 39,
    M07_MSG_STEP_VIP_DAMAGE_LIGHT = 40,
    M07_MSG_STEP_VIP_DAMAGE_MIDDLE = 41,
    M07_MSG_STEP_VIP_DAMAGE_BIG = 42,
    M07_MSG_STEP_VIP_AREAOUT_SOON = 43,
    M07_MSG_STEP_VIP_ESCAPE_COMPLETE = 44,
    M07_MSG_STEP_RELOAD_ORDER = 45,
    M07_MSG_STEP_RELOAD_COMPLETE = 46,
    M07_MSG_STEP_FIRE_ONE_TO_THREE = 47,
    M07_MSG_STEP_FIRE_FOUR_TO_SIX = 48,
    M07_MSG_STEP_RELOAD_FIRE_1 = 49,
    M07_MSG_STEP_RELOAD_FIRE_2 = 50,
    M07_MSG_STEP_IN_RANGE_FIRE = 51,
    M07_MSG_STEP_EVASION = 52,
    M07_MSG_STEP_DIVE_CLOUD = 53,
    M07_MSG_STEP_DRIVE_AWAY = 54,
    M07_MSG_STEP_ENCIRCLED = 55,
    M07_MSG_STEP_VIP_SHOOT_DOWN = 56,
    M07_MSG_STEP_T_DAMAGED_A = 57,
    M07_MSG_STEP_T_DAMAGED_B = 58,
    M07_MSG_STEP_T_DAMAGED_C = 59,
    M07_MSG_STEP_T_DAMAGED_D = 60,
    M07_MSG_STEP_T_DAMAGED_E = 61,
    M07_MSG_STEP_S_DAMAGED_A = 62,
    M07_MSG_STEP_S_DAMAGED_B = 63,
    M07_MSG_STEP_S_DAMAGED_C = 64,
    M07_MSG_STEP_S_DAMAGED_D = 65,
    M07_MSG_STEP_S_DAMAGED_E = 66,
    M07_MSG_STEP_M_DAMAGED_A = 67,
    M07_MSG_STEP_M_DAMAGED_B = 68,
    M07_MSG_STEP_M_DAMAGED_C = 69,
    M07_MSG_STEP_M_DAMAGED_D = 70,
    M07_MSG_STEP_M_DAMAGED_E = 71,
    M07_MSG_STEP_G_DAMAGED_A = 72,
    M07_MSG_STEP_G_DAMAGED_B = 73,
    M07_MSG_STEP_G_DAMAGED_C = 74,
    M07_MSG_STEP_G_DAMAGED_D = 75,
    M07_MSG_STEP_G_DAMAGED_E = 76,
    M07_MSG_STEP_P_DAMAGED_A = 77,
    M07_MSG_STEP_P_DAMAGED_B = 78,
    M07_MSG_STEP_P_DAMAGED_C = 79,
    M07_MSG_STEP_P_DAMAGED_D = 80,
    M07_MSG_STEP_P_DAMAGED_E = 81,
    M07_MSG_STEP_K_DAMAGED_A = 82,
    M07_MSG_STEP_K_DAMAGED_B = 83,
    M07_MSG_STEP_K_DAMAGED_C = 84,
    M07_MSG_STEP_K_DAMAGED_D = 85,
    M07_MSG_STEP_K_DAMAGED_E = 86,
    M07_MSG_STEP_ELBOW_WHERE_IS_GUARDIAN = 87,
    M07_MSG_STEP_ELBOW_GUARD_VIP = 88,
    M07_MSG_STEP_ELBOW_POLOTICAL_ASYLUM = 89,
    M07_MSG_STEP_ELBOW_ENEMY_INFO = 90,
    M07_MSG_STEP_OUT_OF_CLOUD_SEA = 91,
    M07_MSG_STEP_ELBOW_JAMIE = 92,
    M07_MSG_STEP_ELBOW_HOLST = 93,
    M07_MSG_STEP_ELBOW_RUTH = 94,
    M07_MSG_STEP_GO_UNDER_CLOUD = 95,
    M07_MSG_STEP_SANK_ALL_SIHPS = 96,
    M07_MSG_STEP_BEAR_YOU_RISE = 97,
    M07_MSG_STEP_FIRE_ALL = 98,
    M07_MSG_STEP_SINK_IT_EARLY = 99,
    M07_MSG_STEP_DAMAGE_1 = 100,
    M07_MSG_STEP_DAMAGE_2 = 101,
    M07_MSG_STEP_DAMAGE_3 = 102,
    M07_MSG_STEP_DAMAGE_4 = 103,
    M07_MSG_STEP_DAMAGE_5 = 104,
    M07_MSG_STEP_THIS_SHIP_CRASHED = 105,
    M07_MSG_STEP_MOTHER_SHIP_RISE = 106,
    M07_MSG_STEP_PLEASE_KEEP_FREEDOM = 107,
    M07_MSG_STEP_RETURN_1 = 108,
    M07_MSG_STEP_DESTROY_THEM_1 = 109,
    M07_MSG_STEP_RETURN_2 = 110,
    M07_MSG_STEP_DESTROY_THEM_2 = 111,
    M07_MSG_STEP_RETURN_3 = 112,
    M07_MSG_STEP_RETURN_4 = 113,
    M07_MSG_STEP_DESTROY_THEM_3 = 114,
    M07_MSG_STEP_IDLE = 115,
    NUM_OF_M07_MSG_STEP = 116,
    M07_MSG_STEP_ERROR = -1,
};
enum B_M07_STEP {
    B_M07_STEP_EXPLANATION_WAIT = 0,
    B_M07_STEP_EXPLANATION = 1,
    B_M07_STEP_EVENT_BEFORE_HALF = 2,
    B_M07_STEP_EVENT_AFTER_HALF = 3,
    B_M07_STEP_VIP_DECIDE_ESCAPE = 4,
    B_M07_STEP_VIP_FORCE_BREAK_THROUGH = 5,
    B_M07_STEP_VIPSHIP_HOLD_CANNOT_BREAK = 6,
    B_M07_STEP_HOLD_VISIBLE = 7,
    B_M07_STEP_ACCOMMODATION_COMPLETE = 8,
    B_M07_STEP_VIP_YOUNG = 9,
    B_M07_STEP_BEFORE_HOLD_BREAK = 10,
    B_M07_STEP_AFTER_HOLD_BREAK = 11,
    B_M07_STEP_ENEMY_UPSET = 12,
    B_M07_STEP_IDOL = 13,
    B_M07_STEP_AFTER_INFO_SHIP = 14,
    B_M07_STEP_MISSION_FAILED = 15,
    B_M07_STEP_VIPSHIP_SHOOT_DOWN = 16,
    B_M07_STEP_VIPSHIP_AREAOUT_SOON = 17,
    B_M07_STEP_ENEMY_DESTROYED = 18,
    B_M07_STEP_VIP_AREAOUT = 19,
    B_M07_STEP_VIPSHIP_AREAOUT_SUCCESS = 20,
    B_M07_STEP_MISSION_ACCONPLISHED = 21,
    NUM_OF_B_M07_STEP = 22,
};
struct T_ENEMY_CANON_INITDATA { /* 0x50 bytes */
    float RotSpeed; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR MuzzleSize; /* 0x10 */
    int FireCycle; /* 0x20 */
    int FireNum; /* 0x24 */
    float AngVLim; /* 0x28 */
    float AngHLim; /* 0x2C */
    float AngVArea; /* 0x30 */
    float AngHArea; /* 0x34 */
    int Kind; /* 0x38 */
    int Ability; /* 0x3C */
    int GunKind; /* 0x40 */
    int Power; /* 0x44 */
    unsigned char pad_48[0x8];
};
struct _m07_event_ac_work { /* 0x14 bytes */
    struct _AIRCRAFT_W *pAc; /* 0x0 */
    struct world_object_info *pTarget; /* 0x4 */
    unsigned char eventStep; /* 0x8 */
    float advanceAngle; /* 0xC */
    int nextFlag; /* 0x10 */
};
struct _m07_event_work { /* 0x48 bytes */
    struct _m07_event_ac_work acWork[3]; /* 0x0 */
    int deathFlag[3]; /* 0x3C */
};
enum B_M07_EVENT_CHARACTRER {
    B_M07_EVENT_DEVID = 0,
    B_M07_EVENT_COLLETTE = 1,
    B_M07_EVENT_CONSTANCE = 2,
};
struct _m07_friend_ac_work { /* 0xC bytes */
    struct _AIRCRAFT_W *pAc; /* 0x0 */
    float radius; /* 0x4 */
    int timer; /* 0x8 */
};
struct _m07_friend_work { /* 0x20 bytes */
    struct _m07_friend_ac_work acWork[2]; /* 0x0 */
    int friendStep; /* 0x18 */
    float nowAngle; /* 0x1C */
};
struct B_ACCEL_MOVE_BASIC { /* 0x10 bytes */
    struct B_ACCEL_MOVE_INFO *accel[4]; /* 0x0 */
};
struct M11_DIVIDION_RADER_LIGHT { /* 0x14 bytes */
    struct world_object_info *pLaser[2]; /* 0x0 */
    struct world_object_info *pRaderCore; /* 0x8 */
    struct _k_rdc_ *pRaderEffect; /* 0xC */
    unsigned char use_f; /* 0x10 */
};
struct _m11_division_data { /* 0x58 bytes */
    struct world_object_info *pDivisionCore; /* 0x0 */
    struct world_object_info *pDivisionCoreNull; /* 0x4 */
    struct world_object_info *pLaser[8]; /* 0x8 */
    struct world_object_info *pRaderCore[4]; /* 0x28 */
    struct world_object_info *pStickRader[4]; /* 0x38 */
    struct world_object_info *pRaderLight[4]; /* 0x48 */
};
struct _m11_move_rader_core { /* 0x8 bytes */
    struct world_object_info *pRaderLight; /* 0x0 */
    struct B_ACCEL_MOVE_INFO *pMove; /* 0x4 */
};
struct _b_path_ac_work { /* 0xC bytes */
    struct _AIRCRAFT_W *pAc; /* 0x0 */
    struct _M_FLIGHTPATH_DATA *pPath; /* 0x4 */
    float rate; /* 0x8 */
};
struct _pierre_work { /* 0xB0 bytes */
    int step; /* 0x0 */
    int dead_f; /* 0x4 */
    int escape_f; /* 0x8 */
    struct _b_path_ac_work pierreAc; /* 0xC */
    unsigned char pad_18[0x8];
    struct _b_matirx_hokan hokanData; /* 0x20 */
};
struct M11_WORK { /* 0x5E0 bytes */
    struct _b_mission_work base; /* 0x0 */
    unsigned char broken_division_core_num; /* 0x34 */
    unsigned char broken_rader_core; /* 0x35 */
    unsigned char arrive_friend; /* 0x36 */
    struct _AIRCRAFT_W *pFriend[2]; /* 0x38 */
    struct world_object_info *pReductionModel[3]; /* 0x40 */
    struct world_object_info *pLoopRealTower[5]; /* 0x4C */
    struct world_object_info *pLoopReductionTower[5]; /* 0x60 */
    struct world_object_info *pLoopLight[23]; /* 0x74 */
    struct _pierre_work pierreWork; /* 0xD0 */
    struct _m11_move_rader_core moveRaderCoreExInfo[4]; /* 0x180 */
    struct _m11_division_data divisionData[6]; /* 0x1A0 */
    struct M11_DIVIDION_RADER_LIGHT divisionRader[24]; /* 0x3B0 */
    struct M11_DIVIDION_RADER_LIGHT centerRader[4]; /* 0x590 */
};
enum M11_DIVISION {
    B_M11_DIVISION_SOUTH_WEST = 0,
    B_M11_DIVISION_SOUTH_EAST = 1,
    B_M11_DIVISION_EAST = 2,
    B_M11_DIVISION_NORTH_EAST = 3,
    B_M11_DIVISION_NORTH_WEST = 4,
    B_M11_DIVISION_WEST = 5,
    NUM_OF_B_M11_DIVISION = 6,
    B_M11_DIVISION_CENTER = 7,
    B_M11_DIVISION_ERROR = -1,
};
enum B_M11MSG_ID {
    B_M11MSG_BEGIN = 0,
    B_M11MSG_EXPLANATION = 1,
    B_M11MSG_URGENT_INFO = 2,
    B_M11MSG_WEST_ATTACK = 3,
    B_M11MSG_EAST_ATTACK = 4,
    B_M11MSG_ENEMY_INTO_AREA = 5,
    B_M11MSG_CAN_SYSTEM_CHOOSE_ENEMY = 6,
    B_M11MSG_AARADER_REDEVELOP = 7,
    B_M11MSG_CHECK_EQUIPMENT = 8,
    B_M11MSG_HINT_FROM_FRIEND_A = 9,
    B_M11MSG_HINT_FROM_FRIEND_B = 10,
    B_M11MSG_AMERIA_INFO = 11,
    B_M11MSG_RADER_BREAK = 12,
    B_M11MSG_GENERATOR_BROKEN = 13,
    B_M11MSG_CENTER_UNIT = 14,
    B_M11MSG_OFFICER_EXCUSE = 15,
    B_M11MSG_COMMANDER_COMPLAIN_A = 16,
    B_M11MSG_COMMANDER_COMPLAIN_B = 17,
    B_M11MSG_ONE_RADER_AREA_ERASED = 18,
    B_M11MSG_GENERATOR_BROKEN_AGAIN = 19,
    B_M11MSG_GENERATOR_REST_ONE = 20,
    B_M11MSG_ALL_RADER_ERASED = 21,
    B_M11MSG_CONFIMATION_RADER_ERASED = 22,
    B_M11MSG_TAKE_BACK_ELEVATOR = 23,
    B_M11MSG_DENGEROUS_HEIGHT_A = 24,
    B_M11MSG_HIGH_ENERGY = 25,
    B_M11MSG_DENGEROUS_HEIGHT_B = 26,
    B_M11MSG_RADER_BROKEN = 27,
    B_M11MSG_GENERATOR_BROKEN_B = 28,
    B_M11MSG_PIERRE_SELF_INTORODUCTION = 29,
    B_M11MSG_PIERRE_TAKE_ME_HIGHER = 30,
    B_M11MSG_PIERRE_UNINTERRESTING = 31,
    B_M11MSG_PIERRE_OVERTAKE_ME = 32,
    B_M11MSG_SHIT_I_AM_TIRED = 33,
    B_M11MSG_NONSENSE_SHOOT_DOWN = 34,
    B_M11MSG_SHIT_DO_NOT_FOGET = 35,
    B_M11MSG_BLUE_MACHINE_PILOT = 36,
    B_M11MSG_JOHN_SHUTUP_GAME = 37,
    B_M11MSG_KAZUYA_NO_INTEREST_YOU = 38,
    B_M11MSG_PIERRE_YOU_BIG_MOUTH = 39,
    B_M11MSG_SHUTUP_JUST_SHOOT_DOWN = 40,
    B_M11MSG_KAZUYA_DO_NOT_TALK = 41,
    B_M11MSG_RUTH_DO_NOT_CARE_ABOUT_HIM = 42,
    B_M11MSG_RICK_OH_FAST = 43,
    B_M11MSG_NNNM_THERE_IS_FAST_PERSON = 44,
    B_M11MSG_ALEX_REALY_YOU_FAST = 45,
    B_M11MSG_JAMIE_I_AM_NOT_LOSER = 46,
    B_M11MSG_HA_THERE_IS_SLOWY_PERSON = 47,
    B_M11MSG_RICK_I_DO_NOT_LOSE = 48,
    B_M11MSG_JAMIE_WINNER = 49,
    B_M11MSG_ALEX_CORRECCTNESS = 50,
    B_M11MSG_EITHER_GOOD = 51,
    B_M11MSG_CLUMSY_GO_HOME = 52,
    B_M11MSG_BRIAN_WHAT = 53,
    B_M11MSG_HOLST_PAY_ATTENTION = 54,
    B_M11MSG_PIERRE_TEAR = 55,
    B_M11MSG_PEDPRO_YOU_BAD_BOY = 56,
    B_M11MSG_PIERRE_FLAVOR_A = 57,
    B_M11MSG_PIERRE_FLAVOR_B = 58,
    B_M11MSG_PIERRE_FLAVOR_C = 59,
    B_M11MSG_PIERRE_FLAVOR_D = 60,
    B_M11MSG_PIERRE_FLAVOR_E = 61,
    B_M11MSG_PIERRE_FLAVOR_F = 62,
    B_M11MSG_PIERRE_FLAVOR_G = 63,
    B_M11MSG_PIERRE_FLAVOR_H = 64,
    B_M11MSG_PIERRE_FLAVOR_I = 65,
    B_M11MSG_PIERRE_FLAVOR_J = 66,
    B_M11MSG_PIERRE_FLAVOR_K = 67,
    B_M11MSG_PIERRE_FLAVOR_L = 68,
    B_M11MSG_PIERRE_FLAVOR_M = 69,
    B_M11MSG_PIERRE_FLAVOR_N = 70,
    B_M11MSG_PIERRE_FLAVOR_O = 71,
    B_M11MSG_PIERRE_FLAVOR_P = 72,
    B_M11MSG_PIERRE_FLAVOR_Q = 73,
    B_M11MSG_PIERRE_FLAVOR_R = 74,
    B_M11MSG_PIERRE_FLAVOR_S = 75,
    B_M11MSG_PIERRE_FLAVOR_T = 76,
    B_M11MSG_PIERRE_FLAVOR_U = 77,
    B_M11MSG_PIERRE_FLAVOR_V = 78,
    B_M11MSG_EVENT_EXPLANATION = 79,
    B_M11MSG_EVENT_JAIMIE_WHATS_THAT = 80,
    B_M11MSG_EVENT_HOLST_WHATS_THAT = 81,
    B_M11MSG_EVENT_RUTH_WHATS_THAT = 82,
    B_M11MSG_EVENT_RICK_IS_THAT_SENCER = 83,
    B_M11MSG_EVENT_PEDRO_IS_THAT_SENCER = 84,
    B_M11MSG_EVENT_JOHN_IS_THAT_LIGHT = 85,
    B_M11MSG_EVENT_JAIMIE_IS_IN_TROUBLE = 86,
    B_M11MSG_EVENT_HOLST_CAUTION = 87,
    B_M11MSG_EVENT_RUTH_EXMINATION = 88,
    B_M11MSG_EVENT_DEVID_YEAR = 89,
    B_M11MSG_EVENT_DEVID_LETS_GO = 90,
    B_M11MSG_EVENT_COLLETTE_YES = 91,
    B_M11MSG_EVENT_CONSTANCE = 92,
    B_M11MSG_EVENT_DEVID_CHARGE = 93,
    B_M11MSG_EVENT_COLLETTE_OK = 94,
    B_M11MSG_EVENT_CONSTANCE_OK = 95,
    B_M11MSG_EVENT_AMERIA_WARNING = 96,
    B_M11MSG_EVENT_DEVID_MOVE_MOVE = 97,
    B_M11MSG_EVENT_DEVID_I_AM_PILOT = 98,
    B_M11MSG_EVENT_DEVID_LETS_GO_NOW = 99,
    B_M11MSG_EVENT_DEVID_WHAT = 100,
    B_M11MSG_EVENT_DEVID_OHHHHH = 101,
    B_M11MSG_EVENT_CONSTANCE_AHHH = 102,
    B_M11MSG_EVENT_COLLETTE_ESCAPE = 103,
    B_M11MSG_EVENT_CONSTANSE_RADER = 104,
    B_M11MSG_EVENT_JAMIE_OH_MY_GOD = 105,
    B_M11MSG_EVENT_HOLST_OH_MY_GOD = 106,
    B_M11MSG_EVENT_RUTH_OH_MY_GOD = 107,
    B_M11MSG_EVENT_WHATS_THAT = 108,
    B_M11MSG_EVENT_RADER = 109,
    B_M11MSG_EVENT_TROUBLE = 110,
    B_M11MSG_EVENT_TAKE_CARE = 111,
    B_M11MSG_END = 112,
};
enum _b_m12_parts_status {
    B_M12_PARTS_STATUS_BEGIN = -1,
    B_M12_PARTS_STATUS_NORMAL = 0,
    B_M12_PARTS_STATUS_BREAK = 1,
    B_M12_PARTS_STATUS_END = 2,
};
struct _b_transport_plane_status { /* 0x20 bytes */
    enum _b_m12_parts_status LeftEngine[3]; /* 0x0 */
    enum _b_m12_parts_status RightEngine[3]; /* 0xC */
    enum _b_m12_parts_status Cockpit; /* 0x18 */
    enum _b_m12_parts_status LeftWing; /* 0x1C */
};
enum B_M12MSG_ID {
    B_M12MSG_BEGIN = 0,
    B_M12MSG_EXPLANATION = 1,
    B_M12MSG_PROTECTION = 2,
    B_M12MSG_RICK_I_AM_SURPRISED = 3,
    B_M12MSG_ALEX_OH_BIG = 4,
    B_M12MSG_JAMIE_USELESSNESS = 5,
    B_M12MSG_ARCHERON_HELP_ME_A = 6,
    B_M12MSG_ARCHERON_HELP_ME_B = 7,
    B_M12MSG_RIGHT_ENGINE_DAMAGED = 8,
    B_M12MSG_LEFT_ENGINE_DAMAGED = 9,
    B_M12MSG_RIGHT_ENGINE_HIT = 10,
    B_M12MSG_LEFT_ENGINE_HIT = 11,
    B_M12MSG_MAIN_ENGINE_DAMEGED = 12,
    B_M12MSG_RIGHT_BALANSER_DAMEGED = 13,
    B_M12MSG_LEFT_BALANSER_DAMEGED = 14,
    B_M12MSG_MAIN_WING_DAMAGED = 15,
    B_M12MSG_SECOND_BIDGE = 16,
    B_M12MSG_SOME_HOW_OR_ORDER = 17,
    B_M12MSG_MATER_ALL_RED = 18,
    B_M12MSG_CODE_RED = 19,
    B_M12MSG_SECOND_ENEMY = 20,
    B_M12MSG_ARRIVE_POINT_A = 21,
    B_M12MSG_ARRIVE_POINT_B = 22,
    B_M12MSG_ARRIVE_POINT_C = 23,
    B_M12MSG_ARRIVE_TAGET_SOON = 24,
    B_M12MSG_CHANGE_TARGET = 25,
    B_M12MSG_CHANGE_TO_POINT_E = 26,
    B_M12MSG_BASE_IS_SEEN = 27,
    B_M12MSG_JAMIE_ALLRIGHT = 28,
    B_M12MSG_RICK_ALLRIGHT = 29,
    B_M12MSG_ALEX_ALLRIGHT = 30,
    B_M12MSG_PLEASE_DESTROY_AA_CANNON = 31,
    B_M12MSG_ARRIVE_AT_BASE_AT_SOON = 32,
    B_M12MSG_THANKYOU_FOR_ENEMY_DESTROY = 33,
    B_M12MSG_LITTLE_MORE = 34,
    B_M12MSG_ARRIVE_AT_TARGET_POINT = 35,
    B_M12MSG_LEON_GOOD_TIMING = 36,
    B_M12MSG_JAMIE_TROUBLE_SOME_PERSON = 37,
    B_M12MSG_LEON_OLD_MAN = 38,
    B_M12MSG_RICK_YOU_IMPOLITENESS = 39,
    B_M12MSG_ALEX_OCC_IS_IMPOLITENESS = 40,
    B_M12MSG_LEON_SHUT_UP = 41,
    B_M12MSG_ELBOW_I_AM_ELBOW = 42,
    B_M12MSG_LEON_OH_ESCAPE = 43,
    B_M12MSG_LEON_RILIEF = 44,
    B_M12MSG_LEON_RILIEF_AGAIN = 45,
    B_M12MSG_LEON_CONFIDENCE = 46,
    B_M12MSG_JAIMIE_OH_ENEMY_RELIEF = 47,
    B_M12MSG_AMERIA_WAR_POTENTIAL = 48,
    B_M12MSG_JAIMIE_NO_NO = 49,
    B_M12MSG_AMERIA_FOO = 50,
    B_M12MSG_RICK_OH_RELIEF = 51,
    B_M12MSG_ALEX_OH_RELIEF = 52,
    B_M12MSG_RICK_TIRED = 53,
    B_M12MSG_JAMIE_DO_NOT_SAY_THAT = 54,
    B_M12MSG_ALEX_OK = 55,
    B_M12MSG_LEON_OH_GOOD_FOR_NOTHING = 56,
    B_M12MSG_JAIMIE_TALK_WITH_ELBOW = 57,
    B_M12MSG_RICK_TALK_WITH_ELBOW = 58,
    B_M12MSG_ALEX_TALK_WITH_ELBOW = 59,
    B_M12MSG_LEON_LOAD = 60,
    B_M12MSG_LEON_GAIL = 61,
    B_M12MSG_MELVE_DISTINY = 62,
    B_M12MSG_EVENT_ARCHERON = 63,
    B_M12MSG_EVENT_AFW = 64,
    B_M12MSG_EVENT_OK_DIVE = 65,
    B_M12MSG_EVENT_OK_HEIGHT = 66,
    B_M12MSG_EVENT_INIT_POINT = 67,
    B_M12MSG_EVENT_DIVE_START = 68,
    B_M12MSG_EVENT_COMEON = 69,
    B_M12MSG_EVENT_AUTO_PILOT = 70,
    B_M12MSG_EVENT_OK_PERGE_PREPARE = 71,
    B_M12MSG_EVENT_HERO = 72,
    B_M12MSG_EVENT_REST_5_SECOND = 73,
    B_M12MSG_EVENT_COUNT_DOWN = 74,
    B_M12MSG_EVENT_RIGHT_TURN = 75,
    B_M12MSG_EVENT_AFW_STATUS = 76,
    B_M12MSG_EVENT_ALL_OK = 77,
    B_M12MSG_RETURN_1 = 78,
    B_M12MSG_DESTROY_1 = 79,
    B_M12MSG_RETURN_2 = 80,
    B_M12MSG_DESTROY_2 = 81,
    B_M12MSG_RETURN_3 = 82,
    B_M12MSG_RETURN_4 = 83,
    B_M12MSG_DESTROY_3 = 84,
    B_M12MSG_END = 85,
    B_M12MSG_ERROR = -1,
};
struct M12_WORK { /* 0x80 bytes */
    struct STEP step; /* 0x0 */
    int timer; /* 0x4 */
    struct _AIRCRAFT_W *pPlayer; /* 0x8 */
    struct _AIRCRAFT_W *pJamie; /* 0xC */
    struct _AIRCRAFT_W *pRick; /* 0x10 */
    struct _AIRCRAFT_W *pAlex; /* 0x14 */
    struct _AIRCRAFT_W *pLeon; /* 0x18 */
    unsigned char rest_cannon_num; /* 0x1C */
    unsigned char inner_end_f; /* 0x1D */
    unsigned char inner_result; /* 0x1E */
    unsigned char leon_dead_f; /* 0x1F */
    unsigned char relief_status; /* 0x20 */
    int msg_bit; /* 0x24 */
    int warningTimer; /* 0x28 */
    int workingAcNum; /* 0x2C */
    float pathPlayRate; /* 0x30 */
    float transPortPlaneSpeed; /* 0x34 */
    float cannonPower; /* 0x38 */
    struct world_object_info *pBuner[6]; /* 0x3C */
    struct world_object_info *pTargetFriend[9]; /* 0x54 */
    int targetEnemy; /* 0x78 */
    struct world_object_info *pTransportPlane; /* 0x7C */
};
struct M12_CANNON_BARREL_DATA { /* 0x8 bytes */
    struct B_ACCEL_MOVE_INFO *pPitch; /* 0x0 */
    struct world_object_info *pParent; /* 0x4 */
};
struct M12_PATH_AIRCRAFT_WORK { /* 0x8 bytes */
    struct _AIRCRAFT_W *pAc; /* 0x0 */
    struct _M_FLIGHTPATH_DATA *pPath; /* 0x4 */
};
enum B_M14MSG_ID {
    B_M14MSG_BEGIN = 0,
    B_M14MSG_EXPLANATION = 1,
    B_M14MSG_INVADING_ARMY = 2,
    B_M14MSG_RANDWALKER = 3,
    B_M14MSG_FIRST_BASE = 4,
    B_M14MSG_FIRST_INFO = 5,
    B_M14MSG_SECOND_INFO = 6,
    B_M14MSG_THIRD_INFO = 7,
    B_M14MSG_FOURTH_INFO = 8,
    B_M14MSG_FIFTH_INFO = 9,
    B_M14MSG_FIRST_HACTH_DAMAGED = 10,
    B_M14MSG_FIRST_HATCH_BROKEN = 11,
    B_M14MSG_WHY_SECOND_HATCH_OPEN = 12,
    B_M14MSG_SECOND_PREPARE_OK = 13,
    B_M14MSG_INVADING_SECOND_BASE = 14,
    B_M14MSG_SECOND_HATCH_DAMAGED = 15,
    B_M14MSG_SECOND_HATCH_BROKEN = 16,
    B_M14MSG_HACK_OK = 17,
    B_M14MSG_THIRD_HATCH_OPEN = 18,
    B_M14MSG_GET_A_CHANCE = 19,
    B_M14MSG_INVADING_THIRD_BASE = 20,
    B_M14MSG_THIRD_HATCH_DAMAGED = 21,
    B_M14MSG_THIRD_HATCH_BROKEN = 22,
    B_M14MSG_FOURTH_HATCH_OPEN = 23,
    B_M14MSG_NO_ENTER_FIFTH_BASE = 24,
    B_M14MSG_FIFTH_PREPARE_OK = 25,
    B_M14MSG_INVADING_FOURTH_BASE = 26,
    B_M14MSG_FOURTH_HATCH_DAMAGED = 27,
    B_M14MSG_FOURTH_HATCH_BROKEN = 28,
    B_M14MSG_FIFTH_HATCH_OPEN = 29,
    B_M14MSG_INVADING_FIFTH_BASE = 30,
    B_M14MSG_LETS_ESCAPE = 31,
    B_M14MSG_BIG_WEAPON = 32,
    B_M14MSG_ENEMY_BASE_DESTROYED = 33,
    B_M14MSG_BARRAGE = 34,
    B_M14MSG_FLAVOR_TALK_A = 35,
    B_M14MSG_FLAVOR_TALK_B = 36,
    B_M14MSG_FLAVOR_TALK_C = 37,
    B_M14MSG_FLAVOR_TALK_D = 38,
    B_M14MSG_AL_ESCAPE_SEL_LIVING = 39,
    B_M14MSG_AL_ESCAPE_SEL_DEAD = 40,
    B_M14MSG_AL_LIVING_SEL_DEAD = 41,
    B_M14MSG_AL_BLUE_PILOT = 42,
    B_M14MSG_AL_ESCAPED_SEL_DEAD = 43,
    B_M14MSG_PART_A_SELGEI = 44,
    B_M14MSG_AL_RETIRE_VOLUNTARILY = 45,
    B_M14MSG_AL_SEL_LOVE_TALK = 46,
    B_M14MSG_AL_KAZ_TALK = 47,
    B_M14MSG_AL_KAZ_CONNECTION = 48,
    B_M14MSG_AL_KAZ_SUCCESION = 49,
    B_M14MSG_KAZ_ELEN = 50,
    B_M14MSG_AL_LOOK_AT_ME = 51,
    B_M14MSG_AL_HUMILIATION = 52,
    B_M14MSG_AL_MY_VICTORY = 53,
    B_M14_MSG_AMERIA_CAUTION = 54,
    B_M14_MSG_DO_NOT_THROUGH = 55,
    B_M14_MSG_COMEON_BOYS = 56,
    B_M14_MSG_AMERIA_DAMEGE = 57,
    B_M14_MSG_AMERIA_PLEASE = 58,
    B_M14_MSG_OHHHHHH = 59,
    B_M14_MSG_AHHHHHH = 60,
    B_M14_MSG_I_NOT_DEAD = 61,
    B_M14_MSG_ITS_HONEY = 62,
    B_M14_MSG_BELIEVE_YOURSELF = 63,
    B_M14_MSG_ENEMY_80_A = 64,
    B_M14_MSG_ENEMY_70_A = 65,
    B_M14_MSG_ENEMY_60_A = 66,
    B_M14_MSG_ENEMY_50_A = 67,
    B_M14_MSG_ENEMY_40_A = 68,
    B_M14_MSG_ENEMY_30_A = 69,
    B_M14_MSG_ENEMY_20_A = 70,
    B_M14_MSG_ENEMY_80_B = 71,
    B_M14_MSG_ENEMY_70_B = 72,
    B_M14_MSG_ENEMY_60_B = 73,
    B_M14_MSG_ENEMY_50_B = 74,
    B_M14_MSG_ENEMY_40_B = 75,
    B_M14_MSG_ENEMY_30_B = 76,
    B_M14_MSG_ENEMY_20_B = 77,
    B_M14_MSG_FRIENDS_80_A = 78,
    B_M14_MSG_FRIENDS_70_A = 79,
    B_M14_MSG_FRIENDS_60_A = 80,
    B_M14_MSG_FRIENDS_50_A = 81,
    B_M14_MSG_FRIENDS_40_A = 82,
    B_M14_MSG_FRIENDS_30_A = 83,
    B_M14_MSG_FRIENDS_20_A = 84,
    B_M14_MSG_FRIENDS_80_B = 85,
    B_M14_MSG_FRIENDS_70_B = 86,
    B_M14_MSG_FRIENDS_60_B = 87,
    B_M14_MSG_FRIENDS_50_B = 88,
    B_M14_MSG_FRIENDS_40_B = 89,
    B_M14_MSG_FRIENDS_30_B = 90,
    B_M14_MSG_FRIENDS_20_B = 91,
    B_M14MSG_END = 92,
    B_M14MSG_ERROR = -1,
};
struct _m14_wrok { /* 0x5F0 bytes */
    struct _b_mission_work base; /* 0x0 */
    unsigned char pad_34[0xC];
    struct OBJ_CORE entrance_core[5]; /* 0x40 */
    struct world_object_info *pEntrancehatch[4]; /* 0x450 */
    struct world_object_info *pExithatch[4]; /* 0x460 */
    struct world_object_info *pSuperHatch[5]; /* 0x470 */
    int inner_end_f; /* 0x484 */
    int inner_result; /* 0x488 */
    int escape_f; /* 0x48C */
    int albert_death_f; /* 0x490 */
    int selgei_death_f; /* 0x494 */
    int kazuya_death_f; /* 0x498 */
    unsigned int intruded_base_num; /* 0x49C */
    int currentBaseThroughFlag; /* 0x4A0 */
    unsigned int player_pos; /* 0x4A4 */
    int nowInPos; /* 0x4A8 */
    int brokenObjectNum[5]; /* 0x4AC */
    int restTargetNum[5]; /* 0x4C0 */
    struct _AIRCRAFT_W *pKazuya; /* 0x4D4 */
    struct _AIRCRAFT_W *pAlbert; /* 0x4D8 */
    struct _AIRCRAFT_W *pSergei; /* 0x4DC */
    enum B_M14MSG_ID albert_msg; /* 0x4E0 */
    enum B_M14MSG_ID sergei_msg; /* 0x4E4 */
    struct _AIRCRAFT_W *pBomber[2]; /* 0x4E8 */
    float cameraVibPower; /* 0x4F0 */
    float cameraVibPowerDecValue; /* 0x4F4 */
    float fireFilterAlpha; /* 0x4F8 */
    float nowFireFilterAlpha; /* 0x4FC */
    struct DZS_VECTOR firePos[3]; /* 0x500 */
    struct DZS_VECTOR breakFire[5][2]; /* 0x530 */
    int warPotential[2]; /* 0x5D0 */
    int warPotentialTime[2]; /* 0x5D8 */
    int destroyedEnemyNum; /* 0x5E0 */
    unsigned char pad_5E4[0xC];
};
enum _m15_vulcan_level {
    M15_VULCAN_LEVEL_VERY_EASY = 0,
    M15_VULCAN_LEVEL_EASY = 1,
    M15_VULCAN_LEVEL_NORMAL = 2,
    M15_VULCAN_LEVEL_HARD = 3,
    M15_VULCAN_LEVEL_VERY_HARD = 4,
};
struct _m15_work { /* 0xA0 bytes */
    struct _b_mission_work base; /* 0x0 */
    int escapeFlag; /* 0x34 */
    unsigned char inner_end_f; /* 0x38 */
    unsigned char inner_result; /* 0x39 */
    unsigned char completion_num; /* 0x3A */
    unsigned char danger_level; /* 0x3B */
    unsigned char missile_fire_n; /* 0x3C */
    unsigned char gun_fire_n; /* 0x3D */
    unsigned char spw_fire_n; /* 0x3E */
    unsigned char ground_obj_kill_n; /* 0x3F */
    unsigned char hint_level; /* 0x40 */
    short ac_max_life; /* 0x42 */
    int wait_timer; /* 0x44 */
    int idol_t; /* 0x48 */
    struct world_object_info *pHatch[5]; /* 0x4C */
    struct world_object_info *pVulcan[14]; /* 0x60 */
    struct world_object_info *pCurrentObj; /* 0x98 */
    struct _AIRCRAFT_W *pDonald; /* 0x9C */
};
enum B_M15MSG_ID {
    B_M15MSG_BEGIN = -1,
    B_M15MSG_EXPLANATION = 0,
    B_M15MSG_TRUE_POWER = 1,
    B_M15MSG_TIME_IS_TAPPURI = 2,
    B_M15MSG_GO_TO_STRAGHT = 3,
    B_M15MSG_IF_SHE_IS_TADASII = 4,
    B_M15MSG_SOME_THING_THERE = 5,
    B_M15MSG_OH_BINGO = 6,
    B_M15MSG_SHES_NOTE = 7,
    B_M15MSG_NOT_SHAKE = 8,
    B_M15MSG_NNM_INFOMATION = 9,
    B_M15MSG_BASE_GATE_POSITION = 10,
    B_M15MSG_MSSION_EXPLANATION = 11,
    B_M15MSG_NOW_YOUR_HUD = 12,
    B_M15MSG_I_SAY_OK = 13,
    B_M15MSG_JUNNBANN = 14,
    B_M15MSG_EXMINATE_MACHINE = 15,
    B_M15MSG_AND_MESSAGE = 16,
    B_M15MSG_NO_SHOOT = 17,
    B_M15MSG_TAIHENNNE = 18,
    B_M15MSG_YOU_TARGET_LOCKON = 19,
    B_M15MSG_INNFO_SENDED_TO_YOUR_HUD = 20,
    B_M15MSG_START_EXAMINATION = 21,
    B_M15MSG_NOT_YET = 22,
    B_M15MSG_RESTART = 23,
    B_M15MSG_ONE_OK = 24,
    B_M15MSG_TWO_OK = 25,
    B_M15MSG_THREE_OK = 26,
    B_M15MSG_FOUR_OK = 27,
    B_M15MSG_FIVE_OK = 28,
    B_M15MSG_ALLREADY_EXPAMINATIONED = 29,
    B_M15MSG_TOO_FAST = 30,
    B_M15MSG_HEY_ITS_A_CANNON = 31,
    B_M15MSG_HEY_DO_YOU_AHO = 32,
    B_M15MSG_HEY_PRETTY_GIRL = 33,
    B_M15MSG_COMPLETE_QUICKLY = 34,
    B_M15MSG_AFTER_COMPLETED = 35,
    B_M15MSG_HEY_YOU_NEVER_FIRE_1 = 36,
    B_M15MSG_HEY_YOU_NEVER_FIRE_2 = 37,
    B_M15MSG_HEY_YOU_NEVER_FIRE_3 = 38,
    B_M15MSG_HEY_YOU_NEVER_FIRE_4 = 39,
    B_M15MSG_PLEASE_HANDLING_GENTLY = 40,
    B_M15MSG_YOU_LOST_YOUR_WAY = 41,
    B_M15MSG_HIP = 42,
    B_M15MSG_DO_YOU_HAVE_MIND_TO_FINISH = 43,
    B_M15MSG_HEY_LOOK_YOUR_WATCH = 44,
    B_M15MSG_OPERATION_TIME_LIMIT = 45,
    B_M15MSG_HEY_HEY_DONT_HIT_VULCAN = 46,
    B_M15MSG_PLEASE_DONT_HIT_VULCAN = 47,
    B_M15MSG_MACHINE_BREAK_SOON = 48,
    B_M15MSG_DONALD_ALONE = 49,
    B_M15MSG_DONALD_BUT = 50,
    B_M15MSG_DONALD_INTEREST_MACHINE = 51,
    B_M15MSG_DONALD_ENEMY_NO_FIRE = 52,
    B_M15MSG_DONALD_NNNM_FAST = 53,
    B_M15MSG_DONALD_ENEMY_ESCAPE = 54,
    B_M15MSG_DONALD_INFO = 55,
    B_M15MSG_END = 56,
    B_M15MSG_ERROR = -1,
    B_M15MSG_NEXT = 1,
};
struct M16_WIND { /* 0xA0 bytes */
    struct _b_column column; /* 0x0 */
    float force; /* 0x90 */
    int use_f; /* 0x94 */
    int attribute; /* 0x98 */
    struct world_object_info *pParent; /* 0x9C */
};
enum M16_DIVISION {
    M16_DIVISION_BEGIN = -1,
    M16_DIVISION_A = 0,
    M16_DIVISION_B = 1,
    M16_DIVISION_C = 2,
    M16_DIVISION_D = 3,
    M16_DIVISION_E = 4,
    M16_DIVISION_F = 5,
    M16_DIVISION_G = 6,
    M16_DIVISION_H = 7,
    M16_DIVISION_I = 8,
    M16_DIVISION_J = 9,
    M16_DIVISION_K = 10,
    M16_DIVISION_L = 11,
    M16_DIVISION_M = 12,
    M16_DIVISION_N = 13,
    M16_DIVISION_O = 14,
    M16_DIVISION_P = 15,
    M16_DIVISION_Q = 16,
    M16_DIVISION_NUM = 17,
    M16_DIVISION_ADD = 1,
    M16_DIVISION_DEC = -1,
    M16_DIVISION_ERROR = -1,
};
enum _m16_talk_step {
    M16_TALK_WITH_ELLEN = 0,
    M16_TALK_WITH_ELLEN_END_WAIT = 1,
    M16_TALK_WITH_ALBERT = 2,
    M16_TALK_WITH_ALBERT_END_WAIT = 3,
    M16_TALK_FREE = 4,
};
enum _m16_path_kind {
    M16_PATH_KIND_DEVID = 0,
    M16_PATH_KIND_COLLETE = 1,
    M16_PATH_KIND_CONSTANCE = 2,
    M16_PATH_KIND_ROOT_LOW = 3,
    M16_PATH_KIND_ROOT_HIGH = 4,
    M16_NUM_OF_PATH_KIND = 5,
};
struct _m16_ac_work { /* 0xD0 bytes */
    struct _AIRCRAFT_W *pAc; /* 0x0 */
    int step; /* 0x4 */
    int basicMissileDamage; /* 0x8 */
    int shootWaitTimer; /* 0xC */
    int speedDecTimer; /* 0x10 */
    int name; /* 0x14 */
    int attack_f; /* 0x18 */
    float rate; /* 0x1C */
    float normalPathPlayRate; /* 0x20 */
    float overTakeSpeed; /* 0x24 */
    enum M16_DIVISION nowDivision; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct _b_matirx_hokan hokanData; /* 0x30 */
    enum _m16_path_kind pathKind; /* 0xC0 */
    void (*pFunc)(); /* 0xC4 */
    void (*pMove)(); /* 0xC8 */
    unsigned char pad_CC[0x4];
};
struct _m16_lightball { /* 0x70 bytes */
    int use_f; /* 0x0 */
    struct _k_light_ball_ *pLightBall; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR trans; /* 0x10 */
    float matrix[16]; /* 0x20 */
    float heightSin; /* 0x60 */
    int lifeTime; /* 0x64 */
    unsigned char pad_68[0x8];
};
struct _m16_work { /* 0x8330 bytes */
    struct _b_mission_work base; /* 0x0 */
    int evevnt_dead_num; /* 0x34 */
    int event_end_f; /* 0x38 */
    int ellen_dead_f; /* 0x3C */
    int albert_dead_f; /* 0x40 */
    int fan_tank_alldead_f; /* 0x44 */
    enum _m16_talk_step talkStep; /* 0x48 */
    unsigned char vibrationPower; /* 0x4C */
    int inner_end_f; /* 0x50 */
    int inner_result; /* 0x54 */
    unsigned char pad_58[0x8];
    struct _m16_lightball lightBall[100]; /* 0x60 */
    float division_invmtx[17][16]; /* 0x2C20 */
    enum M16_DIVISION playerDivision; /* 0x3060 */
    unsigned char pad_3064[0xC];
    struct M16_WIND m16_wind[120]; /* 0x3070 */
    struct M16_WIND *pWindBar[16]; /* 0x7B70 */
    int big_fan_num; /* 0x7BB0 */
    struct world_object_info *pBarrelBase[1]; /* 0x7BB4 */
    struct world_object_info *pCannonBase[2]; /* 0x7BB8 */
    struct world_object_info *pCannon[2]; /* 0x7BC0 */
    struct world_object_info *pTank[1]; /* 0x7BC8 */
    struct world_object_info *pBarrel[1]; /* 0x7BCC */
    struct _m16_ac_work acWork[9]; /* 0x7BD0 */
    int friendName[2]; /* 0x8320 */
    unsigned char pad_8328[0x8];
};
enum _m16msg {
    M16_MSG_BEGIN = -1,
    M16_MSG_EXPLANATION = 0,
    M16_MSG_DEVID_OVER_DRIVE = 1,
    M16_MSG_PULL_DOWN = 2,
    M16_MSG_WHAT = 3,
    M16_MSG_DEVID_DEAD = 4,
    M16_MSG_WIND_PROGRAM = 5,
    M16_MSG_CHECK_BEHIND_YOURSELF = 6,
    M16_MSG_THIS_IS_GAIL = 7,
    M16_MSG___DAMMY___ = 8,
    M16_MSG_ENEMY_LOCK_ON = 9,
    M16_MSG_OH_DANGEROUS = 10,
    M16_MSG_SHIT_DODGE = 11,
    M16_MSG_HEY_HEY = 12,
    M16_MSG_HIT_TARMINATE_HIM = 13,
    M16_MSG_IN_RANGE_TAKE_THAT = 14,
    M16_MSG_UUM_ITS_SEVERELY = 15,
    M16_MSG_THEY_CAN_LOOK_BEHIND = 16,
    M16_MSG_WHAT_ARE_YOU_DOING = 17,
    M16_MSG_OK_SHOOT_DOWN = 18,
    M16_MSG_ALBERT_LOCK_ON = 19,
    M16_MSG_ALBERT_TAKE_CARE_OF_WIND = 20,
    M16_MSG_ALBERT_FFFM_DODGE_IT = 21,
    M16_MSG_ALBERT_WHAT_ARE_YOU_DOING = 22,
    M16_MSG_ALBERT_SHOOT_DOWN = 23,
    M16_MSG_ELLEN_LOCK_ON = 24,
    M16_MSG_ELLEN_OH_WIND = 25,
    M16_MSG_ELLEN_WHY_NO_HIT = 26,
    M16_MSG_ELLEN_OH_CRIFF = 27,
    M16_MSG_ELLEN_WASTE_BULLETE = 28,
    M16_MSG_ELLEN_SHOOT_DOWN = 29,
    M16_MSG_FAN_BLADE = 30,
    M16_MSG_ENEMY_POINT_A = 31,
    M16_MSG_HOWEVER = 32,
    M16_MSG_ALBERT_GUARD_HOLD_A = 33,
    M16_MSG_ALBERT_GUARD_HOLD_B = 34,
    M16_MSG_HOLD_DESTROYED = 35,
    M16_MSG_HEY_FRIEND = 36,
    M16_MSG_ALBERT_DELTA = 37,
    M16_MSG_ELLEN_GAIL_FOLLOWS_A_BLUE_BODY = 38,
    M16_MSG_KAZUYA_THE_VOICE_STILL_ELLEN = 39,
    M16_MSG_ELLEN_LET_YOU_CRASH = 40,
    M16_MSG_KAZUYA_ITS_ME_I_AM_KAZUYA = 41,
    M16_MSG_ELLEN_YOU_LET_ME_BE_OUT_OF_ORDER = 42,
    M16_MSG_KAZUYA_YOU_DONOT_UNDERSTAND_ME = 43,
    M16_MSG_ELLEN_THIS_SENCE = 44,
    M16_MSG_KAZUYA_OCC_MADE_IMPORT = 45,
    M16_MSG_ELLEN_WHY_I_AM_NOT_ME = 46,
    M16_MSG_KAZUYA_I_DONOT_UNDERSTAND_YOU = 47,
    M16_MSG_ELLEN_TEACH_ME_BLUE_BODY = 48,
    M16_MSG_KAZUYA_STOP_IT_ELLEN = 49,
    M16_MSG_ELLEN_COMPLETE_SOLDIER = 50,
    M16_MSG_KAZUYA_I_CONNOT_SHOOT_IT_TO_ME = 51,
    M16_MSG_ELLEN_GET_OUT_MY_SIGHT = 52,
    M16_MSG_KAZUYA_DONOT_IT_TO_MY_ENEMY = 53,
    M16_MSG_ELLEN_THERE_IS_NOT_A_BLUE_BODY = 54,
    M16_MSG_ELLEN_I_SAY_WHAT = 55,
    M16_MSG_ELLEN_WORRIED_ABOUT_THAT_BLUE_BODY = 56,
    M16_MSG_ELLEN_I_AM_HATEFUL = 57,
    M16_MSG_ALBERT_I_WANTED_ENCOUNTER = 58,
    M16_MSG_KAZUYA_IN_ADDITION = 59,
    M16_MSG_ALBERT_IT_IS_DUEL = 60,
    M16_MSG_KAZUYA_I_DONOT_DO_A_PARDON = 61,
    M16_MSG_ALBERT_YOU_ARE_MY_EVIL_ROOT = 62,
    M16_MSG_KAZUYA_YOU_COME_TO_TALK_WELL = 63,
    M16_MSG_ALBERT_I_CANNOT_CONTROLED_FEELINGS = 64,
    M16_MSG_ALBERT_FIRST_TIME_SINCE_I_WAS_BORN = 65,
    M16_MSG_KAZUYA_YOU_CANNOT_BEAT_ME = 66,
    M16_MSG_ALBERT_RESULT_IS_CLEAR = 67,
    M16_MSG_KAZUYA_HOW_DONOT_IS_IT = 68,
    M16_MSG_ALBERT_YOU = 69,
    M16_MSG_ALBERT_THERE_IS_NOT_BLUE_BODY = 70,
    M16_MSG_ALBERT_DRAG_A_GUY = 71,
    M16_MSG_ALBERT_COME_ON_EDAF = 72,
    M16_MSG_ALBERT_WHY_I_CANNOT_BEAT_YOU = 73,
    M16_MSG_ALBERT_DAMAGED_ESCAPE = 74,
    M16_MSG_ELLEN_WHAT_I_AM_ESCAPE = 75,
    M16_MSG_ALBERT_SHIT_ESCAPE = 76,
    M16_MSG_ELLEN_GAIL_YOU_PREPARE = 77,
    M16_MSG_ELLEN_THIS_IS_DOLL_ESCAPE = 78,
    M16_MSG_ALBERT_ADDITION = 79,
    M16_MSG_KAZUYA_DRAINED_BODY = 80,
    M16_MSG_RUTH_DRAINED_BODY = 81,
    M16_MSG_JOHN_DRAINED_BODY = 82,
    M16_MSG_JAMIE_DRAINED_BODY = 83,
    M16_MSG_RICK_DRAINED_BODY = 84,
    M16_MSG_ALEX_DRAINED_BODY = 85,
    M16_MSG_HOLST_DRAINED_BODY = 86,
    M16_MSG_PEDORO_DRAINED_BODY = 87,
    M16_MSG_BRIAN_DRAINED_BODY = 88,
    M16_MSG_ALBERT_DRAINED_BODY = 89,
    M16_MSG_ELLEN_DRAINED_BODY = 90,
    M16_MSG_WHAT_FLY = 91,
    M16_MSG_YOU_STUPID = 92,
    M16_MSG_BUT = 93,
    M16_MSG_YOU_STOPED_MACHINE = 94,
    M16_AHH_UHH = 95,
    M16_MSG_END = 96,
    M16_MSG_ERROR = -1,
};
enum M26_CLOUDBASE_ENUM {
    M26_CLOUDBASE_BEGIN = -1,
    M26_CLOUDBASE_NITH = 0,
    M26_CLOUDBASE_TOTACHITH = 1,
    M26_CLOUDBASE_MATILDA = 2,
    M26_CLOUDBASE_LILITH = 3,
    M26_CLOUDBASE_NUM = 4,
    M26_CLOUDBASE_ERROR = -2,
};
struct _m26_work { /* 0x6C0 bytes */
    struct _b_mission_work base; /* 0x0 */
    struct _AIRCRAFT_W *pAc27Poly[4]; /* 0x34 */
    struct world_object_info *pCloudBase[4]; /* 0x44 */
    struct world_object_info *pEngine[4][4]; /* 0x54 */
    struct world_object_info *pBurner[4][4]; /* 0x94 */
    struct world_object_info *pKasaObject[4]; /* 0xD4 */
    enum M26_CLOUDBASE_ENUM CurrentTarget; /* 0xE4 */
    unsigned char pad_E8[0x8];
    struct world_object_info Original27; /* 0xF0 */
    struct world_object_info Original32; /* 0x360 */
    struct world_object_info *pHead; /* 0x5D0 */
    struct world_object_info *pBody; /* 0x5D4 */
    struct world_object_info *pRightHand; /* 0x5D8 */
    struct world_object_info *pLeftHand; /* 0x5DC */
    struct world_object_info *pLaserMuzzle[2]; /* 0x5E0 */
    struct t_lazer_work *pLaser[30]; /* 0x5E8 */
    int broken_base_num; /* 0x660 */
    int broken_engine_num; /* 0x664 */
    int exports_base_num[4]; /* 0x668 */
    int exports_base_num_max[4]; /* 0x678 */
    int enemy_27poly_num; /* 0x688 */
    int enemy_32poly_num; /* 0x68C */
    int enemy_copy_num; /* 0x690 */
    int enemy_27poly_max_num; /* 0x694 */
    int enemy_32poly_max_num; /* 0x698 */
    int base_attack_f; /* 0x69C */
    int baseForceFalldown_f[4]; /* 0x6A0 */
    int big_laser_ignore_timer; /* 0x6B0 */
    int inner_end_f; /* 0x6B4 */
    int inner_result; /* 0x6B8 */
    unsigned char pad_6BC[0x4];
};
struct _m26_fran_work { /* 0xF0 bytes */
    struct STEP step; /* 0x0 */
    float mRx; /* 0x4 */
    float mRy; /* 0x8 */
    float mRz; /* 0xC */
    float mMat[16]; /* 0x10 */
    struct _tb_m26_transform_work *pTransform; /* 0x50 */
    struct B_ACCEL_MOVE_BASIC accelBasic; /* 0x54 */
    unsigned char pad_64[0xC];
    struct _b_laser_param laserParam; /* 0x70 */
    int speedBit; /* 0xE0 */
    unsigned char pad_E4[0xC];
};
struct _tb_m26_transform_work { /* 0x10 bytes */
    struct B_ACCEL_MOVE_BASIC BasicAccel; /* 0x0 */
};
struct _m26_chase_info { /* 0x40 bytes */
    struct world_object_info *pTarget; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR pos; /* 0x10 */
    float h_rot; /* 0x20 */
    float v_rot; /* 0x24 */
    float aim_h_rot; /* 0x28 */
    float aim_v_rot; /* 0x2C */
    float revision_h; /* 0x30 */
    float revision_v; /* 0x34 */
    float distance; /* 0x38 */
    unsigned char pad_3C[0x4];
};
struct _m26_accel_work { /* 0x14 bytes */
    struct B_ACCEL_MOVE_BASIC basic; /* 0x0 */
    int use_f; /* 0x10 */
};
struct _m26_cloud_data { /* 0x20 bytes */
    struct B_ACCEL_MOVE_BASIC *pAccelBasic; /* 0x0 */
    struct _k_kasa_ *pKasa; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR kasaPos; /* 0x10 */
};
enum _m26msg {
    B_M26MSG_BEGIN = 0,
    B_M26MSG_EXPLANATION = 1,
    B_M26MSG_LILITH_NOW_IN = 2,
    B_M26MSG_LILIJA_OK = 3,
    B_M26MSG_ROBERT_UUM = 4,
    B_M26MSG_KAZUYA_WHY = 5,
    B_M26MSG_RUTH_WHY = 6,
    B_M26MSG_RICK_WHY = 7,
    B_M26MSG_CONFIDENCE = 8,
    B_M26MSG_ROBERT_U_UM = 9,
    B_M26MSG_UNTI_FIRE = 10,
    B_M26MSG_LILIJA_OK_OK = 11,
    B_M26MSG_START = 12,
    B_M26MSG_HEY_POINT_SETTING = 13,
    B_M26MSG_OH_POINT = 14,
    B_M26MSG_LILIJA_GOOD = 15,
    B_M26MSG_FRAN_DO_YOUR_LIKE = 16,
    B_M26MSG_FRAN_NO_NO = 17,
    B_M26MSG_FRAN_FOR_JAIKE = 18,
    B_M26MSG_NITH_SILENT = 19,
    B_M26MSG_TOTACHITH_SILENT = 20,
    B_M26MSG_MATILDA_SILENT = 21,
    B_M26MSG_LILITH_SILENT = 22,
    B_M26MSG_FRAN_SILENT = 23,
    B_M26MSG_JOHN_FUCK = 24,
    B_M26MSG_ENEMY_IN_RANGE = 25,
    B_M26MSG_NITH_LONG = 26,
    B_M26MSG_NITH_MIDDLE = 27,
    B_M26MSG_NITH_SHORT = 28,
    B_M26MSG_TOTACHITH_LONG = 29,
    B_M26MSG_TOTACHITH_MIDDLE = 30,
    B_M26MSG_TOTACHITH_SHORT = 31,
    B_M26MSG_MATILDA_LONG = 32,
    B_M26MSG_MATILDA_MIDDLE = 33,
    B_M26MSG_MATILDA_SHORT = 34,
    B_M26MSG_LILITH_ENEMY = 35,
    B_M26MSG_LILITH_HARD = 36,
    B_M26MSG_NEW_ENEMY_A = 37,
    B_M26MSG_NEW_ENEMY_B = 38,
    B_M26MSG_NEW_ENEMY_C = 39,
    B_M26MSG_EVENT_COURSE_GOOD = 40,
    B_M26MSG_EVENT_FRAN_LETS_GO = 41,
    B_M26MSG_EVENT_WHAT = 42,
    B_M26MSG_EVENT_THIS_SHIP_UNDER = 43,
    B_M26MSG_EVENT_FIRE = 44,
    B_M26MSG_EVENT_ILL_BACK_SOON = 45,
    B_M26MSG_EVENT_UNKNOWN_LEFT = 46,
    B_M26MSG_EVENT_SHIT = 47,
    B_M26MSG_MARS_NEAR = 48,
    B_M26MSG_MARS_CAN_NOT_BACK = 49,
    B_M26MSG_MARS_TOO_NEAR = 50,
    B_M26MSG_MARS_ESCAPE = 51,
    B_M26MSG_COMPLETE = 52,
    B_M26MSG_DAMMY_06 = 53,
    B_M26MSG_DAMMY_07 = 54,
    B_M26MSG_DAMMY_08 = 55,
    B_M26MSG_DAMMY_09 = 56,
    B_M26MSG_DAMMY_10 = 57,
    B_M26MSG_DAMMY_12 = 58,
    B_M26MSG_DAMMY_13 = 59,
    B_M26MSG_DAMMY_14 = 60,
    B_M26MSG_DAMMY_15 = 61,
    B_M26MSG_DAMMY_16 = 62,
    B_M26MSG_DAMMY_17 = 63,
    B_M26MSG_DAMMY_18 = 64,
    B_M26MSG_DAMMY_19 = 65,
    B_M26MSG_DAMMY_20 = 66,
    B_M26MSG_DAMMY_21 = 67,
    B_M26MSG_DAMMY_22 = 68,
    B_M26MSG_DAMMY_23 = 69,
    B_M26MSG_DAMMY_24 = 70,
    B_M26MSG_DAMMY_25 = 71,
    B_M26MSG_DAMMY_26 = 72,
    B_M26MSG_DAMMY_27 = 73,
    B_M26MSG_DAMMY_28 = 74,
    B_M26MSG_DAMMY_29 = 75,
    B_M26MSG_DAMMY_30 = 76,
    B_M26MSG_DAMMY_31 = 77,
    B_M26MSG_DAMMY_32 = 78,
    B_M26MSG_DAMMY_33 = 79,
    B_M26MSG_LILITH_FIRST_FIRE = 80,
    B_M26MSG_LILITH_SECOND_FIRE = 81,
    B_M26MSG_LILITH_THIRD_FIRE = 82,
    B_M26MSG_LILITH_FOURTH_FIRE = 83,
    B_M26MSG_LILITH_FIRST_ENGINE = 84,
    B_M26MSG_LILITH_SECOND_ENGINE = 85,
    B_M26MSG_LILITH_THIRD_ENGINE = 86,
    B_M26MSG_LILITH_FOURTH_ENGINE = 87,
    B_M26MSG_NITH_FIRST_FIRE = 88,
    B_M26MSG_NITH_SECOND_FIRE = 89,
    B_M26MSG_NITH_THIRD_FIRE = 90,
    B_M26MSG_NITH_FOURTH_FIRE = 91,
    B_M26MSG_NITH_FIRST_ENGINE = 92,
    B_M26MSG_NITH_SECOND_ENGINE = 93,
    B_M26MSG_NITH_THIRD_ENGINE = 94,
    B_M26MSG_NITH_FOURTH_ENGINE = 95,
    B_M26MSG_TOTACHITH_FIRST_FIRE = 96,
    B_M26MSG_TOTACHITH_SECOND_FIRE = 97,
    B_M26MSG_TOTACHITH_THIRD_FIRE = 98,
    B_M26MSG_TOTACHITH_FOURTH_FIRE = 99,
    B_M26MSG_TOTACHITH_FIRST_ENGINE = 100,
    B_M26MSG_TOTACHITH_SECOND_ENGINE = 101,
    B_M26MSG_TOTACHITH_THIRD_ENGINE = 102,
    B_M26MSG_TOTACHITH_FOURTH_ENGINE = 103,
    B_M26MSG_MATILDA_FIRST_FIRE = 104,
    B_M26MSG_MATILDA_SECOND_FIRE = 105,
    B_M26MSG_MATILDA_THIRD_FIRE = 106,
    B_M26MSG_MATILDA_FOUTH_FIRE = 107,
    B_M26MSG_MATILDA_FIRST_ENGINE = 108,
    B_M26MSG_MATILDA_SECOND_ENGINE = 109,
    B_M26MSG_MATILDA_THIRD_ENGINE = 110,
    B_M26MSG_MATILDA_FOUTH_ENGINE = 111,
    B_M26MSG_END = 112,
    B_M26MSG_ERROR = -1,
};
enum _b_m37_robo_next_attack {
    B_M37_ROBO_NEXT_ATTACK_BEGIN = -1,
    B_M37_ROBO_NEXT_ATTACK_NORMAL = 0,
    B_M37_ROBO_NEXT_ATTACK_HARD = 1,
    B_M37_ROBO_NEXT_ATTACK_VIOLENCE = 2,
    B_M37_ROBO_NEXT_ATTACK_BIG = 3,
    B_M37_ROBO_NEXT_ATTACK_SUPER_BIG = 4,
    NUM_OF_B_M37_ROBO_NEXT_ATTACK = 5,
    B_M37_ROBO_NEXT_ATTACK_EMPTY = -2,
};
struct _b_m37_chase_info { /* 0x50 bytes */
    struct _AIRCRAFT_W *pTarget; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR relativePos; /* 0x10 */
    float hRot; /* 0x20 */
    float vRot; /* 0x24 */
    float distance; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR targetPos; /* 0x30 */
    float targetDistance; /* 0x40 */
    unsigned char pad_44[0xC];
};
struct _b_m37_robo { /* 0x620 bytes */
    struct world_object_info *pHead; /* 0x0 */
    struct world_object_info *pBody; /* 0x4 */
    struct world_object_info *pRHand; /* 0x8 */
    struct world_object_info *pLHand; /* 0xC */
    struct B_ACCEL_MOVE_BASIC bodyMove; /* 0x10 */
    struct B_ACCEL_MOVE_BASIC transformHead; /* 0x20 */
    struct B_ACCEL_MOVE_BASIC transformBody; /* 0x30 */
    struct B_ACCEL_MOVE_BASIC transformLhand; /* 0x40 */
    struct B_ACCEL_MOVE_BASIC transformRhand; /* 0x50 */
    unsigned char transformStep; /* 0x60 */
    unsigned char movementKind; /* 0x61 */
    unsigned char detailStep; /* 0x62 */
    float mRx; /* 0x64 */
    float mRy; /* 0x68 */
    float mRz; /* 0x6C */
    float mMat[16]; /* 0x70 */
    struct _b_laser_param laserParam; /* 0xB0 */
    struct _b_m37_chase_info chaseInfo[15]; /* 0x120 */
    unsigned int wrongCurseFrame; /* 0x5D0 */
    int speedChangeFlag; /* 0x5D4 */
    float nextSpeed; /* 0x5D8 */
    int ellenDeadFlag; /* 0x5DC */
    int stepForceChangeFlag; /* 0x5E0 */
    unsigned int attackTimer; /* 0x5E4 */
    unsigned int prevDamageFrame; /* 0x5E8 */
    unsigned int prevAttackFrame; /* 0x5EC */
    int nowAttackFlag; /* 0x5F0 */
    enum _b_m37_robo_next_attack nextAttack; /* 0x5F4 */
    enum _b_m37_robo_next_attack nowAttack; /* 0x5F8 */
    int timer[2]; /* 0x5FC */
    int sw[3]; /* 0x604 */
    float fw[3]; /* 0x610 */
    struct _b_m37_robo *pParent; /* 0x61C */
};
struct _b_init_space_vapor { /* 0x10 bytes */
    struct OBJ_CORE *pCore; /* 0x0 */
    struct DZS_VECTOR *pOffset; /* 0x4 */
    float angle; /* 0x8 */
    int option; /* 0xC */
};
struct _m37_work { /* 0x1340 bytes */
    struct _b_mission_work base; /* 0x0 */
    unsigned char pad_34[0xC];
    struct _b_m37_robo roboData[3]; /* 0x40 */
    int guardDeathFlag; /* 0x12A0 */
    struct TEF_NET_INFO *pNet; /* 0x12A4 */
    int netTimer; /* 0x12A8 */
    int heavyAttackIntervalTimer; /* 0x12AC */
    struct world_object_info *pFlagShipCannon[2]; /* 0x12B0 */
    struct world_object_info *pFlagShipSetNull[2]; /* 0x12B8 */
    struct world_object_info *pAsultShuttleNull[27]; /* 0x12C0 */
    int inner_end_f; /* 0x132C */
    int inner_result; /* 0x1330 */
    unsigned char pad_1334[0xC];
};
enum _b_m37_guard_lobo {
    B_M37_GUARD_ROBO_ELLEN = 0,
    B_M37_GUARD_ROBO_ADAM = 1,
    B_M37_GUARD_ROBO_EVE = 2,
    NUM_OF_B_M37_GUARD_ROBO = 3,
};
enum M37_ROBO_ROTATE_KIND {
    M37_ROBO_PITCH = 0,
    M37_ROBO_YAW = 1,
    M37_ROBO_ROLL = 2,
    NUM_OF_M37_ROBO_ROTATE_KIND = 3,
};
enum _b_m37_robo_movement {
    M37_ROBO_MOVEMENT_BEGIN = -1,
    M37_ROBO_MOVEMENT_DESTROY = 0,
    M37_ROBO_MOVEMENT_STRAIGHT_MOVE = 1,
    M37_ROBO_MOVEMENT_ATTACK = 2,
    M37_ROBO_MOVEMENT_FIRST_STRAIGHT = 3,
    NUM_OF_M37_ROBO_MOVEMENT = 4,
    M37_ROBO_MOVEMENT_ERROR = 5,
};
struct _m49_work { /* 0x54 bytes */
    struct _b_mission_work base; /* 0x0 */
    struct world_object_info *pVulcan[8]; /* 0x34 */
};
struct _m03_demo_work { /* 0x18 bytes */
    struct _AIRCRAFT_W *pAc[5]; /* 0x0 */
    struct _MISSILE_W *pMissile; /* 0x14 */
};
struct _m03_demo_msg { /* 0x8 bytes */
    int msgId; /* 0x0 */
    unsigned int playFrame; /* 0x4 */
};
struct _m10_demo_work { /* 0x20 bytes */
    struct _AIRCRAFT_W *pAc[7]; /* 0x0 */
    int timer; /* 0x1C */
};
struct _b_demo_msg { /* 0x8 bytes */
    int msgId; /* 0x0 */
    unsigned int time; /* 0x4 */
};
struct _m11demo_work { /* 0x6C bytes */
    struct _AIRCRAFT_W *pAc[6]; /* 0x0 */
    struct _MISSILE_W *pMissile[2]; /* 0x18 */
    struct world_object_info *pPika; /* 0x20 */
    struct world_object_info *pBody_A; /* 0x24 */
    struct world_object_info *pBody_B; /* 0x28 */
    struct world_object_info *pCanopi; /* 0x2C */
    struct world_object_info *pWing_A; /* 0x30 */
    struct world_object_info *pWing_B; /* 0x34 */
    struct world_object_info *pWing_C; /* 0x38 */
    struct world_object_info *pWing_D; /* 0x3C */
    struct world_object_info *pWing_E; /* 0x40 */
    struct world_object_info *pWing_F; /* 0x44 */
    struct world_object_info *pHahen[5]; /* 0x48 */
    struct world_object_info *pPilot; /* 0x5C */
    int leclerc_dead_f; /* 0x60 */
    int timer; /* 0x64 */
    struct _SCENE_WORK_t *pSceneWork; /* 0x68 */
};
struct _m11_demo_msg { /* 0x8 bytes */
    enum B_M11MSG_ID msgId; /* 0x0 */
    unsigned int playTime; /* 0x4 */
};
struct _m12demo_work { /* 0x1AC bytes */
    struct _b_mission_work base; /* 0x0 */
    struct _b_transport_plane_status *pTransportStatus; /* 0x34 */
    struct world_object_info *pTransportA; /* 0x38 */
    struct world_object_info *pTransportB; /* 0x3C */
    struct world_object_info *pTransportC; /* 0x40 */
    struct world_object_info *p2LegCannon; /* 0x44 */
    struct world_object_info *pBody; /* 0x48 */
    struct world_object_info *pLFoot; /* 0x4C */
    struct world_object_info *pLLeg; /* 0x50 */
    struct world_object_info *pRFoot; /* 0x54 */
    struct world_object_info *pRLeg; /* 0x58 */
    struct world_object_info *pBirdsA; /* 0x5C */
    struct world_object_info *pBirdsB; /* 0x60 */
    struct world_object_info *pBirdsC; /* 0x64 */
    struct world_object_info *pAttach; /* 0x68 */
    struct world_object_info *pBurner[2]; /* 0x6C */
    struct world_object_info *pAhen[10]; /* 0x74 */
    struct world_object_info *pAir[6]; /* 0x9C */
    struct world_object_info *pSmoker[3]; /* 0xB4 */
    struct world_object_info *pSmokeB[3]; /* 0xC0 */
    struct world_object_info *pSmoke[14]; /* 0xCC */
    struct world_object_info *pPika[6]; /* 0x104 */
    struct world_object_info *pHahen[4]; /* 0x11C */
    struct _k_smoke_ *pKuboSmoke[32]; /* 0x12C */
};
struct _m26_demo_work { /* 0x64 bytes */
    struct world_object_info *pBody; /* 0x0 */
    struct world_object_info *pHead; /* 0x4 */
    struct world_object_info *pRightHand; /* 0x8 */
    struct world_object_info *pLeftHand; /* 0xC */
    struct world_object_info *pCloudBase[3]; /* 0x10 */
    struct world_object_info *pEngine; /* 0x1C */
    struct _k_burner_ *pBnr; /* 0x20 */
    struct world_object_info *p27Poly[5]; /* 0x24 */
    struct world_object_info *p32Poly[5]; /* 0x38 */
    struct _MISSILE_W *pMissile[2]; /* 0x4C */
    struct _k_kasa_ *pKasa[3]; /* 0x54 */
    int timer; /* 0x60 */
};
struct _b_cloud { /* 0x20 bytes */
    struct DZS_VECTOR *pStartPos; /* 0x0 */
    struct DZS_VECTOR *pEndPos; /* 0x4 */
    struct DZS_VECTOR *pCloudInterval; /* 0x8 */
    int altitude; /* 0xC */
    int cloudNum; /* 0x10 */
    int divX; /* 0x14 */
    int divY; /* 0x18 */
    int divZ; /* 0x1C */
};
enum B_EXP_SE_KIND {
    B_EXP_SE_KIND_NO_USE = 0,
    B_EXP_SE_KIND_SMALL = 1,
    B_EXP_SE_KIND_MIDDLE = 2,
    B_EXP_SE_KIND_BIG = 3,
    B_EXP_SE_KIND_AIRCRAFT = 4,
    B_EXP_SE_KIND_PLAYER_DESTORY = 5,
    B_EXP_SE_KIND_ENEMY_HIT = 6,
    B_EXP_SE_KIND_MISSILE_NOHIT = 7,
    B_EXP_SE_KIND_MISSILE_HIT_GROUND = 8,
    B_EXP_SE_KIND_MISSILE_HIT_WATER = 9,
};
struct _b_space_vapor { /* 0x100 bytes */
    int index; /* 0x0 */
    int option; /* 0x4 */
    int use_f; /* 0x8 */
    int nowUseVapor; /* 0xC */
    float angle; /* 0x10 */
    struct OBJ_CORE *pNowCore; /* 0x14 */
    unsigned char pad_18[0x8];
    struct OBJ_CORE prevCore; /* 0x20 */
    struct DZS_VECTOR offset; /* 0xF0 */
};
struct F_INSTALL_INFO { /* 0x34 bytes */
    char *code; /* 0x0 */
    char *groupName; /* 0x4 */
    char *fileName[4]; /* 0x8 */
    char *resName[3]; /* 0x18 */
    char *instNameSrc; /* 0x24 */
    char *instNameDst; /* 0x28 */
    int sizeBuf; /* 0x2C */
    int sizeData; /* 0x30 */
};
enum SYSHDD_HARDSTAT {
    SYSHDD_HARDSTAT_VALID = 0,
    SYSHDD_HARDSTAT_NOT_FORMAT = 1,
    SYSHDD_HARDSTAT_NOT_CONNECT = 3,
};
enum SYSHDD_SOFTSTAT {
    SYSHDD_SOFTSTAT_VALID = 0,
    SYSHDD_SOFTSTAT_NOT_EXIST = 1,
    SYSHDD_SOFTSTAT_BROKEN = 2,
    SYSHDD_SOFTSTAT_ERROR = 3,
    SYSHDD_SOFTSTAT_NOT_CHECK = -1,
};
struct SYSHDDOBJ { /* 0xC bytes */
    enum SYSHDD_HARDSTAT HardStatus; /* 0x0 */
    enum SYSHDD_SOFTSTAT SoftStatus; /* 0x4 */
    int HddHandle; /* 0x8 */
};
enum SYSHDD_INSTSTAT {
    SYSHDD_INSTSTAT_VALID = 0,
    SYSHDD_INSTSTAT_NOT_FORMAT = 1,
    SYSHDD_INSTSTAT_NOT_CONNECT = 2,
    SYSHDD_INSTSTAT_INSTALLED = 3,
    SYSHDD_INSTSTAT_FILE_ERROR = 4,
    SYSHDD_INSTSTAT_DEVICE_ERROR = 5,
};
struct ThreadParam { /* 0x30 bytes */
    int status; /* 0x0 */
    void (*entry)(); /* 0x4 */
    void *stack; /* 0x8 */
    int stackSize; /* 0xC */
    void *gpReg; /* 0x10 */
    int initPriority; /* 0x14 */
    int currentPriority; /* 0x18 */
    unsigned int attr; /* 0x1C */
    unsigned int option; /* 0x20 */
    int waitType; /* 0x24 */
    int waitId; /* 0x28 */
    int wakeupCount; /* 0x2C */
};
struct CAMERA_OFFSET_INFO { /* 0x20 bytes */
    unsigned char ac_id; /* 0x0 */
    unsigned char pad_1[0xF];
    struct DZS_VECTOR offset; /* 0x10 */
};
struct VIBRATION_INFO { /* 0x18 bytes */
    int kind; /* 0x0 */
    float power; /* 0x4 */
    float angX; /* 0x8 */
    float angY; /* 0xC */
    float angX_v; /* 0x10 */
    float angY_v; /* 0x14 */
};
struct CAMERA_FOR_FCS { /* 0x70 bytes */
    float matrix[16]; /* 0x0 */
    struct DZS_VECTOR position; /* 0x40 */
    struct DZS_VECTOR direction; /* 0x50 */
    int kind; /* 0x60 */
    unsigned char pad_64[0xC];
};
struct COLLISION_CHECK_INFO { /* 0x90 bytes */
    struct BOUNDARY_BOX_INFO boundaryBox; /* 0x0 */
    struct BOUNDARY_BOX_INFO localBoundaryBox; /* 0x40 */
    unsigned int dataNum; /* 0x80 */
    struct COLLISION_CHECK_DATA *pData; /* 0x84 */
    unsigned char pad_88[0x8];
};
struct COLLISION_CHECK_DATA { /* 0x80 bytes */
    struct DZS_VECTOR startPoint; /* 0x0 */
    struct DZS_VECTOR endPoint; /* 0x10 */
    struct DZS_VECTOR localStartPoint; /* 0x20 */
    struct DZS_VECTOR localEndPoint; /* 0x30 */
    int result; /* 0x40 */
    unsigned char pad_44[0xC];
    struct DZS_VECTOR intersection; /* 0x50 */
    struct DZS_VECTOR normal; /* 0x60 */
    float distance; /* 0x70 */
    unsigned char pad_74[0xC];
};
struct AC_SORT_INFO { /* 0x8 bytes */
    unsigned int no; /* 0x0 */
    float distance; /* 0x4 */
};
struct IDLE_CAMERA_INFO { /* 0x8 bytes */
    unsigned int kind; /* 0x0 */
    unsigned int pathKind; /* 0x4 */
};
struct AUTO_SELECT_CAMERA_INFO { /* 0x10 bytes */
    unsigned int kind; /* 0x0 */
    unsigned int step; /* 0x4 */
    unsigned int selectNo; /* 0x8 */
    void *info; /* 0xC */
};
struct DZS_COLLISION_LOW_OBJECT { /* 0x7C bytes */
    struct DZS_POINT3 center; /* 0x0 */
    float r; /* 0xC */
    struct DZS_POINT3 boxPoint[8]; /* 0x10 */
    unsigned int nbPrimitive; /* 0x70 */
    struct DZS_POINT3 *point; /* 0x74 */
    struct DZS_POINT3 *normal; /* 0x78 */
};
struct DAZZLE_DATA { /* 0x10 bytes */
    unsigned int envNo; /* 0x0 */
    unsigned int color[3]; /* 0x4 */
};
struct FILTER_DATA { /* 0x8 bytes */
    unsigned int mapNo; /* 0x0 */
    unsigned int color; /* 0x4 */
};
struct QUARTH_WORK { /* 0xC bytes */
    struct STEP step; /* 0x0 */
    float fadeAlpha; /* 0x4 */
    int timer; /* 0x8 */
};
struct TUNNEL_DATA { /* 0x8 bytes */
    unsigned int mapNo; /* 0x0 */
    struct TUNNEL_INFO *pInfo; /* 0x4 */
};
struct TUNNEL_INFO { /* 0x30 bytes */
    struct DZS_VECTOR posStart; /* 0x0 */
    struct DZS_VECTOR posEnd; /* 0x10 */
    float radius; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct COLLISION_CHECK_WEAPON_INFO { /* 0x8 bytes */
    unsigned int no; /* 0x0 */
    float distance; /* 0x4 */
};
struct FOG_ALTITUDE_DATA { /* 0x10 bytes */
    float alt; /* 0x0 */
    float fogNearRate; /* 0x4 */
    float fogFarRate; /* 0x8 */
    float cloudScreenAlphaRate; /* 0xC */
};
struct FOG_NEAR_CHANGE_ALTITUDE_DATA { /* 0x8 bytes */
    unsigned int envNo; /* 0x0 */
    float alt; /* 0x4 */
};
struct WORLD_ENV_NO_DATA { /* 0x8 bytes */
    unsigned int envNo; /* 0x0 */
    unsigned int mapNo; /* 0x4 */
};
struct WORLD_LIGHT_DATA { /* 0x40 bytes */
    unsigned int envNo; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR direction; /* 0x10 */
    unsigned int diffuseColorLow; /* 0x20 */
    unsigned int diffuseColorHigh; /* 0x24 */
    unsigned int ambientColorLow; /* 0x28 */
    unsigned int ambientColorHigh; /* 0x2C */
    unsigned int specularColorLow; /* 0x30 */
    unsigned int specularColorHigh; /* 0x34 */
    unsigned char pad_38[0x8];
};
struct WORLD_FOG_DISTANCE { /* 0x20 bytes */
    unsigned int envNo; /* 0x0 */
    float fogNear[3]; /* 0x4 */
    float fogFar[3]; /* 0x10 */
    float rateForScene; /* 0x1C */
};
struct WORLD_COLOR_DATA { /* 0x1C bytes */
    unsigned int envNo; /* 0x0 */
    unsigned int color[6]; /* 0x4 */
};
struct MISSION_SPECIAL_DATA { /* 0x1C bytes */
    unsigned int mapNo; /* 0x0 */
    float altitude; /* 0x4 */
    unsigned int fogLight; /* 0x8 */
    unsigned int fogDark; /* 0xC */
    unsigned int lightAmbient; /* 0x10 */
    unsigned int lightDiffuse; /* 0x14 */
    unsigned int lightSpecular; /* 0x18 */
};
struct T_CHIP_LOC { /* 0x20 bytes */
    int draw_model_ID; /* 0x0 */
    float pos[3]; /* 0x4 */
    float rot[3]; /* 0x10 */
    int serial_no; /* 0x1C */
};
struct T_CHIP_MEM_LOC { /* 0x8 bytes */
    unsigned int num; /* 0x0 */
    struct T_CHIP_LOC *loc; /* 0x4 */
};
struct WORLD_MAP_OBJECT_CHIP_INFO { /* 0x10 bytes */
    struct DZS_TEXLIST *textureList; /* 0x0 */
    struct DZS_LOW_OBJECT *object; /* 0x4 */
    struct DZS_COLLISION_LOW_OBJECT *collisionObject; /* 0x8 */
    void *data; /* 0xC */
};
struct T_EMY_LOC { /* 0x64 bytes */
    int draw_model_ID; /* 0x0 */
    int draw_hit_f; /* 0x4 */
    int crash_f; /* 0x8 */
    int crash_hit_f; /* 0xC */
    float px; /* 0x10 */
    float py; /* 0x14 */
    float pz; /* 0x18 */
    float rx; /* 0x1C */
    float ry; /* 0x20 */
    float rz; /* 0x24 */
    int kind; /* 0x28 */
    int obj_class; /* 0x2C */
    int operationNo; /* 0x30 */
    int S_reserve0; /* 0x34 */
    int S_reserve1; /* 0x38 */
    int S_reserve2; /* 0x3C */
    int S_reserve3; /* 0x40 */
    float F_reserve0; /* 0x44 */
    float F_reserve1; /* 0x48 */
    float F_reserve2; /* 0x4C */
    float F_reserve3; /* 0x50 */
    void *p_reserve0; /* 0x54 */
    void *p_reserve1; /* 0x58 */
    void *p_reserve2; /* 0x5C */
    void *p_reserve3; /* 0x60 */
};
struct ARRAY_DAT { /* 0x50 bytes */
    char name[4]; /* 0x0 */
    struct DZS_POINT3 scale; /* 0x4 */
    float mtx[16]; /* 0x10 */
};
struct MAP_NULL_DATA { /* 0x54 bytes */
    unsigned int num; /* 0x0 */
    struct ARRAY_DAT array[1]; /* 0x4 */
};
struct WORLD_MAP_OBJECT_CHIP_MODEL_INFO { /* 0x88 bytes */
    struct DZS_TEXLIST *textureList; /* 0x0 */
    float (*m)[16]; /* 0x4 */
    struct DZS_LOW_OBJECT *object; /* 0x8 */
    unsigned int nbModel; /* 0xC */
    unsigned int modelNo[30]; /* 0x10 */
};
struct T_EMY_MDL { /* 0x18 bytes */
    struct DZS_TEXLIST *pNml_tlist; /* 0x0 */
    struct high_object *pNml_cnkobj; /* 0x4 */
    struct collision_high_object *pNmlHit_obj; /* 0x8 */
    struct DZS_TEXLIST *pCrash_tlist; /* 0xC */
    struct high_object *pCrash_cnkobj; /* 0x10 */
    struct collision_high_object *pCrashHit_obj; /* 0x14 */
};
struct WORLD_OBJECT_MATERIAL_INFO { /* 0x24 bytes */
    struct DZS_TEXLIST *textureList; /* 0x0 */
    float (*m)[16]; /* 0x4 */
    struct DZS_HIGH_MODEL *model; /* 0x8 */
    unsigned int nbMaterial; /* 0xC */
    unsigned int materialNo[5]; /* 0x10 */
};
struct MISSION_WORK_t { /* 0x10 bytes */
    struct STEP step; /* 0x0 */
    int timer; /* 0x4 */
    int complete_f; /* 0x8 */
    int areaOutWarningFlag; /* 0xC */
};
struct MISSION_FUNC_t { /* 0x34 bytes */
    void (*SetEnemyFunc)(); /* 0x0 */
    void (*InitFunc)(); /* 0x4 */
    void (*MainFunc)(); /* 0x8 */
    void (*DrawFunc)(); /* 0xC */
    void (*RegistFunc)(); /* 0x10 */
    void (*LoadFunc)(); /* 0x14 */
    void (*ReleaseFunc)(); /* 0x18 */
    int (*CheckAOutFunc)(); /* 0x1C */
    int remainTime; /* 0x20 */
    char missionName[13]; /* 0x24 */
};
struct S18_EXPLOSION_DATA { /* 0x8 bytes */
    int aircraftId; /* 0x0 */
    int frame; /* 0x4 */
};
struct S18_WORK { /* 0xA0 bytes */
    struct _AIRCRAFT_W *pAircraft[10]; /* 0x0 */
    struct world_object_info *pInside[2]; /* 0x28 */
    struct world_object_info *pShell; /* 0x30 */
    struct world_object_info *pShellEffect[3]; /* 0x34 */
    struct world_object_info *pWarningEffect[5]; /* 0x40 */
    unsigned char pad_54[0xC];
    struct DZS_VECTOR launcherPos; /* 0x60 */
    int warningEffectTimer; /* 0x70 */
    unsigned char pad_74[0xC];
    struct DZS_VECTOR railGunShellVec; /* 0x80 */
    int railGunHitFlag; /* 0x90 */
    struct S18_EXPLOSION_DATA *pCurrentExplosionData; /* 0x94 */
    float fadeAlpha; /* 0x98 */
    unsigned char pad_9C[0x4];
};
struct SCENE_MESSAGE_t { /* 0x8 bytes */
    int msgID; /* 0x0 */
    int frame; /* 0x4 */
};
struct S38_WORK { /* 0x30 bytes */
    struct _AIRCRAFT_W *pAircraft[3]; /* 0x0 */
    struct world_object_info *pTransportPlane; /* 0xC */
    struct world_object_info *pTray[3]; /* 0x10 */
    float fadeAlpha; /* 0x1C */
    float darkness; /* 0x20 */
    int timer; /* 0x24 */
    int movableTestStep; /* 0x28 */
    int result; /* 0x2C */
};
struct MOVABLE_TEST_DATA { /* 0x8 bytes */
    int message0; /* 0x0 */
    int message1; /* 0x4 */
};
struct M17_WORK { /* 0x30 bytes */
    struct _AIRCRAFT_W *pAircraft[8]; /* 0x0 */
    struct _AIRCRAFT_W *pFriend[2]; /* 0x20 */
    signed char friendKind; /* 0x28 */
    signed char allTargetNum; /* 0x29 */
    unsigned short messageFlag; /* 0x2A */
    int messageStep; /* 0x2C */
};
struct RAIL_GUN_WARNING_WORK { /* 0x40 bytes */
    struct world_object_info *pLauncher; /* 0x0 */
    struct world_object_info *pShell; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR pos[2]; /* 0x10 */
    int timer; /* 0x30 */
    int timeLag; /* 0x34 */
    unsigned char pad_38[0x8];
};
struct RAIL_GUN_WORK { /* 0x20 bytes */
    struct world_object_info *pLauncher[5]; /* 0x0 */
    int launcherNum; /* 0x14 */
    int controlRoomNum; /* 0x18 */
    int timer; /* 0x1C */
};
struct M29_WORK { /* 0x24 bytes */
    struct _AIRCRAFT_W *pFriend[4]; /* 0x0 */
    float sandFilterAlpha; /* 0x10 */
    float sporeFilterAlpha; /* 0x14 */
    int messageTimer; /* 0x18 */
    signed char messageStep; /* 0x1C */
    signed char battleMessageNo; /* 0x1D */
    signed char roomKindPlayer; /* 0x1E */
    signed char BGMStep; /* 0x1F */
    int messageId; /* 0x20 */
};
struct M29_ROBO_WING_MOVE_DATA { /* 0x20 bytes */
    struct DZS_VECTOR vec; /* 0x0 */
    float ang; /* 0x10 */
    float rotateMax; /* 0x14 */
    unsigned char pad_18[0x8];
};
struct M29_ROBO_WORK { /* 0x110 bytes */
    struct world_object_info *pParts[7]; /* 0x0 */
    struct world_object_info *pWing[6]; /* 0x1C */
    struct world_object_info *pWingCover[6]; /* 0x34 */
    unsigned char pad_4C[0x4];
    struct DZS_VECTOR wingLocalTrans[6]; /* 0x50 */
    short wingRemainNum; /* 0xB0 */
    short attackPattern; /* 0xB2 */
    unsigned char pad_B4[0xC];
    float largeLazerMatrix[16]; /* 0xC0 */
    int totalLife; /* 0x100 */
    unsigned char pad_104[0xC];
};
struct M30_CANON_DATA { /* 0x18 bytes */
    int operationNo; /* 0x0 */
    float posY; /* 0x4 */
    struct S_QUATERNION_t quat; /* 0x8 */
};
struct M30_CORE_SPARK_WORK { /* 0x30 bytes */
    struct DZS_VECTOR startPos; /* 0x0 */
    struct DZS_VECTOR endPos; /* 0x10 */
    int timer; /* 0x20 */
    unsigned char pad_24[0xC];
};
struct M30_BATTLESHIP_MOVE_DATA { /* 0x20 bytes */
    struct DZS_VECTOR startPos; /* 0x0 */
    float startSpeed; /* 0x10 */
    float rotateStartPosZ; /* 0x14 */
    float rotateTime; /* 0x18 */
    unsigned char pad_1C[0x4];
};
struct M30_WORK { /* 0x34 bytes */
    struct world_object_info *pCore; /* 0x0 */
    struct world_object_info *pCoreSphere; /* 0x4 */
    struct world_object_info *pDrill[4]; /* 0x8 */
    struct world_object_info *pHatchNull; /* 0x18 */
    struct world_object_info *pBattleship[4]; /* 0x1C */
    short battleshipNum; /* 0x2C */
    short messageStep; /* 0x2E */
    short friendKind; /* 0x30 */
    unsigned short friendMessageFlag; /* 0x32 */
};
struct M30_ASTEROID_WORK { /* 0x3A0 bytes */
    struct DZS_VECTOR boxPos[2]; /* 0x0 */
    struct world_object_info *pInfo[216]; /* 0x20 */
    struct world_object_info *pModelInfo[6]; /* 0x380 */
    int objectKind; /* 0x398 */
    unsigned char pad_39C[0x4];
};
struct F_HUD_VERTEX_T { /* 0x20 bytes */
    struct DZS_VECTOR v; /* 0x0 */
    unsigned int c; /* 0x10 */
    struct DZS_TEXTURE t; /* 0x14 */
    unsigned char pad_1C[0x4];
};
struct F_ICONPOSITION { /* 0x20 bytes */
    struct DZS_VECTOR v; /* 0x0 */
    unsigned int c; /* 0x10 */
    int kind; /* 0x14 */
    unsigned char pad_18[0x8];
};
struct F_HUD_VERTEX { /* 0x20 bytes */
    struct DZS_VECTOR v; /* 0x0 */
    unsigned int c; /* 0x10 */
    unsigned char pad_14[0xC];
};
struct F_HUD_W { /* 0xB1E0 bytes */
    struct F_HUD_VERTEX verBuf[512]; /* 0x0 */
    struct F_HUD_VERTEX_T verBufT[512]; /* 0x4000 */
    unsigned int defaultColor; /* 0x8000 */
    unsigned int addColor; /* 0x8004 */
    unsigned int movePartsColor; /* 0x8008 */
    short mmObjectID[336]; /* 0x800C */
    int mmObjectNum; /* 0x82AC */
    int mmState; /* 0x82B0 */
    unsigned char pad_82B4[0xC];
    struct F_ICONPOSITION iconPos[376]; /* 0x82C0 */
    struct DZS_POINT2 moveP; /* 0xB1C0 */
    float cameraDeg; /* 0xB1C8 */
    int countMissile; /* 0xB1CC */
    int countGun; /* 0xB1D0 */
    int hudKind; /* 0xB1D4 */
    float alphaRate; /* 0xB1D8 */
    float alphaRateMax; /* 0xB1DC */
};
struct F_DZS_FVF_PN { /* 0x20 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_VECTOR n; /* 0x10 */
};
struct F_COMBINED_AC_MATERIAL { /* 0x58 bytes */
    unsigned int attribute; /* 0x0 */
    unsigned int priority; /* 0x4 */
    unsigned int alphaType; /* 0x8 */
    struct DZS_ARGB ambient; /* 0xC */
    struct DZS_ARGB diffuse; /* 0x1C */
    struct DZS_ARGB specular; /* 0x2C */
    unsigned int textureNo; /* 0x3C */
    unsigned int vertexType; /* 0x40 */
    unsigned int nbPrimitive; /* 0x44 */
    unsigned int kind; /* 0x48 */
    unsigned int offsetVertex; /* 0x4C */
    struct F_DZS_FVF_PN *vertex2; /* 0x50 */
    struct F_DZS_FVF_PN *vertex; /* 0x54 */
};
struct F_AC_VERTEXBUF_DATA { /* 0xC bytes */
    struct F_COMBINED_AC_MATERIAL *material; /* 0x0 */
    struct DZS_FVF_PNT *vertex; /* 0x4 */
    int num; /* 0x8 */
};
struct _F_AC_VERTEXBUF_DATALIST { /* 0x10 bytes */
    struct F_AC_VERTEXBUF_DATA data; /* 0x0 */
    struct _F_AC_VERTEXBUF_DATALIST *next; /* 0xC */
};
struct F_LOW_MODEL { /* 0x1C bytes */
    signed char *buf; /* 0x0 */
    struct DZS_LOW_OBJECT *obj; /* 0x4 */
    struct F_AC_TEX tex; /* 0x8 */
};
struct _h_filketable_ { /* 0x30 bytes */
    signed char filename[32]; /* 0x0 */
    unsigned int ext; /* 0x20 */
    unsigned int size; /* 0x24 */
    unsigned int no; /* 0x28 */
    unsigned int offset; /* 0x2C */
};
struct F_PARTSTABLE { /* 0xC bytes */
    int num; /* 0x0 */
    int *id; /* 0x4 */
    char *name; /* 0x8 */
};
enum F_MODEL_KIND {
    F_MODEL_KIND_AC = 0,
    F_MODEL_KIND_BOOSTER = 1,
    F_MODEL_KIND_SHOP = 2,
    F_MODEL_KIND_OTHER = 3,
};
enum F_NUMTEX_SIZE {
    F_NUMTEX_S = 0,
    F_NUMTEX_L = 1,
    F_NUMTEX_L_REPALY = 2,
    F_NUMTEX_SS = 3,
};
enum F_CHARTEX_SIZE {
    F_CHARTEX_S = 0,
    F_CHARTEX_L = 1,
    F_CHARTEX_L_REPLAY = 2,
};
struct F_MIMSG_DATA { /* 0x10C bytes */
    char msg[256]; /* 0x0 */
    unsigned int miMSGCount; /* 0x100 */
    int miMSGSize; /* 0x104 */
    int prevNum; /* 0x108 */
};
struct F_DEBRI_GNDINFO { /* 0x1C bytes */
    int reward; /* 0x0 */
    char *name[6]; /* 0x4 */
};
enum F_HUDTEX_NUM {
    F_HUDTEX_MAIN = 0,
    F_HUDTEX_AC = 1,
    F_HUDTEX_MINIMAP = 2,
    F_HUDTEX_PAUSE = 3,
    F_HUDTEX_START = 4,
    F_HUDTEX_FAILED = 5,
    F_HUDTEX_ACCOMPLISH = 6,
    F_HUDTEX_OVER = 7,
    F_REPLAYTEX = 8,
    F_HUDTEX_MAX = 9,
};
struct _F_REGIST { /* 0xC bytes */
    void *p; /* 0x0 */
    int kind; /* 0x4 */
    struct _F_REGIST *next; /* 0x8 */
};
struct F_PARTITION_HEADER { /* 0x200 bytes */
    char magic[9]; /* 0x0 */
    char reserved0[3]; /* 0x9 */
    int version; /* 0xC */
    struct { int offset; int size; } file[4]; /* 0x10 */
    char reserved1[464]; /* 0x30 */
};
struct sce_dirent { /* 0x144 bytes */
    struct sce_stat d_stat; /* 0x0 */
    char d_name[256]; /* 0x40 */
    void *d_private; /* 0x140 */
};
struct FsType { /* 0x8 bytes */
    char *str; /* 0x0 */
    unsigned short type; /* 0x4 */
};
struct Y_MissionInfo { /* 0x24 bytes */
    unsigned char place; /* 0x0 */
    unsigned char type; /* 0x1 */
    unsigned char troops; /* 0x2 */
    unsigned char difficutly; /* 0x3 */
    unsigned char era; /* 0x4 */
    unsigned char s_phase; /* 0x5 */
    unsigned char s_turn; /* 0x6 */
    unsigned char e_phase; /* 0x7 */
    unsigned char e_turn; /* 0x8 */
    unsigned int exe_needs_m; /* 0xC */
    unsigned short exe_player; /* 0x10 */
    unsigned char end_proc; /* 0x12 */
    char *title; /* 0x14 */
    char *area_no; /* 0x18 */
    char *place_n; /* 0x1C */
    char *time; /* 0x20 */
};
struct F_DZS_FVF_PWC { /* 0x20 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_FVF_C c; /* 0x10 */
};
struct F_AC_SHADOW { /* 0xC bytes */
    int vertexNum; /* 0x0 */
    struct DZS_VECTOR *sourceVertex; /* 0x4 */
    struct DZS_VBMEMLIST *vbMemList; /* 0x8 */
};
enum F_SHOP_KIND {
    F_SHOP_KIND_ACSHOP = 0,
    F_SHOP_KIND_WEAPONSHOP = 1,
    F_SHOP_KIND_REPAIR = 2,
    F_SHOP_KIND_ACSELECT = 3,
};
struct F_DZS_FVF_PC { /* 0x20 bytes */
    struct DZS_VECTOR p; /* 0x0 */
    struct DZS_FVF_C c; /* 0x10 */
};
struct F_SHOP_MISSILE_SIZE { /* 0x18 bytes */
    float minY; /* 0x0 */
    float maxY; /* 0x4 */
    float minX; /* 0x8 */
    float maxX; /* 0xC */
    float minZ; /* 0x10 */
    float maxZ; /* 0x14 */
};
enum F_ALT_LINESIZE {
    LINESIZE_SHORT = 0,
    LINESIZE_LONG = 1,
};
enum F_DEG_LINESIZE {
    F_DEG_LINESIZE_DUMMY = 0,
    /* LINESIZE_SHORT = 0, (the name is taken) */
    /* LINESIZE_LONG = 1, (the name is taken) */
};
enum DEG_SPACE_CIRCLEKIND {
    DEG_SPACE_DEG = 0,
    DEG_SPACE_PITCH = 1,
};
enum F_CMSG_STATE {
    F_CMSG_NONE = 0,
    F_CMSG_QUEUING = 1,
    F_CMSG_DRAWING = 2,
    F_CMSG_DRAWING_BACK = 3,
};
enum F_CMSG_QUEUESTATE {
    F_CMSG_QUEUESTATE_EMPTY = 0,
    F_CMSG_QUEUESTATE_NOEMPTY = 1,
};
enum F_CMSG {
    F_CMSG_MISSILE = 0,
    F_CMSG_GUN_G = 0,
    F_CMSG_GUN = 1,
    F_CMSG_PULLDOWN = 2,
    F_CMSG_PULLUP = 3,
    F_CMSG_OB = 4,
    F_CMSG_HP = 5,
    F_CMSG_FIRSTCONTACT = 6,
    F_CMSG_LOCKON = 7,
    F_CMSG_SDF = 8,
    F_CMSG_SDB = 9,
    F_CMSG_SDT = 10,
    F_CMSG_BF = 11,
    F_CMSG_BV = 12,
    F_CMSG_BS = 13,
    F_CMSG_FIRE = 14,
    F_CMSG_RADAR = 15,
    F_CMSG_GUNRANGE = 16,
    F_CMSG_BB = 17,
    F_CMSG_FIREB = 18,
    F_CMSG_FIRER = 19,
    F_CMSG_BOMB = 20,
    F_CMSG_ROCKET = 21,
    F_CMSG_TAKE = 22,
    F_CMSG_EMPTYMISSILE = 23,
    F_CMSG_EMPTYWEAPON = 24,
    F_CMSG_FIREL = 25,
    F_CMSG_FIREBL = 26,
    F_CMSG_MAX = 27,
};
enum F_MISSION_WARNING {
    F_MISSION_WARNING_CAUTION = 0,
    F_MISSION_WARNING_PULLUP = 1,
    F_MISSION_WARNING_PULLDOWN = 2,
};
enum F_INFOMSG {
    F_IMSG_HIT = 0,
    F_IMSG_SHOOTDOWN = 1,
    F_IMSG_BINGO = 2,
    F_IMSG_PULLDOWN = 3,
    F_IMSG_MAX = 4,
};
struct PITCH_NUMPOSITION { /* 0x30 bytes */
    struct DZS_VECTOR vl; /* 0x0 */
    struct DZS_VECTOR vr; /* 0x10 */
    int num; /* 0x20 */
    unsigned char pad_24[0xC];
};
enum F_SPD_LINESIZE {
    /* LINESIZE_SHORT = 0, (the name is taken) */
    /* LINESIZE_LONG = 1, (the name is taken) */
};
struct F_MMSG_SHOTDOWN { /* 0x1C bytes */
    int pilot1; /* 0x0 */
    int pilot2; /* 0x4 */
    int **msg; /* 0x8 */
    int *num; /* 0xC */
    struct _AIRCRAFT_W *pilot1AC; /* 0x10 */
    struct _AIRCRAFT_W *pilot2AC; /* 0x14 */
    unsigned char flag[4]; /* 0x18 */
};
struct F_MMSG_START { /* 0x8 bytes */
    int num; /* 0x0 */
    int *msg; /* 0x4 */
};
struct F_MMSG_ACEEND { /* 0x8 bytes */
    int *num; /* 0x0 */
    int **msg; /* 0x4 */
};
struct F_MOVIEMSGDATA { /* 0xA bytes */
    unsigned char character; /* 0x0 */
    unsigned char effect; /* 0x1 */
    unsigned short startCount; /* 0x2 */
    unsigned short endCount; /* 0x4 */
    unsigned char aspect; /* 0x6 */
    unsigned char reserve; /* 0x7 */
    unsigned char msg[1]; /* 0x8 */
};
struct F_CMSGDATA { /* 0x10 bytes */
    unsigned char *msgData; /* 0x0 */
    struct F_MSGDATAINFO *msgDataInfo; /* 0x4 */
    struct F_GROUPDATA *groupData; /* 0x8 */
    struct F_MSGHEADER *msgHeader; /* 0xC */
};
struct F_MSGDATAINFO { /* 0x18 bytes */
    unsigned char prefix[4]; /* 0x0 */
    unsigned short groupNum; /* 0x4 */
    unsigned short msgNum; /* 0x6 */
    unsigned int groupOff; /* 0x8 */
    unsigned int msgHeaderOff; /* 0xC */
    unsigned long charFlag; /* 0x10 */
    unsigned char pad_14[0x4];
};
struct F_GROUPDATA { /* 0x4 bytes */
    unsigned short startIndex; /* 0x0 */
    unsigned char msgNum; /* 0x2 */
    unsigned char priority; /* 0x3 */
};
struct F_MSGHEADER { /* 0x4 bytes */
    unsigned int msgOff[1]; /* 0x0 */
};
struct lgDevEnvelopeParams { /* 0x10 bytes */
    unsigned int AttackTime; /* 0x0 */
    unsigned int AttackLevel; /* 0x4 */
    unsigned int FadeTime; /* 0x8 */
    unsigned int FadeLevel; /* 0xC */
};
struct lgDevPeriodicForceParams { /* 0x24 bytes */
    unsigned int Magnitude; /* 0x0 */
    unsigned int Direction; /* 0x4 */
    unsigned int Period; /* 0x8 */
    unsigned int Phase; /* 0xC */
    int Offset; /* 0x10 */
    struct lgDevEnvelopeParams envelope; /* 0x14 */
};
struct lgDevConditionForceParams { /* 0x18 bytes */
    int Offset; /* 0x0 */
    unsigned int Deadband; /* 0x4 */
    unsigned int SaturationNeg; /* 0x8 */
    unsigned int SaturationPos; /* 0xC */
    int CoefficientNeg; /* 0x10 */
    int CoefficientPos; /* 0x14 */
};
struct lgDevConstantForceParams { /* 0x18 bytes */
    int Magnitude; /* 0x0 */
    unsigned int Direction; /* 0x4 */
    struct lgDevEnvelopeParams envelope; /* 0x8 */
};
struct lgDevRampForceParams { /* 0xC bytes */
    int MagnitudeStart; /* 0x0 */
    int MagnitudeEnd; /* 0x4 */
    unsigned int Direction; /* 0x8 */
};
struct lgDevForceEffect { /* 0x3C bytes */
    unsigned char Type; /* 0x0 */
    unsigned int Duration; /* 0x4 */
    unsigned int StartDelay; /* 0x8 */
    struct { struct lgDevConstantForceParams constant; struct lgDevRampForceParams ramp; struct lgDevPeriodicForceParams periodic; struct lgDevConditionForceParams condition[2]; } p; /* 0xC */
};
struct F_PADEFFECT_SETTING { /* 0x40 bytes */
    int id; /* 0x0 */
    struct lgDevForceEffect setting; /* 0x4 */
};
struct F_PADEFFECT { /* 0x8 bytes */
    unsigned int flag; /* 0x0 */
    int handle; /* 0x4 */
};
struct F_MSGDATA { /* 0xA bytes */
    unsigned char character; /* 0x0 */
    unsigned char effect; /* 0x1 */
    unsigned short voiceIndex; /* 0x2 */
    unsigned short blank; /* 0x4 */
    unsigned char aspect; /* 0x6 */
    unsigned char reserve; /* 0x7 */
    unsigned char msg[1]; /* 0x8 */
};
struct F_BLANKLIST_ITEM { /* 0xC bytes */
    int counter; /* 0x0 */
    int tableIndex; /* 0x4 */
    int groupIndex; /* 0x8 */
};
struct F_QUEUEDATA { /* 0xC bytes */
    int tableIndex; /* 0x0 */
    int index; /* 0x4 */
    int duration; /* 0x8 */
};
struct _D_VIP_NAME { /* 0x4 bytes */
    char *IP_NAME; /* 0x0 */
};
struct S_PATH_VALKEY_t { /* 0x8 bytes */
    float val; /* 0x0 */
    int time; /* 0x4 */
};
struct S_PATH_XYZKEY_t { /* 0x10 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    int time; /* 0xC */
};
struct S_PATH_t { /* 0x20 bytes */
    struct S_PATH_HEADER_t *pHeader; /* 0x0 */
    struct S_PATH_XYZKEY_t *pRotKey; /* 0x4 */
    struct S_PATH_QUATKEY_t *pQuatKey; /* 0x8 */
    struct S_PATH_XYZKEY_t *pTrnsKey; /* 0xC */
    struct S_PATH_VALKEY_t *pCFovKey; /* 0x10 */
    struct S_PATH_VALKEY_t *pCRollKey; /* 0x14 */
    int lastTime; /* 0x18 */
    int LastTimeKeep; /* 0x1C */
};
struct S_PATH_FILEHEADER_t { /* 0x48 bytes */
    char headerName[16]; /* 0x0 */
    char date[16]; /* 0x10 */
    int verNo; /* 0x20 */
    int pathNum; /* 0x24 */
    int tickPerFrame; /* 0x28 */
    int headerSize; /* 0x2C */
    int pathHeaderSize; /* 0x30 */
    int rotSize; /* 0x34 */
    int trnsSize; /* 0x38 */
    int cameraFovSize; /* 0x3C */
    int cameraRollSize; /* 0x40 */
    int cameraSize; /* 0x44 */
};
struct S_PATH_OBJ_t { /* 0x2C bytes */
    struct S_PATH_t *pPath; /* 0x0 */
    void *pTarget; /* 0x4 */
    void (*setFunc)(); /* 0x8 */
    int rotCurrent; /* 0xC */
    int trnsCurrent; /* 0x10 */
    int cFovCurrent; /* 0x14 */
    int cRollCurrent; /* 0x18 */
    int time; /* 0x1C */
    int waitTime; /* 0x20 */
    int tickCount; /* 0x24 */
    int flag; /* 0x28 */
};
struct S_PATH_HEADER_t { /* 0x14 bytes */
    int rotNum; /* 0x0 */
    int trnsNum; /* 0x4 */
    int cameraFovNum; /* 0x8 */
    int cameraRollNum; /* 0xC */
    int targetKind; /* 0x10 */
};
struct S_PATH_QUATKEY_t { /* 0x14 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xC */
    int time; /* 0x10 */
};
struct S_PATH_FILE_t { /* 0xC84 bytes */
    struct S_PATH_t path[100]; /* 0x0 */
    int pathNum; /* 0xC80 */
};
struct T_ENEMY_GUN_DATA { /* 0x80 bytes */
    struct world_object_info *pInfo; /* 0x0 */
    float RotSpeed; /* 0x4 */
    float AngHDef; /* 0x8 */
    float AngHValue; /* 0xC */
    float AngHLimit; /* 0x10 */
    float AngVLimit; /* 0x14 */
    unsigned char pad_18[0x8];
    struct DZS_VECTOR MuzzleSize; /* 0x20 */
    int FireCycle; /* 0x30 */
    int FireNum; /* 0x34 */
    float AngHArea; /* 0x38 */
    float AngVArea; /* 0x3C */
    int GunKind; /* 0x40 */
    float AngVAccuracy; /* 0x44 */
    float AngHAccuracy; /* 0x48 */
    float PredictAdjust; /* 0x4C */
    int Power; /* 0x50 */
    float WorkingDistance; /* 0x54 */
    float AimDistance; /* 0x58 */
    int FireLife; /* 0x5C */
    float fw[4]; /* 0x60 */
    int sw[4]; /* 0x70 */
};
struct t_chainbomb_info { /* 0x60 bytes */
    signed char exist_f; /* 0x0 */
    signed char Attribute; /* 0x1 */
    unsigned char pad_2[0xE];
    struct DZS_VECTOR LocalPos; /* 0x10 */
    struct DZS_VECTOR WorldPos; /* 0x20 */
    struct STEP step; /* 0x30 */
    float ExploseSize; /* 0x34 */
    int ExploseWaitTime; /* 0x38 */
    int Timer; /* 0x3C */
    int BurningTime; /* 0x40 */
    float (*pParentMatrix)[16]; /* 0x44 */
    void (*special)(); /* 0x48 */
    void *pBeforeInfo; /* 0x4C */
    void *pNextInfo; /* 0x50 */
    unsigned char pad_54[0xC];
};
struct t_engine_info { /* 0x80 bytes */
    signed char exist_f; /* 0x0 */
    signed char Type; /* 0x1 */
    struct STEP step; /* 0x4 */
    unsigned char pad_8[0x8];
    struct DZS_VECTOR LocalPos; /* 0x10 */
    struct world_object_info *pParentInfo; /* 0x20 */
    unsigned char pad_24[0xC];
    float WorldMatrix[16]; /* 0x30 */
    void *pEngineObj; /* 0x70 */
    void (*special)(); /* 0x74 */
    unsigned char pad_78[0x8];
};
struct T_ENEMY_CHAINBOMB_LIST { /* 0x8 bytes */
    struct world_object_info *pKeyWObjInfo; /* 0x0 */
    struct t_chainbomb_info *pTopInfo; /* 0x4 */
};
struct T_GIMMIC_SEA_DATA { /* 0x28 bytes */
    float FirstDepth; /* 0x0 */
    signed char StepFlag; /* 0x4 */
    float SpeedMax; /* 0x8 */
    float Accel; /* 0xC */
    int LeanStepFlag; /* 0x10 */
    float TopLength; /* 0x14 */
    float fw[4]; /* 0x18 */
};
struct T_GIMMIC_AIR_DATA { /* 0x14 bytes */
    float FirstHeight; /* 0x0 */
    float fw[4]; /* 0x4 */
};
struct T_GIMMIC_DATA { /* 0x28 bytes */
    struct T_GIMMIC_SEA_DATA SeaData; /* 0x0 */
    struct T_GIMMIC_AIR_DATA AirData; /* 0x0 */
};
struct T_GIMMIC_WORK { /* 0x30 bytes */
    signed char Kind; /* 0x0 */
    struct T_GIMMIC_DATA Data; /* 0x4 */
    struct world_object_info *pInfo; /* 0x2C */
};
struct T_LAZER_OPTICALTORPEDO_POLYGON { /* 0xC0 bytes */
    struct DZS_VECTOR Vertex[3][4]; /* 0x0 */
};
struct T_LAZER_OPTICALTORPEDO_AFTERIMAGE { /* 0x190 bytes */
    struct T_LAZER_OPTICALTORPEDO_POLYGON Polygon[2]; /* 0x0 */
    struct DZS_VECTOR Trans; /* 0x180 */
};
struct T_LAZER_OPTICALTORPEDO_APPENDDATA { /* 0x7E0 bytes */
    signed char exist_f; /* 0x0 */
    struct t_lazer_work *pParentLazerWork; /* 0x4 */
    void *pAimPtr; /* 0x8 */
    signed char AimFlag; /* 0xC */
    struct T_LAZER_OPTICALTORPEDO_AFTERIMAGE AfterImage[5]; /* 0x10 */
};
struct T_PATHDAT { /* 0x20 bytes */
    struct DZS_VECTOR Pos; /* 0x0 */
    signed char Flag; /* 0x10 */
    unsigned char pad_11[0xF];
};
struct T_TFM_PATH_DATA { /* 0x410 bytes */
    int KeyFrameNum; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Vector[64]; /* 0x10 */
};
struct T_TFM { /* 0x38F0 bytes */
    int PathNum; /* 0x0 */
    unsigned char pad_4[0xC];
    struct T_TFM_PATH_DATA PathData[14]; /* 0x10 */
};
struct T_PATH { /* 0x810 bytes */
    signed char KeyFrameNum; /* 0x0 */
    unsigned char pad_1[0xF];
    struct T_PATHDAT Data[64]; /* 0x10 */
};
struct T_PATHOBJ_GROUND_DATA { /* 0x2C bytes */
    float Speed; /* 0x0 */
    float MaxSpeed; /* 0x4 */
    float MinSpeed; /* 0x8 */
    float RotSpeed; /* 0xC */
    float Accel; /* 0x10 */
    float Brake; /* 0x14 */
    float ArrivalRadius; /* 0x18 */
    float Weight; /* 0x1C */
    float ReboundC; /* 0x20 */
    float FrictionC; /* 0x24 */
    float LandingLostSpeed; /* 0x28 */
};
struct T_PATHOBJ_DATA { /* 0x2C bytes */
    struct T_PATHOBJ_GROUND_DATA GroundData; /* 0x0 */
};
struct T_PATHOBJ_WORK { /* 0x170 bytes */
    signed char Kind; /* 0x0 */
    signed char KeyFrame; /* 0x1 */
    signed char KeyFrameNum; /* 0x2 */
    int RoopFlag; /* 0x4 */
    int ArrivalFlag; /* 0x8 */
    struct T_PATHOBJ_DATA Data; /* 0xC */
    struct world_object_info *pInfo; /* 0x38 */
    unsigned char pad_3C[0x4];
    struct DZS_VECTOR KeyVector[2]; /* 0x40 */
    struct DZS_VECTOR GraspVector[16]; /* 0x60 */
    signed char GraspNow; /* 0x160 */
    unsigned char pad_161[0xF];
};
struct HITPOSSIBILITY_PARAM { /* 0x14 bytes */
    float CheckDistance; /* 0x0 */
    float Distance1; /* 0x4 */
    float Distance2; /* 0x8 */
    float HitSize; /* 0xC */
    signed char Accuracy; /* 0x10 */
};
struct t_ripplelazer_ac_work { /* 0xA0 bytes */
    int exist_f; /* 0x0 */
    int disp_f; /* 0x4 */
    struct STEP step; /* 0x8 */
    int HifFlag; /* 0xC */
    int ShrinkFlag; /* 0x10 */
    unsigned char pad_14[0xC];
    struct DZS_VECTOR Trans; /* 0x20 */
    struct DZS_VECTOR Trans_v; /* 0x30 */
    struct DZS_VECTOR DirHeading; /* 0x40 */
    struct DZS_VECTOR TransEnd; /* 0x50 */
    struct DZS_VECTOR TransEndOld; /* 0x60 */
    int Life; /* 0x70 */
    float NowRadius; /* 0x74 */
    float Radius; /* 0x78 */
    float RadiusSpeed; /* 0x7C */
    float NowLength; /* 0x80 */
    float Length; /* 0x84 */
    float fw[1]; /* 0x88 */
    void *data; /* 0x8C */
    void (*special)(); /* 0x90 */
    unsigned char pad_94[0xC];
};
struct TEF_AIRFILTER_OBJ { /* 0x30 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Pos; /* 0x10 */
    int Life; /* 0x20 */
    float Alpha; /* 0x24 */
    float Roll; /* 0x28 */
    unsigned char pad_2C[0x4];
};
struct TEF_AIRFILTER_WORK { /* 0x110 bytes */
    struct DZS_VECTOR Vertex[4]; /* 0x0 */
    struct TEF_AIRFILTER_OBJ Obj[2]; /* 0x40 */
    float AlphaMax; /* 0xA0 */
    float AlphaSpeed; /* 0xA4 */
    struct DZS_ARGB ColorARGB[3]; /* 0xA8 */
    unsigned int Color[3]; /* 0xD8 */
    unsigned char pad_E4[0xC];
    struct DZS_VECTOR CamPosOld; /* 0xF0 */
    struct DZS_TEXLIST *pTexList; /* 0x100 */
    unsigned char pad_104[0xC];
};
struct TEF_CRYSTAL_WORK { /* 0x90 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Trans; /* 0x10 */
    struct DZS_VECTOR Trans_v; /* 0x20 */
    struct DZS_VECTOR Rot; /* 0x30 */
    struct DZS_VECTOR Rot_v; /* 0x40 */
    float ScaleX; /* 0x50 */
    float ScaleY; /* 0x54 */
    int Life; /* 0x58 */
    struct DZS_ARGB ColorARGB[3]; /* 0x5C */
    unsigned char pad_8C[0x4];
};
struct TEF_CRYSTAL_INITPARAM { /* 0x2C bytes */
    float SpeedMin; /* 0x0 */
    float SpeedMax; /* 0x4 */
    float RotSpeedMin; /* 0x8 */
    float RotSpeedMax; /* 0xC */
    float ScaleMin; /* 0x10 */
    float ScaleMax; /* 0x14 */
    int LifeMin; /* 0x18 */
    int LifeMax; /* 0x1C */
    unsigned int Color[3]; /* 0x20 */
};
struct TEF_FAREXPLOSESP_MATERIAL { /* 0x90 bytes */
    int Life; /* 0x0 */
    float Size; /* 0x4 */
    float MarkSize; /* 0x8 */
    float SizeSpeed; /* 0xC */
    float Alpha; /* 0x10 */
    float AlphaSpeed; /* 0x14 */
    int AlphaDeclineLife; /* 0x18 */
    unsigned char pad_1C[0x4];
    struct DZS_VECTOR Vertex[6]; /* 0x20 */
    struct DZS_TEXTURE *pUV; /* 0x80 */
    unsigned char pad_84[0xC];
};
struct TEF_FAREXPLOSESP_OBJ { /* 0x150 bytes */
    signed char Exist_f; /* 0x0 */
    unsigned char pad_1[0xF];
    struct DZS_VECTOR LocalPos; /* 0x10 */
    float RotateZ; /* 0x20 */
    unsigned char pad_24[0xC];
    struct TEF_FAREXPLOSESP_MATERIAL FlashMaterial; /* 0x30 */
    struct TEF_FAREXPLOSESP_MATERIAL ExploseMaterial; /* 0xC0 */
};
struct TEF_FILTER_SETTING_TABLE { /* 0x10 bytes */
    int MapNo; /* 0x0 */
    unsigned int ColorLow; /* 0x4 */
    unsigned int ColorHigh; /* 0x8 */
    unsigned int ColorSpecial; /* 0xC */
};
struct TEF_FILTER_WORK { /* 0x14 bytes */
    signed char Kind; /* 0x0 */
    void (*InitFunc)(); /* 0x4 */
    void (*MainFunc)(); /* 0x8 */
    void (*DrawFunc)(); /* 0xC */
    unsigned int InitColor; /* 0x10 */
};
struct TEF_FIREDUSTFILTER_OBJ { /* 0x40 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Pos; /* 0x10 */
    int Life; /* 0x20 */
    float Alpha; /* 0x24 */
    float Roll; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR Trans_v; /* 0x30 */
};
struct TEF_FIREDUSTFILTER_WORK { /* 0x170 bytes */
    struct DZS_VECTOR Vertex[4]; /* 0x0 */
    struct TEF_FIREDUSTFILTER_OBJ Obj[3]; /* 0x40 */
    float AlphaMax; /* 0x100 */
    float AlphaSpeed; /* 0x104 */
    struct DZS_ARGB ColorARGB[3]; /* 0x108 */
    unsigned int Color[3]; /* 0x138 */
    unsigned char pad_144[0xC];
    struct DZS_VECTOR CamPosOld; /* 0x150 */
    struct DZS_TEXLIST *pTexList; /* 0x160 */
    unsigned char pad_164[0xC];
};
struct TEF_KIRAKIRA_OBJ { /* 0xF0 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char disp_f; /* 0x1 */
    unsigned char step; /* 0x2 */
    unsigned char patan; /* 0x3 */
    unsigned int time; /* 0x4 */
    unsigned int life; /* 0x8 */
    float alpha; /* 0xC */
    float r; /* 0x10 */
    float g; /* 0x14 */
    float b; /* 0x18 */
    float alpha_fps; /* 0x1C */
    float r_fps; /* 0x20 */
    float g_fps; /* 0x24 */
    float b_fps; /* 0x28 */
    struct DZS_ARGB ColorARGB; /* 0x2C */
    float scale; /* 0x3C */
    float scl_fps; /* 0x40 */
    float size; /* 0x44 */
    float rotate; /* 0x48 */
    unsigned char pad_4C[0x4];
    struct DZS_VECTOR vertex[6]; /* 0x50 */
    struct DZS_VECTOR pos; /* 0xB0 */
    struct DZS_VECTOR trans_v; /* 0xC0 */
    int gravity_f; /* 0xD0 */
    unsigned int alphatype; /* 0xD4 */
    float Power; /* 0xD8 */
    float Cycle; /* 0xDC */
    float CycleSpeed; /* 0xE0 */
    unsigned char pad_E4[0xC];
};
struct TEF_KIRAKIRA_WORK { /* 0x3C10 bytes */
    struct TEF_KIRAKIRA_OBJ Obj[64]; /* 0x0 */
    struct DZS_TEXLIST *pTexList; /* 0x3C00 */
    unsigned char pad_3C04[0xC];
};
struct TEF_NET_LINE_OBJ { /* 0x20 bytes */
    struct DZS_VECTOR Pos; /* 0x0 */
    float Speed; /* 0x10 */
    unsigned char pad_14[0xC];
};
struct TEF_NET_LINE { /* 0x220 bytes */
    struct DZS_VECTOR Vertex[10]; /* 0x0 */
    struct TEF_NET_LINE_OBJ Obj[12]; /* 0xA0 */
};
struct TEF_NET_LINE_WORK { /* 0x440 bytes */
    struct TEF_NET_LINE NetLine[2]; /* 0x0 */
};
struct TEF_NET_WORK { /* 0x2B0 bytes */
    struct DZS_VECTOR Vertex[4][10]; /* 0x0 */
    unsigned char Alpha[4][10]; /* 0x280 */
    unsigned char pad_2A8[0x8];
};
struct TEF_RAINFILTER_OBJ { /* 0x60 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Pos; /* 0x10 */
    int Life; /* 0x20 */
    float Alpha; /* 0x24 */
    float Pitch; /* 0x28 */
    float Roll; /* 0x2C */
    float RollOld; /* 0x30 */
    unsigned char pad_34[0xC];
    struct DZS_VECTOR Trans_v; /* 0x40 */
    float Power; /* 0x50 */
    unsigned char pad_54[0xC];
};
struct TEF_RAINFILTER_WORK { /* 0x260 bytes */
    struct DZS_VECTOR Vertex[4]; /* 0x0 */
    struct TEF_RAINFILTER_OBJ Obj[4]; /* 0x40 */
    float AlphaMax; /* 0x1C0 */
    float AlphaSpeed; /* 0x1C4 */
    struct DZS_ARGB ColorARGB[3]; /* 0x1C8 */
    unsigned int Color[3]; /* 0x1F8 */
    unsigned char pad_204[0xC];
    struct DZS_VECTOR CamPosOld; /* 0x210 */
    struct DZS_VECTOR FakeTexSize; /* 0x220 */
    struct DZS_POINT2 DrawAreaSizeMin; /* 0x230 */
    struct DZS_POINT2 DrawAreaSizeMax; /* 0x238 */
    float ObjSpeedMax; /* 0x240 */
    float ObjSpeedMin; /* 0x244 */
    float PowerMin; /* 0x248 */
    float PowerMax; /* 0x24C */
    struct DZS_TEXLIST *pTexList; /* 0x250 */
    unsigned char pad_254[0xC];
};
struct TEF_SANDFILTER_OBJ { /* 0x40 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Pos; /* 0x10 */
    int Life; /* 0x20 */
    float Alpha; /* 0x24 */
    float Roll; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR Trans_v; /* 0x30 */
};
struct TEF_SANDFILTER_WORK { /* 0x1F0 bytes */
    struct DZS_VECTOR Vertex[4]; /* 0x0 */
    struct TEF_SANDFILTER_OBJ Obj[5]; /* 0x40 */
    float AlphaMax; /* 0x180 */
    float AlphaSpeed; /* 0x184 */
    struct DZS_ARGB ColorARGB[3]; /* 0x188 */
    unsigned int Color[3]; /* 0x1B8 */
    unsigned char pad_1C4[0xC];
    struct DZS_VECTOR CamPosOld; /* 0x1D0 */
    struct DZS_TEXLIST *pTexList; /* 0x1E0 */
    unsigned char pad_1E4[0xC];
};
struct TEF_SPOREFILTER_OBJ { /* 0x40 bytes */
    int Exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Pos; /* 0x10 */
    int Life; /* 0x20 */
    float Alpha; /* 0x24 */
    float Roll; /* 0x28 */
    unsigned char pad_2C[0x4];
    struct DZS_VECTOR Trans_v; /* 0x30 */
};
struct TEF_SPOREFILTER_WORK { /* 0x130 bytes */
    struct DZS_VECTOR Vertex[4]; /* 0x0 */
    struct TEF_SPOREFILTER_OBJ Obj[2]; /* 0x40 */
    float AlphaMax; /* 0xC0 */
    float AlphaSpeed; /* 0xC4 */
    struct DZS_ARGB ColorARGB[3]; /* 0xC8 */
    unsigned int Color[3]; /* 0xF8 */
    unsigned char pad_104[0xC];
    struct DZS_VECTOR CamPosOld; /* 0x110 */
    struct DZS_TEXLIST *pTexList; /* 0x120 */
    unsigned char pad_124[0xC];
};
struct M24_DASHSHIP_APPENDDATA { /* 0x1C bytes */
    struct world_object_info *pChildInfo[5]; /* 0x0 */
    struct world_object_info *pEscapePodInfo; /* 0x14 */
    void *pData; /* 0x18 */
};
struct S23_WORK { /* 0x120 bytes */
    struct _AIRCRAFT_W *pACWork[9]; /* 0x0 */
    struct world_object_info *pFriendDashShip[6]; /* 0x24 */
    struct M24_DASHSHIP_APPENDDATA FriendDashShipData[6]; /* 0x3C */
    struct world_object_info *pRoboBody; /* 0xE4 */
    struct world_object_info *pRoboHead; /* 0xE8 */
    struct world_object_info *pRoboHandL; /* 0xEC */
    struct world_object_info *pRoboHandR; /* 0xF0 */
    struct world_object_info *p27Poly[9]; /* 0xF4 */
    float FadeAlpha; /* 0x118 */
    struct _SCENE_WORK_t *pSceneWork; /* 0x11C */
};
struct M04_ROLLER_CENTER_APPENDDATA { /* 0x90 bytes */
    struct DZS_VECTOR SmokePosLocal[7]; /* 0x0 */
    struct _Z_EMITTER *pSmokeEmitter[7]; /* 0x70 */
    unsigned char pad_8C[0x4];
};
struct M04_MOVEUNIT_APPENDDATA { /* 0x8 bytes */
    struct world_object_info *pTargetInfo[2]; /* 0x0 */
};
struct M04_ROLLER_APPENDDATA { /* 0x50 bytes */
    struct world_object_info *pChildInfo[16]; /* 0x0 */
    signed char ChildNum; /* 0x40 */
    int OperationFlag; /* 0x44 */
    int BackFlag; /* 0x48 */
    float VibrationTimer; /* 0x4C */
};
struct M04_ACPATH_WORK { /* 0xC bytes */
    struct _AIRCRAFT_W *pACWork; /* 0x0 */
    struct _M_FLIGHTPATH_DATA *pACPathReadBuffer; /* 0x4 */
    float PlayRate; /* 0x8 */
};
struct T_MESSAGE_TABLE { /* 0xC bytes */
    int Time; /* 0x0 */
    int ID; /* 0x4 */
    int Pri; /* 0x8 */
};
struct M05_WHEEL_ROTWHEEL_PARAM { /* 0x18 bytes */
    float Correct; /* 0x0 */
    float Accel; /* 0x4 */
    float JumpSpeedMax; /* 0x8 */
    float JumpAccel; /* 0xC */
    float JumpDecline; /* 0x10 */
    float FallTimer; /* 0x14 */
};
struct M05_WHEEL_FALL_PARAM { /* 0x3C bytes */
    float RotSpeedY; /* 0x0 */
    float RotSpeedZ; /* 0x4 */
    float RotSpeedMaxY; /* 0x8 */
    float RotSpeedMaxZ; /* 0xC */
    float RotAccelY; /* 0x10 */
    float RotAccelZ; /* 0x14 */
    float ReboundC; /* 0x18 */
    float ReboundAng; /* 0x1C */
    float ReboundSpeedMax; /* 0x20 */
    float ReboundAccel; /* 0x24 */
    float StopSpeed; /* 0x28 */
    float StopAng; /* 0x2C */
    float SpeedMax; /* 0x30 */
    float Brake; /* 0x34 */
    float FallNeedDistance; /* 0x38 */
};
struct M05_WHEEL_APPENDDATA { /* 0x78 bytes */
    int FallSwitch; /* 0x0 */
    int FallFlag; /* 0x4 */
    signed char FallDisableFlag; /* 0x8 */
    float RotSpeedY; /* 0xC */
    float RotSpeedZ; /* 0x10 */
    float RotSpeedMaxY; /* 0x14 */
    float RotSpeedMaxZ; /* 0x18 */
    float RotAccelY; /* 0x1C */
    float RotAccelZ; /* 0x20 */
    float RotOldY; /* 0x24 */
    float RingSpeed; /* 0x28 */
    float RingTimer; /* 0x2C */
    float SpeedKeeper; /* 0x30 */
    signed char EffectTimer; /* 0x34 */
    float VibrationTimer; /* 0x38 */
    int LeaderBreakStopFlag; /* 0x3C */
    struct world_object_info *pChildInfo[7]; /* 0x40 */
    struct world_object_info *pTargetInfo; /* 0x5C */
    signed char OperationAreaFlag; /* 0x60 */
    struct M05_WHEEL_PARAM *pParamDef; /* 0x64 */
    struct world_object_info *pLeaderInfo; /* 0x68 */
    struct world_object_info *pSiblingInfo; /* 0x6C */
    struct world_object_info *pPipeInfo; /* 0x70 */
    struct T_PATHOBJ_GROUND_DATA *pPathObjData; /* 0x74 */
};
struct M05_WHEEL_JUMP_PARAM { /* 0x20 bytes */
    float SpeedMax; /* 0x0 */
    float Weight; /* 0x4 */
    float ReboundC; /* 0x8 */
    float FrictionC; /* 0xC */
    float JumpAng; /* 0x10 */
    float JumpSpeedMaxW; /* 0x14 */
    float JumpSpeedMaxH; /* 0x18 */
    float CalFriction; /* 0x1C */
};
struct M05_WHEEL_NORMAL_PARAM { /* 0x24 bytes */
    float Radius; /* 0x0 */
    float Width; /* 0x4 */
    float SpeedMax; /* 0x8 */
    float SpeedMin; /* 0xC */
    float Accel; /* 0x10 */
    float Brake; /* 0x14 */
    float RotSpeedY; /* 0x18 */
    float RotSpeedZ; /* 0x1C */
    float RotZMax; /* 0x20 */
};
struct M05_WHEEL_PARAM { /* 0x98 bytes */
    struct M05_WHEEL_NORMAL_PARAM Normal; /* 0x0 */
    struct M05_WHEEL_JUMP_PARAM Jump; /* 0x24 */
    struct M05_WHEEL_ROTWHEEL_PARAM RotWheel; /* 0x44 */
    struct M05_WHEEL_FALL_PARAM Fall; /* 0x5C */
};
struct M05_LIGHTWEAPON_APPENDDATA { /* 0xC bytes */
    int exist_f; /* 0x0 */
    struct _k_light_ball_ *pLightBall[2]; /* 0x4 */
};
struct M06_FRIENDTRAIN_LIFECOUNT_WORK { /* 0x8 bytes */
    float LifeCount; /* 0x0 */
    int Timer; /* 0x4 */
};
struct M06_ENEMYTRAIN_FRIENDLINE_APPENDDATA { /* 0x8 bytes */
    struct world_object_info *pGunInfo[2]; /* 0x0 */
};
struct M06_ENEMYTRAIN_LAST_APPENDDATA { /* 0x8 bytes */
    struct world_object_info *pFrontTrainInfo; /* 0x0 */
    struct world_object_info *pBackTrainInfo; /* 0x4 */
};
struct M06_FRIENDTRAIN_TOP_APPENDDATA { /* 0x28 bytes */
    struct world_object_info *pWheelInfo[6]; /* 0x0 */
    struct world_object_info *pCylinderInfo[4]; /* 0x18 */
};
struct M06_CYLINDER_APPENDDATA { /* 0xC bytes */
    struct world_object_info *pBoxInfo; /* 0x0 */
    struct world_object_info *pWheelInfo; /* 0x4 */
    float Radius; /* 0x8 */
};
struct M08_TORNADOMACHINE_APPENDDATA { /* 0x8 bytes */
    struct AEFFECTOBJECT *pTornadoEffect; /* 0x0 */
    signed char TornadoLidEffectID; /* 0x4 */
};
struct M09_ICEBERG_APPENDDATA { /* 0x64 bytes */
    struct world_object_info *pTargetObj[3]; /* 0x0 */
    int SpecialFlag; /* 0xC */
    float NowDepth; /* 0x10 */
    float DiveSpeed; /* 0x14 */
    int ComeUpTimer; /* 0x18 */
    int DiveTimer; /* 0x1C */
    int TorpedoTimer; /* 0x20 */
    signed char TorpedoAimLevel[4]; /* 0x24 */
    int BombTimer; /* 0x28 */
    struct world_object_info *pLocusInfo[2]; /* 0x2C */
    struct _Z_EMITTER *pDiveSplashEmitter[12]; /* 0x34 */
};
struct M09_TORPEDO_APPENDDATA { /* 0x60 bytes */
    float AimMatrix[16]; /* 0x0 */
    float AimRoll; /* 0x40 */
    int NotAimTimer; /* 0x44 */
    unsigned char pad_48[0x8];
    struct DZS_VECTOR PosOld; /* 0x50 */
};
struct M19_ELEVATOR_APPENDDATA { /* 0xC bytes */
    struct world_object_info *pTarget[3]; /* 0x0 */
};
struct M21_SHUTTLE_APPENDDATA { /* 0x90 bytes */
    struct world_object_info *pChildInfo[11]; /* 0x0 */
    struct t_engine_info *pEngineInfo[4]; /* 0x2C */
    struct _Z_EMITTER *pBiribiriEmitter[2]; /* 0x3C */
    unsigned char pad_44[0xC];
    struct DZS_VECTOR CircleCenter; /* 0x50 */
    float CircleRadius; /* 0x60 */
    float CircleAngle; /* 0x64 */
    float CircleAngleSpeed; /* 0x68 */
    float CircleAngleAccel; /* 0x6C */
    float CircleAngleSpeedMax; /* 0x70 */
    float CircleAngleSpeedMin; /* 0x74 */
    signed char CircleTakeOffCount; /* 0x78 */
    struct T_PATHOBJ_GROUND_DATA *pPathData; /* 0x7C */
    short DockingFlag; /* 0x80 */
    int DockingTimer; /* 0x84 */
    struct world_object_info *pDockingGuideInfo; /* 0x88 */
    unsigned char pad_8C[0x4];
};
struct M21_CRAB_APPENDDATA { /* 0xC bytes */
    struct world_object_info *pMissileInfo; /* 0x0 */
    struct world_object_info *pAimInfo; /* 0x4 */
    struct _Z_EMITTER *pSmokeEmitter; /* 0x8 */
};
struct M21_CATAPULT_APPENDDATA { /* 0xC bytes */
    struct world_object_info *pPillar1; /* 0x0 */
    struct world_object_info *pPillar2; /* 0x4 */
    struct world_object_info *pLightInfo; /* 0x8 */
};
struct M24_ACPATH_WORK { /* 0x60 bytes */
    struct _AIRCRAFT_W *pACPathList[18]; /* 0x0 */
    struct _M_FLIGHTPATH_DATA *pACPathReadBuffer[6]; /* 0x48 */
};
struct M24_COMMON_DESTROYBYENEMY_NORMALLAZER_APPENDDATA { /* 0xC bytes */
    signed char exist_f; /* 0x0 */
    signed char AimFlag; /* 0x1 */
    void *pAimObj; /* 0x4 */
    void *pData; /* 0x8 */
};
struct M24_ROBO_TRANSFORMATION_DATA { /* 0x24 bytes */
    float OriginRx; /* 0x0 */
    float OriginRy; /* 0x4 */
    float OriginRz; /* 0x8 */
    float NeedRx; /* 0xC */
    float NeedRy; /* 0x10 */
    float NeedRz; /* 0x14 */
    float TempRx; /* 0x18 */
    float TempRy; /* 0x1C */
    float TempRz; /* 0x20 */
};
struct M24_ROBO_BODY_APPENDDATA { /* 0x80 bytes */
    struct M24_ENEMYAC_PATH_WORK *pEnemyACPath; /* 0x0 */
    int StartTimer; /* 0x4 */
    struct world_object_info *pChild[3]; /* 0x8 */
    struct M24_ROBO_TRANSFORMATION_DATA TransformationData; /* 0x14 */
    struct world_object_info *pAimObj; /* 0x38 */
    float TransformationRx; /* 0x3C */
    float TransformationRy; /* 0x40 */
    float TransformationRz; /* 0x44 */
    float TransformationTimer; /* 0x48 */
    signed char ActionKind; /* 0x4C */
    struct DZS_VECTOR StartPos; /* 0x50 */
    struct DZS_VECTOR Trans_v; /* 0x60 */
    float RotSpeedZ; /* 0x70 */
    unsigned char pad_74[0xC];
};
struct M24_ENEMYAC_PATH_WORK { /* 0x110 bytes */
    signed char exist_f; /* 0x0 */
    struct _AIRCRAFT_W *pACWork; /* 0x4 */
    unsigned char pad_8[0x8];
    struct T_ACPATH_EX_REPEAT_DATA ACRepeatData; /* 0x10 */
    float OriginalMatrix[16]; /* 0xC0 */
    signed char PathID; /* 0x100 */
    signed char ActionKind; /* 0x101 */
    struct world_object_info *pInfo; /* 0x104 */
    unsigned char pad_108[0x8];
};
struct M24_PROPERLAZER_FIRE_MANAGER { /* 0x18 bytes */
    int FriendFireCycle; /* 0x0 */
    int FriendFireStart; /* 0x4 */
    int FriendFireEnd; /* 0x8 */
    int EnemyFireCycle; /* 0xC */
    int EnemyFireStart; /* 0x10 */
    int EnemyFireEnd; /* 0x14 */
};
struct M24_SCREEN_FLASH { /* 0xC bytes */
    int Timer; /* 0x0 */
    int Cycle; /* 0x4 */
    float FlashValue; /* 0x8 */
};
struct M24_FARAWAY_EXPLOSE { /* 0x20 bytes */
    struct DZS_VECTOR BasePos; /* 0x0 */
    int Timer; /* 0x10 */
    int Interval; /* 0x14 */
    int Cycle; /* 0x18 */
    signed char Num; /* 0x1C */
};
struct M24_ENEMY_HIGHSPEEDSHIP_APPENDDATA { /* 0x1C bytes */
    struct world_object_info *pMarkInfo; /* 0x0 */
    struct world_object_info *pChildInfo[6]; /* 0x4 */
};
struct M24_ENEMY_HIGHSPEEDSHIP_EVENT_TORPEDO_APPENDDATA { /* 0x10 bytes */
    struct t_lazer_work *pLazerWork[4]; /* 0x0 */
};
struct M24_FLAGSHIP_APPENDDATA { /* 0x10 bytes */
    struct world_object_info *pBeamCannonInfo[4]; /* 0x0 */
};
struct M24_ENEMY_BATTLESHIP_APPENDDATA { /* 0x38 bytes */
    struct world_object_info *pLazerCannonInfo[12]; /* 0x0 */
    struct world_object_info *pTargetInfo[2]; /* 0x30 */
};
struct M24_ENEMY_MOTHERSHIP_APPENDDATA { /* 0x8 bytes */
    struct world_object_info *pTargetInfo[2]; /* 0x0 */
};
struct M24_ENEMY_AIRCRAFTCARRIER_APPENDDATA { /* 0x8 bytes */
    struct world_object_info *pTargetInfo[2]; /* 0x0 */
};
struct M24_ENEMY_SPACEAIRCRAFTCARRIER_APPENDDATA { /* 0x28 bytes */
    struct world_object_info *pTargetInfo[2]; /* 0x0 */
    struct world_object_info *pChildInfo[8]; /* 0x8 */
};
struct M24_DASHSHIP_EVENT_DATA { /* 0x8 bytes */
    struct world_object_info *pAssaulterInfo[2]; /* 0x0 */
};
struct M24_CLOUDBASE_APPENDDATA { /* 0x10 bytes */
    struct world_object_info *pTargetInfo[4]; /* 0x0 */
};
struct M24_ROBO_HEAD_APPENDDATA { /* 0x24 bytes */
    struct M24_ROBO_TRANSFORMATION_DATA TransformationData; /* 0x0 */
};
struct M24_ROBO_HAND_APPENDDATA { /* 0x38 bytes */
    struct world_object_info *pLazerInfo[2]; /* 0x0 */
    struct M24_ROBO_TRANSFORMATION_DATA TransformationData; /* 0x8 */
    float TransformationRx; /* 0x2C */
    float TransformationRy; /* 0x30 */
    float TransformationRz; /* 0x34 */
};
struct M24_FRANCINE_ROBO_HAND_LAZER_APPENDDATA { /* 0x80 bytes */
    struct _b_laser_param k_LaserParam; /* 0x0 */
    signed char LazerShootFlag; /* 0x70 */
    int LazerShootCount; /* 0x74 */
    int CheckLazerNum; /* 0x78 */
    int Timer; /* 0x7C */
};
struct M28_ACPATH_WORK { /* 0x28 bytes */
    struct _AIRCRAFT_W *pACPathList[10]; /* 0x0 */
};
struct M28_EFF_LIGHTBALL_OBJ { /* 0x40 bytes */
    int exist_f; /* 0x0 */
    unsigned char pad_4[0xC];
    struct DZS_VECTOR Trans; /* 0x10 */
    struct DZS_VECTOR Trans_v; /* 0x20 */
    int Life; /* 0x30 */
    struct _k_light_ball_ *pBall; /* 0x34 */
    unsigned char pad_38[0x8];
};
struct M28_ENEMY_BATTLESHIP_APPENDDATA { /* 0x38 bytes */
    struct world_object_info *pChildInfo[14]; /* 0x0 */
};
struct M28_ENEMY_SMALLTARGET_LAZER_APPENDDATA { /* 0xD0 bytes */
    float LazerMatrix[16]; /* 0x0 */
    float StartMatrix[16]; /* 0x40 */
    float EndMatrix[16]; /* 0x80 */
    int LazerTimer; /* 0xC0 */
    struct t_lazer_work *pLazerWork; /* 0xC4 */
    unsigned char pad_C8[0x8];
};
struct M28_ENEMYAC_PATH_WORK { /* 0x60 bytes */
    signed char exist_f; /* 0x0 */
    struct _AIRCRAFT_W *pACWork; /* 0x4 */
    unsigned char pad_8[0x8];
    float OriginalMatrix[16]; /* 0x10 */
    signed char PathID; /* 0x50 */
    signed char ActionKind; /* 0x51 */
    struct world_object_info *pInfo; /* 0x54 */
    unsigned char pad_58[0x8];
};
struct T_M31_DUST_WORK { /* 0x1C bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float rx; /* 0xC */
    float ry; /* 0x10 */
    float rz; /* 0x14 */
    struct world_object_info *pInfo; /* 0x18 */
};
struct M32_BRIDGE_SUB_HITCHECKPOINT_APPENDDATA { /* 0xC bytes */
    struct world_object_info *pBridgeInfo; /* 0x0 */
    struct world_object_info *pBridgeFallPointInfo[2]; /* 0x4 */
};
struct M33_ICEBERG_APPENDDATA { /* 0x50 bytes */
    struct world_object_info *pTargetObj; /* 0x0 */
    struct world_object_info *pShutterInfo; /* 0x4 */
    signed char Status; /* 0x8 */
    int SpecialFlag; /* 0xC */
    float NowDepth; /* 0x10 */
    float DiveSpeed; /* 0x14 */
    struct world_object_info *pLocusInfo[2]; /* 0x18 */
    struct _Z_EMITTER *pDiveSplashEmitter[12]; /* 0x20 */
};
struct M33_BATTLESHIP_APPENDDATA { /* 0x14 bytes */
    struct world_object_info *pChildInfo[4]; /* 0x0 */
    struct world_object_info *pShutterInfo; /* 0x10 */
};
struct Y_AIRCRAFT { /* 0x30 bytes */
    unsigned short ac_list[20]; /* 0x0 */
    unsigned short ac_max; /* 0x28 */
    int pad; /* 0x2C */
};
struct MojiStatus { /* 0x18 bytes */
    float x; /* 0x0 */
    float y; /* 0x4 */
    unsigned char suit; /* 0x8 */
    unsigned char num; /* 0x9 */
    unsigned char font_change_f; /* 0xA */
    float alpha; /* 0xC */
    float ofs_y; /* 0x10 */
    unsigned char pad; /* 0x14 */
};
struct DeltaScript { /* 0x1910 bytes */
    struct MojiStatus moji_s[192]; /* 0x0 */
    unsigned char moji_cnt; /* 0x1200 */
    unsigned char line_cnt; /* 0x1201 */
    unsigned char font_color; /* 0x1202 */
    unsigned char win_hidden; /* 0x1203 */
    unsigned short moji_buff_ofs; /* 0x1204 */
    unsigned short moji_buff_ofs_max; /* 0x1206 */
    float moji_disp_ofs; /* 0x1208 */
    struct MojiStatus name_s[40]; /* 0x120C */
    unsigned short name_cnt; /* 0x15CC */
    unsigned short name_buff_ofs; /* 0x15CE */
    float name_disp_ofs; /* 0x15D0 */
    unsigned char menu_s[6][64]; /* 0x15D4 */
    unsigned char menu_max; /* 0x1754 */
    unsigned char menu_select; /* 0x1755 */
    unsigned char menu_value_no; /* 0x1756 */
    float x; /* 0x1758 */
    float y; /* 0x175C */
    float width; /* 0x1760 */
    unsigned int disp_wait; /* 0x1764 */
    unsigned short ofs; /* 0x1768 */
    unsigned short wait_time; /* 0x176A */
    unsigned short page_end_ofs; /* 0x176C */
    unsigned char *dsc_buffer; /* 0x1770 */
    int page_cancel_f; /* 0x1774 */
    int force_wait_f; /* 0x1778 */
    int key_wait_f; /* 0x177C */
    int menu_wait_f; /* 0x1780 */
    int moji_clear_f; /* 0x1784 */
    unsigned char voice_jump; /* 0x1788 */
    unsigned char vibration_f; /* 0x1789 */
    unsigned short vibration_no; /* 0x178A */
    unsigned short JmpPos[128]; /* 0x178C */
    unsigned char Value[128]; /* 0x188C */
    unsigned short dsc_return_v; /* 0x190C */
    unsigned short dsc_size; /* 0x190E */
};
struct Y_CharManage { /* 0x10 bytes */
    char *name; /* 0x0 */
    float y_pos; /* 0x4 */
    float x_pos; /* 0x8 */
    float width; /* 0xC */
};
struct Y_Texture { /* 0x1C bytes */
    struct DZS_TEXLIST tex_list; /* 0x0 */
    struct DZS_TEXNAME tex_name; /* 0x8 */
    int flag; /* 0x14 */
    unsigned char pad[3]; /* 0x18 */
};
struct Y_AdventureManage { /* 0x8C bytes */
    unsigned short RenderF; /* 0x0 */
    unsigned short name_locate; /* 0x2 */
    unsigned char bg_tex_no[2]; /* 0x4 */
    unsigned char char_tex_no[2]; /* 0x6 */
    int now_bg_prio; /* 0x8 */
    unsigned char bg_chg_suit; /* 0xC */
    unsigned int BG_chg_cnt; /* 0x10 */
    unsigned char bg_seq; /* 0x14 */
    unsigned char now_char[2]; /* 0x15 */
    unsigned char now_wear[2]; /* 0x17 */
    unsigned char now_look[2]; /* 0x19 */
    unsigned char char_anim[2]; /* 0x1B */
    unsigned int Char_chg_cnt[2]; /* 0x20 */
    unsigned int Char_chg_cnt2[2]; /* 0x28 */
    unsigned char old_char[2]; /* 0x30 */
    unsigned char old_char_wear[2]; /* 0x32 */
    unsigned char old_char_look[2]; /* 0x34 */
    unsigned char old_char_tex_no[2]; /* 0x36 */
    int window; /* 0x38 */
    unsigned int Window_cnt; /* 0x3C */
    int name_window; /* 0x40 */
    unsigned int NameWindow_cnt; /* 0x44 */
    unsigned short win_pad_1; /* 0x48 */
    int cursor; /* 0x4C */
    unsigned int cursor_cnt; /* 0x50 */
    float cursor_x; /* 0x54 */
    unsigned char cursor_pad_1; /* 0x58 */
    unsigned char cursor_pad_2; /* 0x59 */
    unsigned char cursor_pad_3; /* 0x5A */
    unsigned int arrow_cnt; /* 0x5C */
    float arrow_x; /* 0x60 */
    float arrow_alpha[4]; /* 0x64 */
    unsigned char arrow_alpha_cnt[4]; /* 0x74 */
    unsigned char eff_flash; /* 0x78 */
    unsigned char eff_quake; /* 0x79 */
    unsigned char eff_flag[2]; /* 0x7A */
    unsigned short eff_cnt_sub[2]; /* 0x7C */
    unsigned int eff_cnt[2]; /* 0x80 */
    unsigned char deco_no; /* 0x88 */
    unsigned char deco_seq; /* 0x89 */
    unsigned short deco_cnt; /* 0x8A */
};
struct YBM_PanelData { /* 0x18 bytes */
    float rot_x; /* 0x0 */
    float move_y; /* 0x4 */
    unsigned short cnt; /* 0x8 */
    unsigned short wait_cnt; /* 0xA */
    float red; /* 0xC */
    float green; /* 0x10 */
    float blue; /* 0x14 */
};
struct YBM_Camera { /* 0x80 bytes */
    struct DZS_VECTOR pos; /* 0x0 */
    struct DZS_VECTOR rot; /* 0x10 */
    float r; /* 0x20 */
    float x; /* 0x24 */
    float z; /* 0x28 */
    int move_f; /* 0x2C */
    unsigned char move; /* 0x30 */
    unsigned char move2; /* 0x31 */
    unsigned char move_s[5]; /* 0x32 */
    float distance[5]; /* 0x38 */
    float speed[5]; /* 0x4C */
    float move_cnt[5]; /* 0x60 */
    unsigned char pad_74[0xC];
};
struct Y_ArrowAnim { /* 0x14 bytes */
    unsigned char action; /* 0x0 */
    unsigned char direction; /* 0x1 */
    unsigned char snap; /* 0x2 */
    unsigned char light_f; /* 0x3 */
    float distance; /* 0x4 */
    float x; /* 0x8 */
    float y; /* 0xC */
    float z; /* 0x10 */
};
struct Y_BriefingManage { /* 0x90 bytes */
    struct YBM_Camera camera; /* 0x0 */
    int invade_start; /* 0x80 */
    int panel_on; /* 0x84 */
    unsigned char w_info_no; /* 0x88 */
    unsigned char pad; /* 0x89 */
    unsigned char pad_8A[0x6];
};
struct Y_FleetWork { /* 0x14 bytes */
    unsigned char use_f; /* 0x0 */
    unsigned char side; /* 0x1 */
    unsigned short pad; /* 0x2 */
    float x; /* 0x4 */
    float z; /* 0x8 */
    float rad; /* 0xC */
    float move; /* 0x10 */
};
struct Y_FleetAnim { /* 0x8 bytes */
    unsigned int time; /* 0x0 */
    unsigned char seq; /* 0x4 */
    unsigned char pad[3]; /* 0x5 */
};
struct Y_Narration_Work { /* 0x24 bytes */
    unsigned char seq; /* 0x0 */
    unsigned char seq2; /* 0x1 */
    unsigned int cnt; /* 0x4 */
    float y; /* 0x8 */
    unsigned char mark_f[4]; /* 0xC */
    unsigned short mark_cnt[4]; /* 0x10 */
    unsigned char snap_f[4]; /* 0x18 */
    unsigned short snap_cnt[4]; /* 0x1C */
};
struct Y_MoveTest_AC { /* 0x28 bytes */
    char *no; /* 0x0 */
    char *ac_name; /* 0x4 */
    char *ac_type; /* 0x8 */
    char *weapon1; /* 0xC */
    char *weapon2; /* 0x10 */
    char *weapon3; /* 0x14 */
    char *weapon2_max; /* 0x18 */
    char *weapon3_max; /* 0x1C */
    char *hp_max; /* 0x20 */
    char *stealth_lv; /* 0x24 */
};
struct Y_STATUS_WORK { /* 0x8 bytes */
    unsigned char seq; /* 0x0 */
    unsigned char select_no; /* 0x1 */
    unsigned char pad1; /* 0x2 */
    unsigned char pad2; /* 0x3 */
    unsigned int cnt; /* 0x4 */
};
struct Y_Char_Personal { /* 0x4 bytes */
    unsigned char sex; /* 0x0 */
    unsigned char age; /* 0x1 */
    unsigned char rank; /* 0x2 */
    unsigned char side; /* 0x3 */
};
struct Y_CharView_Face { /* 0x4 bytes */
    unsigned char wear; /* 0x0 */
    unsigned char look; /* 0x1 */
    unsigned char pad1; /* 0x2 */
    unsigned char pad2; /* 0x3 */
};

//
