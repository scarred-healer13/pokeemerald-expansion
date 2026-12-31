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
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_Rival_2
# 30 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Rival_Text_1
PalletTown_ProfessorOaksLab_EventScript_Rival_1:
# 40 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end

PalletTown_ProfessorOaksLab_EventScript_Rival_2:
# 23 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0
	goto PalletTown_ProfessorOaksLab_EventScript_Rival_1


PalletTown_ProfessorOaksLab_EventScript_Aide1::
# 45 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 46 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 47 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0
# 59 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide2::
# 64 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 65 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 66 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide2_Text_0
# 76 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide3::
# 81 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 83 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide3_Text_0
# 91 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Eevee::
# 96 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 97 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
# 99 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0
# 100 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmoncry
# 101 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Computer::
# 106 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 107 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0
# 110 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Pokedex::
# 115 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 116 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0
# 119 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_LeftSign::
# 124 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 125 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0
# 129 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RightSign::
# 134 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 135 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0
# 139 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCase::
# 144 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 145 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_BirchCase_2
# 151 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0
PalletTown_ProfessorOaksLab_EventScript_BirchCase_1:
# 156 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCase_2:
# 147 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCase_1


PalletTown_ProfessorOaksLab_ChooseStarterScene::
# 161 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 163 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0
# 166 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 167 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_PROF_OAK
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 3
# 169 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_DOWN
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 171 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1
# 174 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 175 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 176 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 177 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
# 178 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_DUMMY
# 179 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	fadedefaultbgm
# 180 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0
# 182 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 183 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 60
# 184 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1
# 200 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 201 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 202 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 205 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2
# 208 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3
# 211 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
# 212 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end


PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger::
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 218 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0
# 221 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 222 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0
# 225 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 226 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter::
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2
# 240 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	callnative StartNewPokeballCaseUI
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitstate
# 242 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 243 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter
PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1:
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2:
# 233 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0
# 236 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalStarter::
# 249 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 250 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0
# 255 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 256 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1
# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2
# 264 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 265 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0
# 267 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 3
# 268 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 270 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 271 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 272 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 274 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 275 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 276 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 278 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 279 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 280 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1:
# 283 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3:
# 273 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4:
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5:
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalCharmander::
# 288 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 289 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0
# 290 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur::
# 295 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 296 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0
# 297 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle::
# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 303 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0
# 304 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight::
# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 310 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 311 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 314 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 317 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 320 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 321 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 324 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 326 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 332 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 333 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 336 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 337 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 338 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 339 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 341 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 343 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 345 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 346 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 347 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 349 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 350 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 351 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1:
# 354 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3:
# 344 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4:
# 348 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5:
# 352 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid::
# 359 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 360 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 361 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 364 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 367 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 370 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 371 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 374 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 376 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 377 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 378 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0
# 382 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 383 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 386 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 387 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 388 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 391 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 392 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 393 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 395 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 396 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 397 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 399 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 400 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 401 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1:
# 404 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3:
# 394 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4:
# 398 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5:
# 402 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft::
# 408 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 409 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 410 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 413 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 416 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 417 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 419 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 420 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 423 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 425 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 426 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 427 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0
# 431 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 432 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 435 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 436 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 437 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 438 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 440 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 441 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 442 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 444 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 445 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 446 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 448 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 449 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 450 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1:
# 453 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3:
# 443 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4:
# 447 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5:
# 451 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander::
# 457 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 458 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_CHARMANDER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 459 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 460 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 461 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1
# 467 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1:
# 463 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur::
# 472 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 473 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_BULBASAUR, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 474 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 475 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 476 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1
# 482 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1:
# 478 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle::
# 487 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 488 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_SQUIRTLE, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 489 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 490 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 491 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1
# 497 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1:
# 493 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory::
# 502 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 503 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0
# 505 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 506 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 4
# 507 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_OakPokedex
	end


PalletTown_ProfessorOaksLab_EventScript_RivalDefeat::
# 512 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 513 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0
# 516 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 517 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 4
# 518 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_OakPokedex
	end


PalletTown_ProfessorOaksLab_OakPokedex::
# 527 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_0
# 530 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 531 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 536 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 537 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 542 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 543 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_TEMP_0
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_OakPokedex_3
# 556 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_OakPokedex_4
# 566 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_OakPokedex_5
PalletTown_ProfessorOaksLab_OakPokedex_1:
# 579 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_1
# 586 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 587 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_7
# 590 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 591 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 592 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_2
# 593 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 594 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 597 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 598 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_3
# 599 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 600 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_4
# 604 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 605 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_8
# 610 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 611 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_POKEDEX_2
# 612 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 613 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_9
# 617 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 618 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_POKEDEX_1
# 619 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_10
# 624 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 625 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_5
# 626 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 627 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_6
# 628 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 629 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 630 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_GOT_POKEBALLS_FROM_OAK, PalletTown_ProfessorOaksLab_OakPokedex_7
# 633 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
# 634 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 635 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PalletTown_ProfessorOaksLab_OakPokedex_10
# 638 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_GOT_POKEBALLS_FROM_OAK
PalletTown_ProfessorOaksLab_OakPokedex_6:
# 641 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_11
# 645 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 646 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_9
# 647 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 648 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_12
# 652 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 653 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_10
# 660 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 661 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 662 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_11
# 666 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 667 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 670 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 671 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_12
# 676 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 677 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 680 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 681 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_7
# 684 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 685 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_13
# 689 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 690 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_13
# 693 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 696 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement LOCALID_OAKS_LAB_RIVAL
# 697 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_RIVAL
# 698 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 699 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 702 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 703 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_14
# 708 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 709 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_OakPokedex_3:
# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_1
# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_2
# 555 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_4:
# 557 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 562 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_4
# 565 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_5:
# 567 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_5
# 573 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_6
# 577 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_7:
# 631 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_6

PalletTown_ProfessorOaksLab_OakPokedex_10:
# 636 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_8, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_6


PalletTown_ProfessorOaksLab_EventScript_ProfOak::
# 714 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 715 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 716 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0
# 717 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 718 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


# 163 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0:
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 171 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1:
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 202 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2:
# 203 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
# 203 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
	step_end

# 222 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0:
# 223 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0:
# 252 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
	step_end

# 256 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1:
# 257 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 258 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2:
# 261 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 262 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 311 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0:
# 312 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 314 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1:
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 321 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2:
# 322 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_right
	step_end

# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3:
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 330 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 330 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 378 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0:
# 379 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 379 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 379 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 380 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 380 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 427 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0:
# 428 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 428 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 428 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 428 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 429 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 429 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_0:
# 533 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
# 534 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	emote_exclamation_mark
	step_end

# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_1:
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 548 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_2:
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 552 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 553 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 557 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_3:
# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 560 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 562 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_4:
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 567 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_5:
# 568 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 571 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 573 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_6:
# 574 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 587 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_7:
# 588 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 605 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_8:
# 606 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 607 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 608 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 613 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_9:
# 614 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_10:
# 621 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 621 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 622 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 641 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_11:
# 642 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 643 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 648 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_12:
# 649 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 650 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 690 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_13:
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 691 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0:
# 23 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Yeah, I chose a Pokemon\n"
	.string "that's stronger than yours.\p"
	.string "What are you gonna do about it?\p"
	.string "Yeah, that's what I thought!$"

PalletTown_ProfessorOaksLab_EventScript_Rival_Text_1:
# 30 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Oh, it's just you.\p"
	.string "I don't know where my\n"
	.string "grandpa is.\p"
	.string "If you used your eyes, you\n"
	.string "can see he's clearly not here.\p"
	.string "So hurry up and find him.\n"
	.string "I won't wait forever.\p"
	.string "Huh? Why don't I look?\p"
	.string "I'm not his caretaker!$"

PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0:
# 47 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 66 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 83 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, {PLAYER}!\p"
	.string "I just heard about how\n"
	.string "some abilities had new effects!\p"
	.string "For example, Fairy Aura not only\n"
	.string "boosts Fairy attacks, it decreases\l"
	.string "hits from Bug and Poison moves!\p"
	.string "Check out to see which abilities\n"
	.string "have changed!$"

PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0:
# 99 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Eevee: Vii vi viiii!$"

PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0:
# 107 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a computer filled with various\n"
	.string "documents about Pokemon research.\p"
	.string "Better leave it alone.$"

PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0:
# 116 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a pair of high tech Pokedexes!\p"
	.string "You should wait until the Professor\n"
	.string "comes back to get one.$"

PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0:
# 125 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The Tohjo Annual Gym Challenge.\p"
	.string "Sponsered by Professor Samuel Oak,\n"
	.string "Professor Benjamin Elm, and Gym\l"
	.string "Leader Giovanni.$"

PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0:
# 135 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Watch for Team Rocket!\p"
	.string "Report any suspicious activity\n"
	.string "to your local ranger guild or\l"
	.string "authority figure, like Gym Leader.$"

PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0:
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "This case holds some Pokeballs.\p"
	.string "You shouldn't touch them until\n"
	.string "Professor Oak is here.$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0:
# 180 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Gramps!\n"
	.string "I'm fed up with waiting!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1:
# 184 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Gramps! No fair!\n"
	.string "What about me?$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3:
# 208 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: Be patient, {RIVAL}.\p"
	.string "{PLAYER} has waited as long as\n"
	.string "you have. Have some generosity.$"

PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0:
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {PLAYER}, don't leave yet!\p"
	.string "You still need to pick your Pokemon!$"

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0:
# 233 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The other Pokeballs are\n"
	.string "inside the case.\p"
	.string "No need to be greedy!$"

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0:
# 265 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Finally!\p"
	.string "I'll take this one!$"

PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0:
# 289 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Charmander!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0:
# 296 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Bulbasaur!$"

PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0:
# 303 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Squirtle!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0:
# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Where are you going?!\p"
	.string "I need to test my new Pokemon!\p"
	.string "$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1:
# 324 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: {RIVAL}, you'll have your\n"
	.string "chance to battle soon, so-$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2:
# 337 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {RIVAL}, what are you-?$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0:
# 458 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to\n"
	.string "win!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0:
# 503 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hah! I knew I would beat\n"
	.string "you!\p"
	.string "This Pokemon was the perfect choice!$"

PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0:
# 513 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: That's not fair!\p"
	.string "You obviously chose the better Pok-\n"
	.string "emon, you cheater!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_0:
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: BOTH OF YOU, GET\n"
	.string "OVER HERE, NOW!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_1:
# 579 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: That was incredibly\n"
	.string "immature of you, {RIVAL}.\p"
	.string "There is always a time and\n"
	.string "place for a battle.\p"
	.string "I worked hard to sign you\n"
	.string "up as a trainer, please\l"
	.string "don't make me regret it.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_2:
# 592 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Do you understand, {RIVAL}?$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_3:
# 598 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Crystal clear, gramps.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_4:
# 600 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Good!\p"
	.string "Now, before I was interrupted...\p"
	.string "Wait, what was I going to do?\p"
	.string "...Oh yes!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_5:
# 625 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Here, {PLAYER}, a Pokedex and\n"
	.string "Pokeballs!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_6:
# 627 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained a Pokedex!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_7:
# 631 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained Poke Balls!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_8:
# 636 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, your Bag is full!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_9:
# 646 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: And for you too, {RIVAL}!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_10:
# 653 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Now, since you both signed up\n"
	.string "for the Gym challenge, your first\l"
	.string "gym shall be in Pewter City.\p"
	.string "It's a straightforward path;\p"
	.string "just head north past Viridian\n"
	.string "and the forest and you'll be\l"
	.string "at the city.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_11:
# 662 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Kids, your journey will not\n"
	.string "be easy.\p"
	.string "But keep your determination,\n"
	.string "and always treat your Poke-$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_12:
# 671 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Yeah, yeah, save the\n"
	.string "mushy stuff, gramps!\p"
	.string "I'll prove that I'm the\n"
	.string "strongest trainer in Kanto!\p"
	.string "No, in all of Tohjo!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_13:
# 685 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Watch, {PLAYER}, I'll\n"
	.string "always be one step ahead of you!\p"
	.string "Next time we meet, I'll send you\n"
	.string "home packing! Just watch!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_14:
# 703 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Ugh, that boy...\p"
	.string "Well, {PLAYER}, I wish you luck!\p"
	.string "Oh yes, you might want to talk to\n"
	.string "everyone in town before leaving.\p"
	.string "It would be a nice gesture after all.$"

PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0:
# 716 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Temperorary lines.$"

Text_RivalVictory::
# 522 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to win!$"
