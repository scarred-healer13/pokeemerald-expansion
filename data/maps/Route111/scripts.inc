# 1 "data/maps/Route111/scripts.pory"

# 2 "data/maps/Route111/scripts.pory"
Route111_MapScripts::
# 3 "data/maps/Route111/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, Route111_OnLoad
# 4 "data/maps/Route111/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route111_OnTransition
# 5 "data/maps/Route111/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route111_OnWarp
# 6 "data/maps/Route111/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route111_OnFrame
# 7 "data/maps/Route111/scripts.pory"
	.byte 0
# 8 "data/maps/Route111/scripts.pory"

# 9 "data/maps/Route111/scripts.pory"
Route111_OnLoad:
# 10 "data/maps/Route111/scripts.pory"
	call_if_unset FLAG_REGI_DOORS_OPENED, Route111_EventScript_CloseDesertRuins
# 11 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_MIRAGE_TOWER_STATE, 1, Route111_EventScript_ShowTemporaryMirageTower
# 12 "data/maps/Route111/scripts.pory"
	end
# 13 "data/maps/Route111/scripts.pory"

# 14 "data/maps/Route111/scripts.pory"
Route111_EventScript_CloseDesertRuins::
# 15 "data/maps/Route111/scripts.pory"
	setmetatile 29, 86, METATILE_General_RockWall_RockBase, TRUE
# 16 "data/maps/Route111/scripts.pory"
	setmetatile 29, 87, METATILE_General_RockWall_SandBase, TRUE
# 17 "data/maps/Route111/scripts.pory"
	return
# 18 "data/maps/Route111/scripts.pory"

# 19 "data/maps/Route111/scripts.pory"
@ Show Mirage Tower just prior to disintegration. Mirage Tower is otherwise handled by the map layout
# 20 "data/maps/Route111/scripts.pory"
Route111_EventScript_ShowTemporaryMirageTower::
# 21 "data/maps/Route111/scripts.pory"
	setmetatile 18, 53, METATILE_Mauville_MirageTower_Tile0, FALSE
# 22 "data/maps/Route111/scripts.pory"
	setmetatile 19, 53, METATILE_Mauville_MirageTower_Tile1, FALSE
# 23 "data/maps/Route111/scripts.pory"
	setmetatile 20, 53, METATILE_Mauville_MirageTower_Tile2, FALSE
# 24 "data/maps/Route111/scripts.pory"
	setmetatile 18, 54, METATILE_Mauville_MirageTower_Tile3, FALSE
# 25 "data/maps/Route111/scripts.pory"
	setmetatile 19, 54, METATILE_Mauville_MirageTower_Tile4, FALSE
# 26 "data/maps/Route111/scripts.pory"
	setmetatile 20, 54, METATILE_Mauville_MirageTower_Tile5, FALSE
# 27 "data/maps/Route111/scripts.pory"
	setmetatile 18, 55, METATILE_Mauville_MirageTower_Tile6, FALSE
# 28 "data/maps/Route111/scripts.pory"
	setmetatile 19, 55, METATILE_Mauville_MirageTower_Tile7, FALSE
# 29 "data/maps/Route111/scripts.pory"
	setmetatile 20, 55, METATILE_Mauville_MirageTower_Tile8, FALSE
# 30 "data/maps/Route111/scripts.pory"
	setmetatile 18, 56, METATILE_Mauville_MirageTower_Tile9, FALSE
# 31 "data/maps/Route111/scripts.pory"
	setmetatile 19, 56, METATILE_Mauville_MirageTower_TileA, FALSE
# 32 "data/maps/Route111/scripts.pory"
	setmetatile 20, 56, METATILE_Mauville_MirageTower_TileB, FALSE
# 33 "data/maps/Route111/scripts.pory"
	setmetatile 18, 57, METATILE_Mauville_MirageTower_TileC, FALSE
# 34 "data/maps/Route111/scripts.pory"
	setmetatile 19, 57, METATILE_Mauville_MirageTower_TileD, FALSE
# 35 "data/maps/Route111/scripts.pory"
	setmetatile 20, 57, METATILE_Mauville_MirageTower_TileE, FALSE
# 36 "data/maps/Route111/scripts.pory"
	setmetatile 18, 58, METATILE_Mauville_MirageTower_TileF, FALSE
# 37 "data/maps/Route111/scripts.pory"
	setmetatile 19, 58, METATILE_Mauville_MirageTower_Tile10, FALSE
# 38 "data/maps/Route111/scripts.pory"
	setmetatile 20, 58, METATILE_Mauville_MirageTower_Tile11, FALSE
# 39 "data/maps/Route111/scripts.pory"
	return
# 40 "data/maps/Route111/scripts.pory"

# 41 "data/maps/Route111/scripts.pory"
Route111_OnTransition:
# 42 "data/maps/Route111/scripts.pory"
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 0
# 43 "data/maps/Route111/scripts.pory"
	special SetMirageTowerVisibility
# 44 "data/maps/Route111/scripts.pory"
	call_if_unset FLAG_MIRAGE_TOWER_VISIBLE, Route111_EventScript_SetLayoutNoMirageTower
# 45 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_MIRAGE_TOWER_STATE, 1, Route111_EventScript_SetFallingPlayerGfx
# 46 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_MIRAGE_TOWER_STATE, 2, Route111_EventScript_SetMirageTowerGone
# 47 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CheckSetSandstorm
# 48 "data/maps/Route111/scripts.pory"
	call GabbyAndTy_EventScript_UpdateLocation
# 49 "data/maps/Route111/scripts.pory"
	goto_if_not_defeated TRAINER_VICKY, Route111_EventScript_SetWinstratesNotDefeated
# 50 "data/maps/Route111/scripts.pory"
	end
# 51 "data/maps/Route111/scripts.pory"

# 52 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetFallingPlayerGfx::
# 53 "data/maps/Route111/scripts.pory"
	checkplayergender
# 54 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, Route111_EventScript_SetFallingPlayerGfxMale
# 55 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, FEMALE, Route111_EventScript_SetFallingPlayerGfxFemale
# 56 "data/maps/Route111/scripts.pory"
	return
# 57 "data/maps/Route111/scripts.pory"

# 58 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetFallingPlayerGfxMale::
# 59 "data/maps/Route111/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL
# 60 "data/maps/Route111/scripts.pory"
	return
# 61 "data/maps/Route111/scripts.pory"

# 62 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetFallingPlayerGfxFemale::
# 63 "data/maps/Route111/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_RIVAL_MAY_NORMAL
# 64 "data/maps/Route111/scripts.pory"
	return
# 65 "data/maps/Route111/scripts.pory"

# 66 "data/maps/Route111/scripts.pory"
Route111_EventScript_CheckSetSandstorm::
# 67 "data/maps/Route111/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 68 "data/maps/Route111/scripts.pory"
	goto_if_notbetween VAR_TEMP_1, 34, 107, Route111_EventScript_EndCheckSetSandstorm
# 69 "data/maps/Route111/scripts.pory"
	goto_if_gt VAR_TEMP_1, 72, Route111_EventScript_SetSandstorm
# 70 "data/maps/Route111/scripts.pory"
	goto_if_notbetween VAR_TEMP_0, 8, 2000, Route111_EventScript_EndCheckSetSandstorm
# 71 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetSandstorm::
# 72 "data/maps/Route111/scripts.pory"
	setweather WEATHER_SANDSTORM
# 73 "data/maps/Route111/scripts.pory"
Route111_EventScript_EndCheckSetSandstorm::
# 74 "data/maps/Route111/scripts.pory"
	return
# 75 "data/maps/Route111/scripts.pory"

# 76 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetWinstratesNotDefeated::
# 77 "data/maps/Route111/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_111_VICTOR_WINSTRATE
# 78 "data/maps/Route111/scripts.pory"
	setflag FLAG_HIDE_ROUTE_111_VICTORIA_WINSTRATE
# 79 "data/maps/Route111/scripts.pory"
	setflag FLAG_HIDE_ROUTE_111_VIVI_WINSTRATE
# 80 "data/maps/Route111/scripts.pory"
	setflag FLAG_HIDE_ROUTE_111_VICKY_WINSTRATE
# 81 "data/maps/Route111/scripts.pory"
	cleartrainerflag TRAINER_VICTOR
# 82 "data/maps/Route111/scripts.pory"
	cleartrainerflag TRAINER_VICTORIA
# 83 "data/maps/Route111/scripts.pory"
	cleartrainerflag TRAINER_VIVI
# 84 "data/maps/Route111/scripts.pory"
	end
# 85 "data/maps/Route111/scripts.pory"

# 86 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetLayoutNoMirageTower::
# 87 "data/maps/Route111/scripts.pory"
	setmaplayoutindex LAYOUT_ROUTE111_NO_MIRAGE_TOWER
# 88 "data/maps/Route111/scripts.pory"
	return
# 89 "data/maps/Route111/scripts.pory"

# 90 "data/maps/Route111/scripts.pory"
Route111_EventScript_SetMirageTowerGone::
# 91 "data/maps/Route111/scripts.pory"
	setvar VAR_MIRAGE_TOWER_STATE, 3
# 92 "data/maps/Route111/scripts.pory"
	return
# 93 "data/maps/Route111/scripts.pory"

# 94 "data/maps/Route111/scripts.pory"
Route111_OnWarp:
# 95 "data/maps/Route111/scripts.pory"
	map_script_2 VAR_MIRAGE_TOWER_STATE, 1, Route111_EventScript_HidePlayerForMirageTower
# 96 "data/maps/Route111/scripts.pory"
	.2byte 0
# 97 "data/maps/Route111/scripts.pory"

# 98 "data/maps/Route111/scripts.pory"
Route111_EventScript_HidePlayerForMirageTower::
# 99 "data/maps/Route111/scripts.pory"
	hideobjectat LOCALID_PLAYER, MAP_LITTLEROOT_TOWN
# 100 "data/maps/Route111/scripts.pory"
	end
# 101 "data/maps/Route111/scripts.pory"

# 102 "data/maps/Route111/scripts.pory"
Route111_OnFrame:
# 103 "data/maps/Route111/scripts.pory"
	map_script_2 VAR_MIRAGE_TOWER_STATE, 1, Route111_EventScript_MirageTowerDisappear
# 104 "data/maps/Route111/scripts.pory"
	.2byte 0
# 105 "data/maps/Route111/scripts.pory"

# 106 "data/maps/Route111/scripts.pory"
Route111_EventScript_MirageTowerDisappear::
# 107 "data/maps/Route111/scripts.pory"
	lockall
# 108 "data/maps/Route111/scripts.pory"
	special StartMirageTowerShake
# 109 "data/maps/Route111/scripts.pory"
	delay 24
# 110 "data/maps/Route111/scripts.pory"
	playse SE_FALL
# 111 "data/maps/Route111/scripts.pory"
	addobject LOCALID_ROUTE111_PLAYER_FALLING
# 112 "data/maps/Route111/scripts.pory"
	special StartPlayerDescendMirageTower
# 113 "data/maps/Route111/scripts.pory"
	showobjectat LOCALID_PLAYER, MAP_LITTLEROOT_TOWN
# 114 "data/maps/Route111/scripts.pory"
	removeobject LOCALID_ROUTE111_PLAYER_FALLING
# 115 "data/maps/Route111/scripts.pory"
	delay 16
# 116 "data/maps/Route111/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 117 "data/maps/Route111/scripts.pory"
	delay 16
# 118 "data/maps/Route111/scripts.pory"
	special StartMirageTowerDisintegration
# 119 "data/maps/Route111/scripts.pory"
	special StartMirageTowerFossilFallAndSink
# 120 "data/maps/Route111/scripts.pory"
	setvar VAR_MIRAGE_TOWER_STATE, 2
# 121 "data/maps/Route111/scripts.pory"
	clearflag FLAG_HIDE_DESERT_UNDERPASS_FOSSIL
# 122 "data/maps/Route111/scripts.pory"
	goto_if_set FLAG_CHOSE_CLAW_FOSSIL, Route111_EventScript_RootFossilDisappeared
# 123 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ClawFossilDisappeared, MSGBOX_DEFAULT
# 124 "data/maps/Route111/scripts.pory"
	releaseall
# 125 "data/maps/Route111/scripts.pory"
	end
# 126 "data/maps/Route111/scripts.pory"

# 127 "data/maps/Route111/scripts.pory"
Route111_EventScript_RootFossilDisappeared::
# 128 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_RootFossilDisappeared, MSGBOX_DEFAULT
# 129 "data/maps/Route111/scripts.pory"
	releaseall
# 130 "data/maps/Route111/scripts.pory"
	end
# 131 "data/maps/Route111/scripts.pory"

# 132 "data/maps/Route111/scripts.pory"
@ Unused
# 133 "data/maps/Route111/scripts.pory"
Route111_Movement_PlayerFall::
# 134 "data/maps/Route111/scripts.pory"
	lock_anim
# 135 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 136 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 137 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 138 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 139 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 140 "data/maps/Route111/scripts.pory"
	walk_fast_down
# 141 "data/maps/Route111/scripts.pory"
	step_end
# 142 "data/maps/Route111/scripts.pory"

# 143 "data/maps/Route111/scripts.pory"
Route111_EventScript_Girl::
# 144 "data/maps/Route111/scripts.pory"
	lock
# 145 "data/maps/Route111/scripts.pory"
	faceplayer
# 146 "data/maps/Route111/scripts.pory"
	dotimebasedevents
# 147 "data/maps/Route111/scripts.pory"
	goto_if_set FLAG_DAILY_ROUTE_111_RECEIVED_BERRY, Route111_EventScript_ReceivedBerry
# 148 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WateredPlantsEveryDayTakeBerry, MSGBOX_DEFAULT
# 149 "data/maps/Route111/scripts.pory"
	giveitem ITEM_RAZZ_BERRY
# 150 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 151 "data/maps/Route111/scripts.pory"
	setflag FLAG_DAILY_ROUTE_111_RECEIVED_BERRY
# 152 "data/maps/Route111/scripts.pory"
	special GetPlayerBigGuyGirlString
# 153 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_GoingToTryToMakeDifferentColorBerries, MSGBOX_DEFAULT
# 154 "data/maps/Route111/scripts.pory"
	release
# 155 "data/maps/Route111/scripts.pory"
	end
# 156 "data/maps/Route111/scripts.pory"

# 157 "data/maps/Route111/scripts.pory"
Route111_EventScript_ReceivedBerry::
# 158 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WhatColorBerriesToLookForToday, MSGBOX_DEFAULT
# 159 "data/maps/Route111/scripts.pory"
	release
# 160 "data/maps/Route111/scripts.pory"
	end
# 161 "data/maps/Route111/scripts.pory"

# 162 "data/maps/Route111/scripts.pory"
@ Unused
# 163 "data/maps/Route111/scripts.pory"
Route111_EventScript_ViciousSandstormTriggerUp::
# 164 "data/maps/Route111/scripts.pory"
	lockall
# 165 "data/maps/Route111/scripts.pory"
	setvar VAR_0x8004, 0
# 166 "data/maps/Route111/scripts.pory"
	goto Route111_EventScript_ViciousSandstormTrigger
# 167 "data/maps/Route111/scripts.pory"
	end
# 168 "data/maps/Route111/scripts.pory"

# 169 "data/maps/Route111/scripts.pory"
Route111_EventScript_ViciousSandstormTriggerDown::
# 170 "data/maps/Route111/scripts.pory"
	lockall
# 171 "data/maps/Route111/scripts.pory"
	setvar VAR_0x8004, 1
# 172 "data/maps/Route111/scripts.pory"
	goto Route111_EventScript_ViciousSandstormTrigger
# 173 "data/maps/Route111/scripts.pory"
	end
# 174 "data/maps/Route111/scripts.pory"

# 175 "data/maps/Route111/scripts.pory"
Route111_EventScript_ViciousSandstormTriggerLeft::
# 176 "data/maps/Route111/scripts.pory"
	lockall
# 177 "data/maps/Route111/scripts.pory"
	setvar VAR_0x8004, 2
# 178 "data/maps/Route111/scripts.pory"
	goto Route111_EventScript_ViciousSandstormTrigger
# 179 "data/maps/Route111/scripts.pory"
	end
# 180 "data/maps/Route111/scripts.pory"

# 181 "data/maps/Route111/scripts.pory"
@ Unused
# 182 "data/maps/Route111/scripts.pory"
Route111_EventScript_ViciousSandstormTriggerRight::
# 183 "data/maps/Route111/scripts.pory"
	lockall
# 184 "data/maps/Route111/scripts.pory"
	setvar VAR_0x8004, 3
# 185 "data/maps/Route111/scripts.pory"
	goto Route111_EventScript_ViciousSandstormTrigger
# 186 "data/maps/Route111/scripts.pory"
	end
# 187 "data/maps/Route111/scripts.pory"

# 188 "data/maps/Route111/scripts.pory"
Route111_EventScript_ViciousSandstormTrigger::
# 189 "data/maps/Route111/scripts.pory"
	checkitem ITEM_GO_GOGGLES
# 190 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route111_EventScript_PreventRouteAccess
# 191 "data/maps/Route111/scripts.pory"
	setvar VAR_TEMP_3, 1
# 192 "data/maps/Route111/scripts.pory"
	releaseall
# 193 "data/maps/Route111/scripts.pory"
	end
# 194 "data/maps/Route111/scripts.pory"

# 195 "data/maps/Route111/scripts.pory"
Route111_EventScript_PreventRouteAccess::
# 196 "data/maps/Route111/scripts.pory"
	msgbox gText_SandstormIsVicious, MSGBOX_DEFAULT
# 197 "data/maps/Route111/scripts.pory"
	closemessage
# 198 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_0x8004, 0, Route111_EventScript_PushUpFromRoute
# 199 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_0x8004, 1, Route111_EventScript_PushDownFromRoute
# 200 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_0x8004, 2, Route111_EventScript_PushLeftFromRoute
# 201 "data/maps/Route111/scripts.pory"
	call_if_eq VAR_0x8004, 3, Route111_EventScript_PushRightFromRoute
# 202 "data/maps/Route111/scripts.pory"
	releaseall
# 203 "data/maps/Route111/scripts.pory"
	end
# 204 "data/maps/Route111/scripts.pory"

# 205 "data/maps/Route111/scripts.pory"
Route111_EventScript_PushUpFromRoute::
# 206 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_PushUpFromRoute
# 207 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 208 "data/maps/Route111/scripts.pory"
	return
# 209 "data/maps/Route111/scripts.pory"

# 210 "data/maps/Route111/scripts.pory"
Route111_EventScript_PushDownFromRoute::
# 211 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_PushDownFromRoute
# 212 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 213 "data/maps/Route111/scripts.pory"
	return
# 214 "data/maps/Route111/scripts.pory"

# 215 "data/maps/Route111/scripts.pory"
Route111_EventScript_PushLeftFromRoute::
# 216 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_PushLeftFromRoute
# 217 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 218 "data/maps/Route111/scripts.pory"
	return
# 219 "data/maps/Route111/scripts.pory"

# 220 "data/maps/Route111/scripts.pory"
Route111_EventScript_PushRightFromRoute::
# 221 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_PushRightFromRoute
# 222 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 223 "data/maps/Route111/scripts.pory"
	return
# 224 "data/maps/Route111/scripts.pory"

# 225 "data/maps/Route111/scripts.pory"
Route111_Movement_PushUpFromRoute:
# 226 "data/maps/Route111/scripts.pory"
	walk_up
# 227 "data/maps/Route111/scripts.pory"
	step_end
# 228 "data/maps/Route111/scripts.pory"

# 229 "data/maps/Route111/scripts.pory"
Route111_Movement_PushDownFromRoute:
# 230 "data/maps/Route111/scripts.pory"
	walk_down
# 231 "data/maps/Route111/scripts.pory"
	step_end
# 232 "data/maps/Route111/scripts.pory"

# 233 "data/maps/Route111/scripts.pory"
Route111_Movement_PushLeftFromRoute:
# 234 "data/maps/Route111/scripts.pory"
	walk_left
# 235 "data/maps/Route111/scripts.pory"
	step_end
# 236 "data/maps/Route111/scripts.pory"

# 237 "data/maps/Route111/scripts.pory"
Route111_Movement_PushRightFromRoute:
# 238 "data/maps/Route111/scripts.pory"
	walk_right
# 239 "data/maps/Route111/scripts.pory"
	step_end
# 240 "data/maps/Route111/scripts.pory"

# 241 "data/maps/Route111/scripts.pory"
Route111_EventScript_SunTrigger::
# 242 "data/maps/Route111/scripts.pory"
	setweather WEATHER_SUNNY
# 243 "data/maps/Route111/scripts.pory"
	fadenewbgm MUS_ROUTE110
# 244 "data/maps/Route111/scripts.pory"
	doweather
# 245 "data/maps/Route111/scripts.pory"
	setvar VAR_TEMP_3, 0
# 246 "data/maps/Route111/scripts.pory"
	end
# 247 "data/maps/Route111/scripts.pory"

# 248 "data/maps/Route111/scripts.pory"
Route111_EventScript_SandstormTrigger::
# 249 "data/maps/Route111/scripts.pory"
	setweather WEATHER_SANDSTORM
# 250 "data/maps/Route111/scripts.pory"
	fadenewbgm MUS_DESERT
# 251 "data/maps/Route111/scripts.pory"
	doweather
# 252 "data/maps/Route111/scripts.pory"
	end
# 253 "data/maps/Route111/scripts.pory"

# 254 "data/maps/Route111/scripts.pory"
Route111_EventScript_Victor::
# 255 "data/maps/Route111/scripts.pory"
	lock
# 256 "data/maps/Route111/scripts.pory"
	faceplayer
# 257 "data/maps/Route111/scripts.pory"
	setflag FLAG_LANDMARK_WINSTRATE_FAMILY
# 258 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BattleOurFamily, MSGBOX_YESNO
# 259 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route111_EventScript_BattleWinstrates
# 260 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_IsThatSo, MSGBOX_DEFAULT
# 261 "data/maps/Route111/scripts.pory"
	release
# 262 "data/maps/Route111/scripts.pory"
	end
# 263 "data/maps/Route111/scripts.pory"

# 264 "data/maps/Route111/scripts.pory"
Route111_EventScript_BattleWinstrates::
# 265 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VictorIntro, MSGBOX_DEFAULT
# 266 "data/maps/Route111/scripts.pory"
	trainerbattle_no_intro TRAINER_VICTOR, Route111_Text_VictorDefeat
# 267 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICTOR, Common_Movement_WalkInPlaceFasterUp
# 268 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 269 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 270 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VictorPostBattle, MSGBOX_DEFAULT
# 271 "data/maps/Route111/scripts.pory"
	closemessage
# 272 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICTOR, Route111_Movement_WinstrateEnterHouse
# 273 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 274 "data/maps/Route111/scripts.pory"
	removeobject LOCALID_ROUTE111_VICTOR
# 275 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 276 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_WaitForNextWinstrate
# 277 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 278 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 279 "data/maps/Route111/scripts.pory"
	addobject LOCALID_ROUTE111_VICTORIA
# 280 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICTORIA, Route111_Movement_WinstrateExitHouse
# 281 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 282 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 283 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VictoriaIntro, MSGBOX_DEFAULT
# 284 "data/maps/Route111/scripts.pory"
	trainerbattle_no_intro TRAINER_VICTORIA, Route111_Text_VictoriaDefeat
# 285 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICTORIA, Common_Movement_WalkInPlaceFasterUp
# 286 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 287 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 288 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VictoriaPostBattle, MSGBOX_DEFAULT
# 289 "data/maps/Route111/scripts.pory"
	closemessage
# 290 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICTORIA, Route111_Movement_WinstrateEnterHouse
# 291 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 292 "data/maps/Route111/scripts.pory"
	removeobject LOCALID_ROUTE111_VICTORIA
# 293 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 294 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_WaitForNextWinstrate
# 295 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 296 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 297 "data/maps/Route111/scripts.pory"
	addobject LOCALID_ROUTE111_VIVI
# 298 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VIVI, Route111_Movement_WinstrateExitHouse
# 299 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 300 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 301 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ViviIntro, MSGBOX_DEFAULT
# 302 "data/maps/Route111/scripts.pory"
	trainerbattle_no_intro TRAINER_VIVI, Route111_Text_ViviDefeat
# 303 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VIVI, Common_Movement_WalkInPlaceFasterUp
# 304 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 305 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 306 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ViviPostBattle, MSGBOX_DEFAULT
# 307 "data/maps/Route111/scripts.pory"
	closemessage
# 308 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VIVI, Route111_Movement_WinstrateEnterHouse
# 309 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 310 "data/maps/Route111/scripts.pory"
	removeobject LOCALID_ROUTE111_VIVI
# 311 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 312 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_PLAYER, Route111_Movement_WaitForNextWinstrate
# 313 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 314 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 315 "data/maps/Route111/scripts.pory"
	addobject LOCALID_ROUTE111_VICKY
# 316 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICKY, Route111_Movement_WinstrateExitHouse
# 317 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 318 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 319 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VickyIntro, MSGBOX_DEFAULT
# 320 "data/maps/Route111/scripts.pory"
	trainerbattle_no_intro TRAINER_VICKY, Route111_Text_VickyDefeat
# 321 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_VickyPostBattle, MSGBOX_DEFAULT
# 322 "data/maps/Route111/scripts.pory"
	closemessage
# 323 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICKY, Common_Movement_WalkInPlaceFasterUp
# 324 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 325 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_OpenWinstrateDoor
# 326 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_VICKY, Route111_Movement_WinstrateEnterHouse
# 327 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 328 "data/maps/Route111/scripts.pory"
	removeobject LOCALID_ROUTE111_VICKY
# 329 "data/maps/Route111/scripts.pory"
	call Route111_EventScript_CloseWinstrateDoor
# 330 "data/maps/Route111/scripts.pory"
	release
# 331 "data/maps/Route111/scripts.pory"
	end
# 332 "data/maps/Route111/scripts.pory"

# 333 "data/maps/Route111/scripts.pory"
Route111_EventScript_OpenWinstrateDoor::
# 334 "data/maps/Route111/scripts.pory"
	opendoor 13, 113
# 335 "data/maps/Route111/scripts.pory"
	waitdooranim
# 336 "data/maps/Route111/scripts.pory"
	return
# 337 "data/maps/Route111/scripts.pory"

# 338 "data/maps/Route111/scripts.pory"
Route111_EventScript_CloseWinstrateDoor::
# 339 "data/maps/Route111/scripts.pory"
	closedoor 13, 113
# 340 "data/maps/Route111/scripts.pory"
	waitdooranim
# 341 "data/maps/Route111/scripts.pory"
	return
# 342 "data/maps/Route111/scripts.pory"

# 343 "data/maps/Route111/scripts.pory"
Route111_Movement_WinstrateEnterHouse:
# 344 "data/maps/Route111/scripts.pory"
	walk_in_place_faster_up
# 345 "data/maps/Route111/scripts.pory"
	walk_up
# 346 "data/maps/Route111/scripts.pory"
	step_end
# 347 "data/maps/Route111/scripts.pory"

# 348 "data/maps/Route111/scripts.pory"
Route111_Movement_WinstrateExitHouse:
# 349 "data/maps/Route111/scripts.pory"
	walk_down
# 350 "data/maps/Route111/scripts.pory"
	step_end
# 351 "data/maps/Route111/scripts.pory"

# 352 "data/maps/Route111/scripts.pory"
Route111_Movement_WaitForNextWinstrate:
# 353 "data/maps/Route111/scripts.pory"
	delay_16
# 354 "data/maps/Route111/scripts.pory"
	delay_16
# 355 "data/maps/Route111/scripts.pory"
	delay_16
# 356 "data/maps/Route111/scripts.pory"
	step_end
# 357 "data/maps/Route111/scripts.pory"

# 358 "data/maps/Route111/scripts.pory"
Route111_EventScript_RouteSignMauville::
# 359 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_RouteSignMauville, MSGBOX_SIGN
# 360 "data/maps/Route111/scripts.pory"
	end
# 361 "data/maps/Route111/scripts.pory"

# 362 "data/maps/Route111/scripts.pory"
Route111_EventScript_WinstrateHouseSign::
# 363 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WinstrateHouseSign, MSGBOX_SIGN
# 364 "data/maps/Route111/scripts.pory"
	end
# 365 "data/maps/Route111/scripts.pory"

# 366 "data/maps/Route111/scripts.pory"
Route111_EventScript_RouteSign112::
# 367 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_RouteSign112, MSGBOX_SIGN
# 368 "data/maps/Route111/scripts.pory"
	end
# 369 "data/maps/Route111/scripts.pory"

# 370 "data/maps/Route111/scripts.pory"
Route111_EventScript_RouteSign113::
# 371 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_RouteSign113, MSGBOX_SIGN
# 372 "data/maps/Route111/scripts.pory"
	end
# 373 "data/maps/Route111/scripts.pory"

# 374 "data/maps/Route111/scripts.pory"
Route111_EventScript_OldLadysRestStopSign::
# 375 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_OldLadysRestStopSign, MSGBOX_SIGN
# 376 "data/maps/Route111/scripts.pory"
	end
# 377 "data/maps/Route111/scripts.pory"

# 378 "data/maps/Route111/scripts.pory"
Route111_EventScript_TrainerTipsSpAtkSpDef::
# 379 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_TrainerTipsSpAtkSpDef, MSGBOX_SIGN
# 380 "data/maps/Route111/scripts.pory"
	end
# 381 "data/maps/Route111/scripts.pory"

# 382 "data/maps/Route111/scripts.pory"
Route111_EventScript_Man1::
# 383 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ToughToKeepWinningUpTheRanks, MSGBOX_NPC
# 384 "data/maps/Route111/scripts.pory"
	end
# 385 "data/maps/Route111/scripts.pory"

# 386 "data/maps/Route111/scripts.pory"
Route111_EventScript_Man2::
# 387 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WinstrateFamilyDestroyedMe, MSGBOX_NPC
# 388 "data/maps/Route111/scripts.pory"
	end
# 389 "data/maps/Route111/scripts.pory"

# 390 "data/maps/Route111/scripts.pory"
Route111_EventScript_Hiker::
# 391 "data/maps/Route111/scripts.pory"
	lock
# 392 "data/maps/Route111/scripts.pory"
	faceplayer
# 393 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_MIRAGE_TOWER_STATE, 3, Route111_EventScript_HikerMirageTowerGone
# 394 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_MIRAGE_TOWER_STATE, 2, Route111_EventScript_HikerMirageTowerDisintegrated
# 395 "data/maps/Route111/scripts.pory"
	goto_if_set FLAG_MIRAGE_TOWER_VISIBLE, Route111_EventScript_HikerMirageTowerVisible
# 396 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ShouldBeMirageTowerAroundHere, MSGBOX_DEFAULT
# 397 "data/maps/Route111/scripts.pory"
	release
# 398 "data/maps/Route111/scripts.pory"
	end
# 399 "data/maps/Route111/scripts.pory"

# 400 "data/maps/Route111/scripts.pory"
Route111_EventScript_HikerMirageTowerGone::
# 401 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_MirageTowerHasntBeenSeenSince, MSGBOX_DEFAULT
# 402 "data/maps/Route111/scripts.pory"
	release
# 403 "data/maps/Route111/scripts.pory"
	end
# 404 "data/maps/Route111/scripts.pory"

# 405 "data/maps/Route111/scripts.pory"
Route111_EventScript_HikerMirageTowerDisintegrated::
# 406 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_ThatWasShockingSandRainedDown, MSGBOX_DEFAULT
# 407 "data/maps/Route111/scripts.pory"
	release
# 408 "data/maps/Route111/scripts.pory"
	end
# 409 "data/maps/Route111/scripts.pory"

# 410 "data/maps/Route111/scripts.pory"
Route111_EventScript_HikerMirageTowerVisible::
# 411 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_MirageTowerClearlyVisible, MSGBOX_DEFAULT
# 412 "data/maps/Route111/scripts.pory"
	release
# 413 "data/maps/Route111/scripts.pory"
	end
# 414 "data/maps/Route111/scripts.pory"

# 415 "data/maps/Route111/scripts.pory"
Route111_EventScript_RockSmashTipFatMan::
# 416 "data/maps/Route111/scripts.pory"
	lockall
# 417 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_ROCK_SMASH_MAN, Common_Movement_FacePlayer
# 418 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 419 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_MauvilleUncleToldMeToTakeRockSmash, MSGBOX_DEFAULT
# 420 "data/maps/Route111/scripts.pory"
	closemessage
# 421 "data/maps/Route111/scripts.pory"
	applymovement LOCALID_ROUTE111_ROCK_SMASH_MAN, Common_Movement_FaceOriginalDirection
# 422 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 423 "data/maps/Route111/scripts.pory"
	releaseall
# 424 "data/maps/Route111/scripts.pory"
	end
# 425 "data/maps/Route111/scripts.pory"

# 426 "data/maps/Route111/scripts.pory"
Route111_EventScript_Drew::
# 427 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_DREW, Route111_Text_DrewIntro, Route111_Text_DrewDefeat
# 428 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_DrewPostBattle, MSGBOX_AUTOCLOSE
# 429 "data/maps/Route111/scripts.pory"
	end
# 430 "data/maps/Route111/scripts.pory"

# 431 "data/maps/Route111/scripts.pory"
Route111_EventScript_Heidi::
# 432 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_HEIDI, Route111_Text_HeidiIntro, Route111_Text_HeidiDefeat
# 433 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_HeidiPostBattle, MSGBOX_AUTOCLOSE
# 434 "data/maps/Route111/scripts.pory"
	end
# 435 "data/maps/Route111/scripts.pory"

# 436 "data/maps/Route111/scripts.pory"
Route111_EventScript_Beau::
# 437 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BEAU, Route111_Text_BeauIntro, Route111_Text_BeauDefeat
# 438 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BeauPostBattle, MSGBOX_AUTOCLOSE
# 439 "data/maps/Route111/scripts.pory"
	end
# 440 "data/maps/Route111/scripts.pory"

# 441 "data/maps/Route111/scripts.pory"
Route111_EventScript_Becky::
# 442 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BECKY, Route111_Text_BeckyIntro, Route111_Text_BeckyDefeat
# 443 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BeckyPostBattle, MSGBOX_AUTOCLOSE
# 444 "data/maps/Route111/scripts.pory"
	end
# 445 "data/maps/Route111/scripts.pory"

# 446 "data/maps/Route111/scripts.pory"
Route111_EventScript_Dusty::
# 447 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_DUSTY_1, Route111_Text_DustyIntro, Route111_Text_DustyDefeat, Route111_EventScript_RegisterDusty
# 448 "data/maps/Route111/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 449 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route111_EventScript_RematchDusty
# 450 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_DustyPostBattle, MSGBOX_DEFAULT
# 451 "data/maps/Route111/scripts.pory"
	release
# 452 "data/maps/Route111/scripts.pory"
	end
# 453 "data/maps/Route111/scripts.pory"

# 454 "data/maps/Route111/scripts.pory"
Route111_EventScript_RegisterDusty::
# 455 "data/maps/Route111/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 456 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 457 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_DustyRegister, MSGBOX_DEFAULT
# 458 "data/maps/Route111/scripts.pory"
	register_matchcall TRAINER_DUSTY_1
# 459 "data/maps/Route111/scripts.pory"
	release
# 460 "data/maps/Route111/scripts.pory"
	end
# 461 "data/maps/Route111/scripts.pory"

# 462 "data/maps/Route111/scripts.pory"
Route111_EventScript_RematchDusty::
# 463 "data/maps/Route111/scripts.pory"
	trainerbattle_rematch TRAINER_DUSTY_1, Route111_Text_DustyRematchIntro, Route111_Text_DustyRematchDefeat
# 464 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_DustyPostRematch, MSGBOX_AUTOCLOSE
# 465 "data/maps/Route111/scripts.pory"
	end
# 466 "data/maps/Route111/scripts.pory"

# 467 "data/maps/Route111/scripts.pory"
Route111_EventScript_Travis::
# 468 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_TRAVIS, Route111_Text_TravisIntro, Route111_Text_TravisDefeat
# 469 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_TravisPostBattle, MSGBOX_AUTOCLOSE
# 470 "data/maps/Route111/scripts.pory"
	end
# 471 "data/maps/Route111/scripts.pory"

# 472 "data/maps/Route111/scripts.pory"
Route111_EventScript_Irene::
# 473 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_IRENE, Route111_Text_IreneIntro, Route111_Text_IreneDefeat
# 474 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_IrenePostBattle, MSGBOX_AUTOCLOSE
# 475 "data/maps/Route111/scripts.pory"
	end
# 476 "data/maps/Route111/scripts.pory"

# 477 "data/maps/Route111/scripts.pory"
Route111_EventScript_Daisuke::
# 478 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_DAISUKE, Route111_Text_DaisukeIntro, Route111_Text_DaisukeDefeat
# 479 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_DaisukePostBattle, MSGBOX_AUTOCLOSE
# 480 "data/maps/Route111/scripts.pory"
	end
# 481 "data/maps/Route111/scripts.pory"

# 482 "data/maps/Route111/scripts.pory"
Route111_EventScript_Wilton::
# 483 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_WILTON_1, Route111_Text_WiltonIntro, Route111_Text_WiltonDefeat, Route111_EventScript_RegisterWilton
# 484 "data/maps/Route111/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 485 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route111_EventScript_RematchWilton
# 486 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WiltonPostBattle, MSGBOX_DEFAULT
# 487 "data/maps/Route111/scripts.pory"
	release
# 488 "data/maps/Route111/scripts.pory"
	end
# 489 "data/maps/Route111/scripts.pory"

# 490 "data/maps/Route111/scripts.pory"
Route111_EventScript_RegisterWilton::
# 491 "data/maps/Route111/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 492 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 493 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WiltonRegister, MSGBOX_DEFAULT
# 494 "data/maps/Route111/scripts.pory"
	register_matchcall TRAINER_WILTON_1
# 495 "data/maps/Route111/scripts.pory"
	release
# 496 "data/maps/Route111/scripts.pory"
	end
# 497 "data/maps/Route111/scripts.pory"

# 498 "data/maps/Route111/scripts.pory"
Route111_EventScript_RematchWilton::
# 499 "data/maps/Route111/scripts.pory"
	trainerbattle_rematch TRAINER_WILTON_1, Route111_Text_WiltonRematchIntro, Route111_Text_WiltonRematchDefeat
# 500 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_WiltonPostRematch, MSGBOX_AUTOCLOSE
# 501 "data/maps/Route111/scripts.pory"
	end
# 502 "data/maps/Route111/scripts.pory"

# 503 "data/maps/Route111/scripts.pory"
Route111_EventScript_Brooke::
# 504 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BROOKE_1, Route111_Text_BrookeIntro, Route111_Text_BrookeDefeat, Route111_EventScript_RegisterBrooke
# 505 "data/maps/Route111/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 506 "data/maps/Route111/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route111_EventScript_RematchBrooke
# 507 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BrookePostBattle, MSGBOX_DEFAULT
# 508 "data/maps/Route111/scripts.pory"
	release
# 509 "data/maps/Route111/scripts.pory"
	end
# 510 "data/maps/Route111/scripts.pory"

# 511 "data/maps/Route111/scripts.pory"
Route111_EventScript_RegisterBrooke::
# 512 "data/maps/Route111/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 513 "data/maps/Route111/scripts.pory"
	waitmovement 0
# 514 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BrookeRegister, MSGBOX_DEFAULT
# 515 "data/maps/Route111/scripts.pory"
	register_matchcall TRAINER_BROOKE_1
# 516 "data/maps/Route111/scripts.pory"
	release
# 517 "data/maps/Route111/scripts.pory"
	end
# 518 "data/maps/Route111/scripts.pory"

# 519 "data/maps/Route111/scripts.pory"
Route111_EventScript_RematchBrooke::
# 520 "data/maps/Route111/scripts.pory"
	trainerbattle_rematch TRAINER_BROOKE_1, Route111_Text_BrookeRematchIntro, Route111_Text_BrookeRematchDefeat
# 521 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BrookePostRematch, MSGBOX_AUTOCLOSE
# 522 "data/maps/Route111/scripts.pory"
	end
# 523 "data/maps/Route111/scripts.pory"

# 524 "data/maps/Route111/scripts.pory"
Route111_EventScript_Hayden::
# 525 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_HAYDEN, Route111_Text_HaydenIntro, Route111_Text_HaydenDefeat
# 526 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_HaydenPostBattle, MSGBOX_AUTOCLOSE
# 527 "data/maps/Route111/scripts.pory"
	end
# 528 "data/maps/Route111/scripts.pory"

# 529 "data/maps/Route111/scripts.pory"
Route111_EventScript_Bianca::
# 530 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BIANCA, Route111_Text_BiancaIntro, Route111_Text_BiancaDefeat
# 531 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BiancaPostBattle, MSGBOX_AUTOCLOSE
# 532 "data/maps/Route111/scripts.pory"
	end
# 533 "data/maps/Route111/scripts.pory"

# 534 "data/maps/Route111/scripts.pory"
Route111_EventScript_Tyron::
# 535 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_TYRON, Route111_Text_TyronIntro, Route111_Text_TyronDefeat
# 536 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
# 537 "data/maps/Route111/scripts.pory"
	end
# 538 "data/maps/Route111/scripts.pory"

# 539 "data/maps/Route111/scripts.pory"
Route111_EventScript_Celina::
# 540 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_CELINA, Route111_Text_CelinaIntro, Route111_Text_CelinaDefeat
# 541 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_CelinaPostBattle, MSGBOX_AUTOCLOSE
# 542 "data/maps/Route111/scripts.pory"
	end
# 543 "data/maps/Route111/scripts.pory"

# 544 "data/maps/Route111/scripts.pory"
Route111_EventScript_Celia::
# 545 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_CELIA, Route111_Text_CeliaIntro, Route111_Text_CeliaDefeat
# 546 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_CeliaPostBattle, MSGBOX_AUTOCLOSE
# 547 "data/maps/Route111/scripts.pory"
	end
# 548 "data/maps/Route111/scripts.pory"

# 549 "data/maps/Route111/scripts.pory"
Route111_EventScript_Bryan::
# 550 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BRYAN, Route111_Text_BryanIntro, Route111_Text_BryanDefeat
# 551 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BryanPostBattle, MSGBOX_AUTOCLOSE
# 552 "data/maps/Route111/scripts.pory"
	end
# 553 "data/maps/Route111/scripts.pory"

# 554 "data/maps/Route111/scripts.pory"
Route111_EventScript_Branden::
# 555 "data/maps/Route111/scripts.pory"
	trainerbattle_single TRAINER_BRANDEN, Route111_Text_BrandenIntro, Route111_Text_BrandenDefeat
# 556 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_BrandenPostBattle, MSGBOX_AUTOCLOSE
# 557 "data/maps/Route111/scripts.pory"
	end
# 558 "data/maps/Route111/scripts.pory"

# 559 "data/maps/Route111/scripts.pory"
Route111_EventScript_TrainerHillSign::
# 560 "data/maps/Route111/scripts.pory"
	msgbox Route111_Text_TrainerHillSign, MSGBOX_SIGN
# 561 "data/maps/Route111/scripts.pory"
	end
# 562 "data/maps/Route111/scripts.pory"

# 563 "data/maps/Route111/scripts.pory"
Route111_Text_BattleOurFamily:
# 564 "data/maps/Route111/scripts.pory"
	.string "Hello! I take it you're a traveler.\p"
# 565 "data/maps/Route111/scripts.pory"
	.string "How's this? What do you say to taking\n"
# 566 "data/maps/Route111/scripts.pory"
	.string "on our family of four in a series of\l"
# 567 "data/maps/Route111/scripts.pory"
	.string "POKéMON battles?$"
# 568 "data/maps/Route111/scripts.pory"

# 569 "data/maps/Route111/scripts.pory"
Route111_Text_IsThatSo:
# 570 "data/maps/Route111/scripts.pory"
	.string "Is that so?\n"
# 571 "data/maps/Route111/scripts.pory"
	.string "Drop in, if you change your mind!$"
# 572 "data/maps/Route111/scripts.pory"

# 573 "data/maps/Route111/scripts.pory"
Route111_Text_VictorIntro:
# 574 "data/maps/Route111/scripts.pory"
	.string "That's the spirit! I like you!$"
# 575 "data/maps/Route111/scripts.pory"

# 576 "data/maps/Route111/scripts.pory"
Route111_Text_VictorDefeat:
# 577 "data/maps/Route111/scripts.pory"
	.string "Aiyah!\n"
# 578 "data/maps/Route111/scripts.pory"
	.string "You're a lot tougher than I expected!$"
# 579 "data/maps/Route111/scripts.pory"

# 580 "data/maps/Route111/scripts.pory"
Route111_Text_VictorPostBattle:
# 581 "data/maps/Route111/scripts.pory"
	.string "Hey, all!\n"
# 582 "data/maps/Route111/scripts.pory"
	.string "I've found a pretty strong TRAINER!$"
# 583 "data/maps/Route111/scripts.pory"

# 584 "data/maps/Route111/scripts.pory"
Route111_Text_VictoriaIntro:
# 585 "data/maps/Route111/scripts.pory"
	.string "Oh, my goodness! Aren't you young?\p"
# 586 "data/maps/Route111/scripts.pory"
	.string "You must be quite the TRAINER to beat\n"
# 587 "data/maps/Route111/scripts.pory"
	.string "my husband, though.\p"
# 588 "data/maps/Route111/scripts.pory"
	.string "It's my turn to battle now!$"
# 589 "data/maps/Route111/scripts.pory"

# 590 "data/maps/Route111/scripts.pory"
Route111_Text_VictoriaDefeat:
# 591 "data/maps/Route111/scripts.pory"
	.string "Oh, gosh!\n"
# 592 "data/maps/Route111/scripts.pory"
	.string "I can't get over how strong you are!$"
# 593 "data/maps/Route111/scripts.pory"

# 594 "data/maps/Route111/scripts.pory"
Route111_Text_VictoriaPostBattle:
# 595 "data/maps/Route111/scripts.pory"
	.string "There's a strong TRAINER here!\n"
# 596 "data/maps/Route111/scripts.pory"
	.string "This one's really strong!$"
# 597 "data/maps/Route111/scripts.pory"

# 598 "data/maps/Route111/scripts.pory"
Route111_Text_ViviIntro:
# 599 "data/maps/Route111/scripts.pory"
	.string "You're stronger than Mommy? Wow!\p"
# 600 "data/maps/Route111/scripts.pory"
	.string "But I'm strong, too!\n"
# 601 "data/maps/Route111/scripts.pory"
	.string "Really! Honestly!$"
# 602 "data/maps/Route111/scripts.pory"

# 603 "data/maps/Route111/scripts.pory"
Route111_Text_ViviDefeat:
# 604 "data/maps/Route111/scripts.pory"
	.string "Huh? Did I just lose?$"
# 605 "data/maps/Route111/scripts.pory"

# 606 "data/maps/Route111/scripts.pory"
Route111_Text_ViviPostBattle:
# 607 "data/maps/Route111/scripts.pory"
	.string "This stinks…\p"
# 608 "data/maps/Route111/scripts.pory"
	.string "…Snivel… Grandma!$"
# 609 "data/maps/Route111/scripts.pory"

# 610 "data/maps/Route111/scripts.pory"
Route111_Text_VickyIntro:
# 611 "data/maps/Route111/scripts.pory"
	.string "How dare you make my granddaughter\n"
# 612 "data/maps/Route111/scripts.pory"
	.string "cry!\p"
# 613 "data/maps/Route111/scripts.pory"
	.string "For that, I'm going to smack you!\n"
# 614 "data/maps/Route111/scripts.pory"
	.string "Prepare to lose!$"
# 615 "data/maps/Route111/scripts.pory"

# 616 "data/maps/Route111/scripts.pory"
Route111_Text_VickyDefeat:
# 617 "data/maps/Route111/scripts.pory"
	.string "Kwah! You are strong…\n"
# 618 "data/maps/Route111/scripts.pory"
	.string "My granddaughter was right…$"
# 619 "data/maps/Route111/scripts.pory"

# 620 "data/maps/Route111/scripts.pory"
Route111_Text_VickyPostBattle:
# 621 "data/maps/Route111/scripts.pory"
	.string "If you're not in any hurry,\n"
# 622 "data/maps/Route111/scripts.pory"
	.string "visit with us awhile.$"
# 623 "data/maps/Route111/scripts.pory"

# 624 "data/maps/Route111/scripts.pory"
Route111_Text_ToughToKeepWinningUpTheRanks:
# 625 "data/maps/Route111/scripts.pory"
	.string "If you don't raise your POKéMON some\n"
# 626 "data/maps/Route111/scripts.pory"
	.string "more, it could be tough to keep winning\l"
# 627 "data/maps/Route111/scripts.pory"
	.string "up through the ranks.\p"
# 628 "data/maps/Route111/scripts.pory"
	.string "I've heard the POKéMON LEAGUE's\n"
# 629 "data/maps/Route111/scripts.pory"
	.string "ELITE FOUR are far stronger than\l"
# 630 "data/maps/Route111/scripts.pory"
	.string "any GYM LEADER.$"
# 631 "data/maps/Route111/scripts.pory"

# 632 "data/maps/Route111/scripts.pory"
Route111_Text_WinstrateFamilyDestroyedMe:
# 633 "data/maps/Route111/scripts.pory"
	.string "I challenged the WINSTRATE family,\n"
# 634 "data/maps/Route111/scripts.pory"
	.string "but four matches in a row is tough\l"
# 635 "data/maps/Route111/scripts.pory"
	.string "going… They destroyed me.$"
# 636 "data/maps/Route111/scripts.pory"

# 637 "data/maps/Route111/scripts.pory"
Route111_Text_RouteSignMauville:
# 638 "data/maps/Route111/scripts.pory"
	.string "ROUTE 111\n"
# 639 "data/maps/Route111/scripts.pory"
	.string "{DOWN_ARROW} MAUVILLE CITY$"
# 640 "data/maps/Route111/scripts.pory"

# 641 "data/maps/Route111/scripts.pory"
Route111_Text_WinstrateHouseSign:
# 642 "data/maps/Route111/scripts.pory"
	.string "“Our family's hearts beat as one!”\n"
# 643 "data/maps/Route111/scripts.pory"
	.string "THE WINSTRATE'S HOUSE$"
# 644 "data/maps/Route111/scripts.pory"

# 645 "data/maps/Route111/scripts.pory"
Route111_Text_RouteSign112:
# 646 "data/maps/Route111/scripts.pory"
	.string "ROUTE 111\n"
# 647 "data/maps/Route111/scripts.pory"
	.string "{LEFT_ARROW} ROUTE 112$"
# 648 "data/maps/Route111/scripts.pory"

# 649 "data/maps/Route111/scripts.pory"
Route111_Text_RouteSign113:
# 650 "data/maps/Route111/scripts.pory"
	.string "ROUTE 111\n"
# 651 "data/maps/Route111/scripts.pory"
	.string "{LEFT_ARROW} ROUTE 113$"
# 652 "data/maps/Route111/scripts.pory"

# 653 "data/maps/Route111/scripts.pory"
Route111_Text_OldLadysRestStopSign:
# 654 "data/maps/Route111/scripts.pory"
	.string "OLD LADY'S REST STOP\n"
# 655 "data/maps/Route111/scripts.pory"
	.string "“Come in and rest your tired bones.”$"
# 656 "data/maps/Route111/scripts.pory"

# 657 "data/maps/Route111/scripts.pory"
Route111_Text_TrainerTipsSpAtkSpDef:
# 658 "data/maps/Route111/scripts.pory"
	.string "TRAINER TIPS\p"
# 659 "data/maps/Route111/scripts.pory"
	.string "One of the indicators of a POKéMON's\n"
# 660 "data/maps/Route111/scripts.pory"
	.string "powerfulness is SP. ATK. It stands for\l"
# 661 "data/maps/Route111/scripts.pory"
	.string "“SPECIAL ATTACK.”\p"
# 662 "data/maps/Route111/scripts.pory"
	.string "Likewise, SP. DEF stands for “SPECIAL\n"
# 663 "data/maps/Route111/scripts.pory"
	.string "DEFENSE.”$"
# 664 "data/maps/Route111/scripts.pory"

# 665 "data/maps/Route111/scripts.pory"
Route111_Text_ShouldBeMirageTowerAroundHere:
# 666 "data/maps/Route111/scripts.pory"
	.string "There should be a tower made of sand\n"
# 667 "data/maps/Route111/scripts.pory"
	.string "around here somewhere.\p"
# 668 "data/maps/Route111/scripts.pory"
	.string "But for some reason, it can be seen\n"
# 669 "data/maps/Route111/scripts.pory"
	.string "sometimes, and sometimes not.\p"
# 670 "data/maps/Route111/scripts.pory"
	.string "That's why I call it the MIRAGE TOWER.$"
# 671 "data/maps/Route111/scripts.pory"

# 672 "data/maps/Route111/scripts.pory"
Route111_Text_MirageTowerClearlyVisible:
# 673 "data/maps/Route111/scripts.pory"
	.string "I see it!\n"
# 674 "data/maps/Route111/scripts.pory"
	.string "The tower of sand!\p"
# 675 "data/maps/Route111/scripts.pory"
	.string "The sand tower they called a mirage\n"
# 676 "data/maps/Route111/scripts.pory"
	.string "is clearly visible!\p"
# 677 "data/maps/Route111/scripts.pory"
	.string "But it looks so fragile…\n"
# 678 "data/maps/Route111/scripts.pory"
	.string "It could crumble away anytime…\p"
# 679 "data/maps/Route111/scripts.pory"
	.string "I want to go inside it, but I can't\n"
# 680 "data/maps/Route111/scripts.pory"
	.string "get my courage up for it…$"
# 681 "data/maps/Route111/scripts.pory"

# 682 "data/maps/Route111/scripts.pory"
Route111_Text_ThatWasShockingSandRainedDown:
# 683 "data/maps/Route111/scripts.pory"
	.string "Whoa…\n"
# 684 "data/maps/Route111/scripts.pory"
	.string "That was shocking.\p"
# 685 "data/maps/Route111/scripts.pory"
	.string "Sand rained down in chunks all of\n"
# 686 "data/maps/Route111/scripts.pory"
	.string "a sudden.\p"
# 687 "data/maps/Route111/scripts.pory"
	.string "What was it like inside?\n"
# 688 "data/maps/Route111/scripts.pory"
	.string "Were there sandy ghosts and such?$"
# 689 "data/maps/Route111/scripts.pory"

# 690 "data/maps/Route111/scripts.pory"
Route111_Text_MirageTowerHasntBeenSeenSince:
# 691 "data/maps/Route111/scripts.pory"
	.string "Since I spoke to you, the tower of sand\n"
# 692 "data/maps/Route111/scripts.pory"
	.string "hasn't been seen.\p"
# 693 "data/maps/Route111/scripts.pory"
	.string "Perhaps it really was\n"
# 694 "data/maps/Route111/scripts.pory"
	.string "the MIRAGE TOWER…$"
# 695 "data/maps/Route111/scripts.pory"

# 696 "data/maps/Route111/scripts.pory"
Route111_Text_ClawFossilDisappeared:
# 697 "data/maps/Route111/scripts.pory"
	.string "The CLAW FOSSIL disappeared into\n"
# 698 "data/maps/Route111/scripts.pory"
	.string "the sand…$"
# 699 "data/maps/Route111/scripts.pory"

# 700 "data/maps/Route111/scripts.pory"
Route111_Text_RootFossilDisappeared:
# 701 "data/maps/Route111/scripts.pory"
	.string "The ROOT FOSSIL disappeared into\n"
# 702 "data/maps/Route111/scripts.pory"
	.string "the sand…$"
# 703 "data/maps/Route111/scripts.pory"

# 704 "data/maps/Route111/scripts.pory"
Route111_Text_MauvilleUncleToldMeToTakeRockSmash:
# 705 "data/maps/Route111/scripts.pory"
	.string "Oh, no!\p"
# 706 "data/maps/Route111/scripts.pory"
	.string "My uncle in MAUVILLE told me to take\n"
# 707 "data/maps/Route111/scripts.pory"
	.string "ROCK SMASH with me if I was going to\l"
# 708 "data/maps/Route111/scripts.pory"
	.string "ROUTE 111!\p"
# 709 "data/maps/Route111/scripts.pory"
	.string "My uncle? He lives across from\n"
# 710 "data/maps/Route111/scripts.pory"
	.string "the bike shop in MAUVILLE.$"
# 711 "data/maps/Route111/scripts.pory"

# 712 "data/maps/Route111/scripts.pory"
Route111_Text_TrainerHillSign:
# 713 "data/maps/Route111/scripts.pory"
	.string "{RIGHT_ARROW} TRAINER HILL ENTRANCE\p"
# 714 "data/maps/Route111/scripts.pory"
	.string "“Scale the heights, you hot-blooded\n"
# 715 "data/maps/Route111/scripts.pory"
	.string "TRAINERS!”$"
