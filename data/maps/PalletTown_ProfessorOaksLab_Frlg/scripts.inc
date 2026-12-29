PalletTown_ProfessorOaksLab_Frlg_MapScripts::
# 5 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_ProfessorOaksLab_OnTransition
# 2 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PalletTown_ProfessorOaksLab_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PalletTown_ProfessorOaksLab_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	map_script_2 VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1, PalletTown_ProfessorOaksLab_ChooseStarterScene
	.2byte 0


PalletTown_ProfessorOaksLab_OnTransition::
# 10 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
	goto_if_eq PalletTown_ProfessorOaksLab_OnTransition_1
	return

PalletTown_ProfessorOaksLab_OnTransition_1:
# 12 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 11
# 13 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_UP
# 14 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_RG_OAK
	return


PalletTown_ProfessorOaksLab_EventScript_Rival::
# 19 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 20 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 21 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0
# 30 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide1::
# 35 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 36 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 37 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0
# 49 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide2::
# 54 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 55 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 56 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide2_Text_0
# 66 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide3::
# 71 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 72 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 73 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide3_Text_0
# 81 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Eevee::
# 86 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 87 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 88 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0
# 89 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Computer::
# 94 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 95 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Pokedex::
# 103 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 104 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0
# 107 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_LeftSign::
# 112 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 113 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0
# 117 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RightSign::
# 122 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 123 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0
# 127 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCase::
# 132 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 133 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_BirchCase_2
# 139 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 140 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0
PalletTown_ProfessorOaksLab_EventScript_BirchCase_1:
# 144 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCase_2:
# 135 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCase_1


PalletTown_ProfessorOaksLab_ChooseStarterScene::
# 149 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 150 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 151 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0
# 154 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 155 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_PROF_OAK
# 156 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 3
# 157 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_DOWN
# 158 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 159 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 163 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 165 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
# 166 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_DUMMY
# 167 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	fadedefaultbgm
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 171 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 60
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1
# 188 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 189 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 190 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 193 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 194 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2
# 196 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3
# 199 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
# 200 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end


PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger::
# 205 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 207 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0
# 209 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 210 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0
# 213 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 214 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter::
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2
# 228 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	callnative StartNewPokeballCaseUI
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitstate
# 230 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter
PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1:
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2:
# 221 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0
# 224 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalStarter::
# 237 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 238 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 239 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0
# 243 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 244 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1
# 248 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2
# 252 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0
# 255 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 3
# 256 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 258 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 259 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 262 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 263 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 264 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 266 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 267 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 268 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1:
# 271 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3:
# 261 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4:
# 265 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5:
# 269 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalCharmander::
# 276 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0
# 278 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur::
# 283 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 284 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0
# 285 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle::
# 290 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 291 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0
# 292 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight::
# 297 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 298 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 299 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 305 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 306 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 308 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 312 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 317 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 322 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 323 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 324 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 325 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 331 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 332 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 333 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 335 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 336 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 337 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1:
# 340 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3:
# 330 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4:
# 334 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5:
# 338 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid::
# 345 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 346 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 347 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 350 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 353 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 354 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 356 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 357 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 360 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 363 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 365 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 366 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0
# 370 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 371 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 372 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 373 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 375 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 376 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 377 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 379 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 380 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 381 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 383 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 384 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 385 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1:
# 388 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3:
# 378 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4:
# 382 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5:
# 386 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft::
# 392 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 393 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 394 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 397 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 400 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 401 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 403 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 404 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 407 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 410 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 412 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 413 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0
# 417 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 418 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 419 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 420 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 422 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 423 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 424 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 426 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 427 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 428 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 430 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 431 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 432 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1:
# 435 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3:
# 425 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4:
# 429 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5:
# 433 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander::
# 439 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 440 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_CHARMANDER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 441 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 442 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 443 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1
# 449 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1:
# 445 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur::
# 454 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 455 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_BULBASAUR, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 456 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 457 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 458 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1
# 464 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1:
# 460 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle::
# 469 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 470 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_SQUIRTLE, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 471 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 472 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 473 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1
# 479 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1:
# 475 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory::
# 484 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 485 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0
# 487 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 488 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalDefeat::
# 493 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 494 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0
# 497 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 498 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_OakPokedex::
# 507 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 508 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_0
# 510 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 511 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 512 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 516 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 517 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 521 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 522 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_1
# 527 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_2
# 531 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_1
# 539 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 540 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 543 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 544 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_2
# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_3
# 552 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 553 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_4
# 557 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_4
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 564 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_5
# 568 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_6
# 573 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 574 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_5
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 576 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_6
# 577 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 578 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 579 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_GOT_POKEBALLS_FROM_OAK, PalletTown_ProfessorOaksLab_OakPokedex_2
# 582 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
# 583 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 584 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PalletTown_ProfessorOaksLab_OakPokedex_5
# 587 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_GOT_POKEBALLS_FROM_OAK
PalletTown_ProfessorOaksLab_OakPokedex_1:
# 590 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_7
# 594 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 595 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_9
# 596 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 597 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_8
# 601 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 602 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_10
# 609 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 610 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 611 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_11
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 616 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 619 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_12
# 625 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 626 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 629 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 630 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 633 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 634 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_13
# 638 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 639 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_9
# 642 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 645 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 646 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_HIDE_RIVAL_IN_LAB
# 647 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 648 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 651 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 652 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_14
# 657 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_OakPokedex_2:
# 580 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_5:
# 585 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_8, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1


PalletTown_ProfessorOaksLab_EventScript_ProfOak::
# 663 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 664 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 665 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0
# 666 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 667 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


# 151 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0:
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 159 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1:
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 190 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2:
# 191 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
# 191 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
	step_end

# 210 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0:
# 211 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 239 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0:
# 240 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
	step_end

# 244 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1:
# 245 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 246 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 248 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2:
# 249 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 250 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 299 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0:
# 300 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1:
# 303 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2:
# 310 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_right
	step_end

# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3:
# 319 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 319 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 320 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 320 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 366 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0:
# 367 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 367 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 367 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 413 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0:
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 415 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 415 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 512 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_0:
# 513 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
# 514 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	emote_exclamation_mark
	step_end

# 522 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_1:
# 523 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 523 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 523 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 524 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 525 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_2:
# 529 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 529 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 529 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 529 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 540 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_3:
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_4:
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 560 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 561 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 564 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_5:
# 565 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 566 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_6:
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 571 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 590 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_7:
# 591 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 592 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 597 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_8:
# 598 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 599 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 639 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_9:
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0:
# 21 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, it's just you.\p"
	.string "I don't know where my\n"
	.string "grandpa is.\p"
	.string "If you used your eyes, you\n"
	.string "can see he's clearly not here.\p"
	.string "So hurry up and find him.\n"
	.string "I won't wait forever.\p"
	.string "Huh? Why don't I look?\p"
	.string "I'm not his caretaker!$"

PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0:
# 37 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Well hi there {PLAYER}!\p"
	.string "Our studying on types\n"
	.string "has been improved!\p"
	.string "For example, Ice and Water\n"
	.string "resist each other, Bug has\l"
	.string "advantage over Fairy!\p"
	.string "Ice also resists Flying, and\n"
	.string "Water is weak to Poison!\p"
	.string "Ack, my apologies.\p"
	.string "I like to ramble a lot.\p"
	.string "Hopefully that info will be\n"
	.string "useful on your travels!$"

PalletTown_ProfessorOaksLab_EventScript_Aide2_Text_0:
# 56 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Good afternoon {PLAYER}.\p"
	.string "Have you read up on the\n"
	.string "new info on some moves?\p"
	.string "For example, we all know\n"
	.string "Flying types have the advan-\l"
	.string "tage over Fighting-types.\p"
	.string "But the move Sky Uppercut can\n"
	.string "hit Flying-types hard.\p"
	.string "Pay attention to how moves\n"
	.string "work on your travels.$"

PalletTown_ProfessorOaksLab_EventScript_Aide3_Text_0:
# 73 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, {PLAYER}!\p"
	.string "I just heard about how\n"
	.string "some abilities had new effects!\p"
	.string "For example, Fairy Aura not only\n"
	.string "boosts Fairy attacks, it decreases\l"
	.string "hits from Bug and Poison moves!\p"
	.string "Check out to see which abilities\n"
	.string "have changed!$"

PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0:
# 88 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Eevee: Vii vi viiii!$"

PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0:
# 95 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a computer filled with various\n"
	.string "documents about Pokemon research.\p"
	.string "Better leave it alone.$"

PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0:
# 104 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a pair of high tech Pokedexes!\p"
	.string "You should wait until the Professor\n"
	.string "comes back to get one.$"

PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0:
# 113 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The Tohjo Annual Gym Challenge.\p"
	.string "Sponsered by Professor Samuel Oak,\n"
	.string "Professor Benjamin Elm, and Gym\l"
	.string "Leader Giovanni.$"

PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0:
# 123 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Watch for Team Rocket!\p"
	.string "Report any suspicious activity\n"
	.string "to your local ranger guild or\l"
	.string "authority figure, like Gym Leader.$"

PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0:
# 140 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "This case holds some Pokeballs.\p"
	.string "You shouldn't touch them until\n"
	.string "Professor Oak is here.$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0:
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Gramps!\n"
	.string "I'm fed up with waiting!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1:
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: {RIVAL}?\n"
	.string "Let me think…\p"
	.string "Oh, that's right, I told you to\n"
	.string "come! Just wait!\p"
	.string "Here, {PLAYER}.\p"
	.string "There are nine POKéMON here.\p"
	.string "Haha!\p"
	.string "The POKéMON are held inside\n"
	.string "these POKé BALLS.\p"
	.string "When I was young, I was a serious\n"
	.string "POKéMON TRAINER.\p"
	.string "But those days have long passed.\p"
	.string "Now it's both of your turns\n"
	.string "to enjoy the world of Pokemon!\p"
	.string "You can both have one.\n"
	.string "Go on, {PLAYER}, choose!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2:
# 194 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Gramps! No fair!\n"
	.string "What about me?$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3:
# 196 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: Be patient, {RIVAL}.\p"
	.string "{PLAYER} has waited as long as\n"
	.string "you have. Have some generosity.$"

PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0:
# 207 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {PLAYER}, don't leave yet!\p"
	.string "You still need to pick your Pokemon!$"

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0:
# 221 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The other Pokeballs are\n"
	.string "inside the case.\p"
	.string "No need to be greedy!$"

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0:
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Finally!\p"
	.string "I'll take this one!$"

PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0:
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Charmander!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0:
# 284 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Bulbasaur!$"

PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0:
# 291 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Squirtle!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0:
# 306 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Where are you going?!\p"
	.string "I need to test my new Pokemon!\p"
	.string "$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1:
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: {RIVAL}, you'll have your\n"
	.string "chance\n"
	.string "to battle soon, so-$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2:
# 323 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {RIVAL}, what are you-?$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0:
# 440 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to\n"
	.string "win!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0:
# 485 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hah! I knew I would beat\n"
	.string "you!\p"
	.string "This Pokemon was the perfect choice!$"

PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0:
# 494 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: That's not fair!\p"
	.string "You obviously chose the better Pok-\n"
	.string "emon, you cheater!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_0:
# 508 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: BOTH OF YOU, GET\n"
	.string "OVER HERE, NOW!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_1:
# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: That was incredibly\n"
	.string "immature of you, {RIVAL}.\p"
	.string "There is always a time and\n"
	.string "place for a battle.\p"
	.string "I worked hard to sign you\n"
	.string "up as a trainer, please\l"
	.string "don't make me regret it.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_2:
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Do you understand, {RIVAL}?$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_3:
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Crystal clear, gramps.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_4:
# 553 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Good!\p"
	.string "Now, before I was interrupted...\p"
	.string "Wait, what was I going to do?\p"
	.string "...Oh yes!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_5:
# 574 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Here, {PLAYER}, a Pokedex and\n"
	.string "Pokeballs!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_6:
# 576 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained a Pokedex!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_7:
# 580 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained Poke Balls!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_8:
# 585 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, your Bag is full!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_9:
# 595 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: And for you too, {RIVAL}!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_10:
# 602 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Now, since you both signed up\n"
	.string "for the Gym challenge, your first\l"
	.string "gym shall be in Pewter City.\p"
	.string "It's a straightforward path;\p"
	.string "just head north past Viridian\n"
	.string "and the forest and you'll be\l"
	.string "at the city.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_11:
# 611 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Kids, your journey will not\n"
	.string "be easy.\p"
	.string "But keep your determination,\n"
	.string "and always treat your Poke-$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_12:
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Yeah, yeah, save the\n"
	.string "mushy stuff, gramps!\p"
	.string "I'll prove that I'm the\n"
	.string "strongest trainer in Kanto!\p"
	.string "No, in all of Tohjo!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_13:
# 634 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Watch, {PLAYER}, I'll always\n"
	.string "be\n"
	.string "one step ahead of you!\p"
	.string "Next time we meet, victory will be a\n"
	.string "guarantee! Just watch!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_14:
# 652 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Ugh, that boy...\p"
	.string "Well, {PLAYER}, I wish you luck!\p"
	.string "Oh yes, you might want to talk to\n"
	.string "everyone in town before leaving.\p"
	.string "It would be a nice gesture after all.$"

PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0:
# 665 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Temperorary lines.$"

Text_RivalVictory::
# 502 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to win!$"
