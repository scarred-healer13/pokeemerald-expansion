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
	msgbox PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0
# 99 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Computer::
# 104 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 105 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0
# 108 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Pokedex::
# 113 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 114 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0
# 117 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_LeftSign::
# 122 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 123 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0
# 127 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RightSign::
# 132 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 133 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0
# 137 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCase::
# 142 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 143 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_BirchCase_2
# 149 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 150 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0
PalletTown_ProfessorOaksLab_EventScript_BirchCase_1:
# 154 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCase_2:
# 145 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCase_1


PalletTown_ProfessorOaksLab_ChooseStarterScene::
# 159 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 161 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 165 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_PROF_OAK
# 166 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 3
# 167 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_DOWN
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 169 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 173 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 174 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 175 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
# 176 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_DUMMY
# 177 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	fadedefaultbgm
# 178 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0
# 180 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 181 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 60
# 182 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1
# 198 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 199 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 200 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 203 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 204 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3
# 209 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
# 210 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end


PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger::
# 215 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 216 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0
# 223 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 224 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter::
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2
# 238 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	callnative StartNewPokeballCaseUI
# 239 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitstate
# 240 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter
PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1:
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_2:
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0
# 234 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalStarter::
# 247 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 248 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 249 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 254 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1
# 258 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2
# 262 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 263 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0
# 265 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 3
# 266 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 268 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 269 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 270 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 272 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 273 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 274 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 276 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 278 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1:
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3:
# 271 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4:
# 275 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5:
# 279 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalCharmander::
# 286 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 287 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0
# 288 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur::
# 293 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 294 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0
# 295 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle::
# 300 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 301 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0
# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight::
# 307 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 308 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 312 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 316 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 319 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 322 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 323 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 325 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 326 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 330 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 331 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 334 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 335 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 336 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 337 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 339 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 340 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 341 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 343 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 344 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 345 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 347 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 348 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 349 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1:
# 352 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3:
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4:
# 346 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5:
# 350 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid::
# 357 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 358 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 359 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 362 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 365 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 366 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 369 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 372 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 373 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 375 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 376 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 380 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 381 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 384 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 385 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 386 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 387 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 390 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 391 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 393 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 394 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 395 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 397 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 398 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 399 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1:
# 402 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3:
# 392 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4:
# 396 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5:
# 400 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft::
# 406 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 407 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 408 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 411 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 415 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 417 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 418 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 421 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 422 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 424 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 425 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 429 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 430 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 433 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 434 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 435 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 436 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 438 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 439 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 440 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 442 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 443 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 444 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 446 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 447 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 448 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1:
# 451 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3:
# 441 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4:
# 445 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5:
# 449 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander::
# 455 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 456 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_CHARMANDER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 457 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 458 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 459 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1
# 465 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1:
# 461 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur::
# 470 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 471 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_BULBASAUR, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 472 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 473 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 474 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1
# 480 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1:
# 476 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle::
# 485 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 486 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_SQUIRTLE, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 487 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 488 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 489 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1
# 495 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1:
# 491 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory::
# 500 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 501 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0
# 503 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 504 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 4
# 505 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_OakPokedex
	end


PalletTown_ProfessorOaksLab_EventScript_RivalDefeat::
# 510 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 511 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0
# 514 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 515 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 4
# 516 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_OakPokedex
	end


PalletTown_ProfessorOaksLab_OakPokedex::
# 525 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 526 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_0
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 529 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 530 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 534 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 535 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 539 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 540 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_1
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_2
# 549 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_1
# 557 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 561 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 562 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_2
# 564 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 565 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 568 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_3
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 571 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_4
# 575 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 576 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_4
# 581 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 582 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_5
# 586 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 587 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_6
# 591 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 592 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_5
# 593 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 594 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_6
# 595 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 596 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 597 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_GOT_POKEBALLS_FROM_OAK, PalletTown_ProfessorOaksLab_OakPokedex_2
# 600 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
# 601 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 602 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PalletTown_ProfessorOaksLab_OakPokedex_5
# 605 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_GOT_POKEBALLS_FROM_OAK
PalletTown_ProfessorOaksLab_OakPokedex_1:
# 608 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_7
# 612 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 613 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_9
# 614 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_8
# 619 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_10
# 627 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 628 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 629 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_11
# 633 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 634 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 637 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 638 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_12
# 643 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 644 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 647 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 648 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 651 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 652 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_13
# 656 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 657 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_9
# 660 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 663 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 664 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_HIDE_RIVAL_IN_LAB
# 665 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 666 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 669 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 670 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_14
# 675 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 676 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_OakPokedex_2:
# 598 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_5:
# 603 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_8, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1


PalletTown_ProfessorOaksLab_EventScript_ProfOak::
# 681 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 682 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	faceplayer
# 683 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0
# 684 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 685 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


# 161 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0:
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 162 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 169 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1:
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 200 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2:
# 201 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
# 201 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
	step_end

# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0:
# 221 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 249 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0:
# 250 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
	step_end

# 254 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1:
# 255 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 256 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 258 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2:
# 259 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0:
# 310 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 312 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1:
# 313 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 319 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2:
# 320 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_right
	step_end

# 326 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3:
# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 530 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_0:
# 531 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	emote_exclamation_mark
	step_end

# 540 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_1:
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 542 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 543 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_2:
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 547 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_3:
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 576 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_4:
# 577 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 578 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 579 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 582 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_5:
# 583 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 584 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 587 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_6:
# 588 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 588 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 589 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 608 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_7:
# 609 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 610 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_8:
# 616 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 617 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 657 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_9:
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 658 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Eevee: Vii vi viiii!$"

PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0:
# 105 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a computer filled with various\n"
	.string "documents about Pokemon research.\p"
	.string "Better leave it alone.$"

PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0:
# 114 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a pair of high tech Pokedexes!\p"
	.string "You should wait until the Professor\n"
	.string "comes back to get one.$"

PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0:
# 123 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The Tohjo Annual Gym Challenge.\p"
	.string "Sponsered by Professor Samuel Oak,\n"
	.string "Professor Benjamin Elm, and Gym\l"
	.string "Leader Giovanni.$"

PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0:
# 133 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Watch for Team Rocket!\p"
	.string "Report any suspicious activity\n"
	.string "to your local ranger guild or\l"
	.string "authority figure, like Gym Leader.$"

PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0:
# 150 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "This case holds some Pokeballs.\p"
	.string "You shouldn't touch them until\n"
	.string "Professor Oak is here.$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0:
# 178 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Gramps!\n"
	.string "I'm fed up with waiting!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1:
# 182 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 204 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Gramps! No fair!\n"
	.string "What about me?$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3:
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: Be patient, {RIVAL}.\p"
	.string "{PLAYER} has waited as long as\n"
	.string "you have. Have some generosity.$"

PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0:
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {PLAYER}, don't leave yet!\p"
	.string "You still need to pick your Pokemon!$"

PalletTown_ProfessorOaksLab_EventScript_BirchCaseStarter_Text_0:
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The other Pokeballs are\n"
	.string "inside the case.\p"
	.string "No need to be greedy!$"

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0:
# 263 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Finally!\p"
	.string "I'll take this one!$"

PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0:
# 287 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Charmander!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0:
# 294 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Bulbasaur!$"

PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0:
# 301 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Squirtle!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0:
# 316 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Where are you going?!\p"
	.string "I need to test my new Pokemon!\p"
	.string "$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1:
# 323 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: {RIVAL}, you'll have your\n"
	.string "chance\n"
	.string "to battle soon, so-$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2:
# 335 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {RIVAL}, what are you-?$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0:
# 456 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to\n"
	.string "win!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0:
# 501 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hah! I knew I would beat\n"
	.string "you!\p"
	.string "This Pokemon was the perfect choice!$"

PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0:
# 511 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: That's not fair!\p"
	.string "You obviously chose the better Pok-\n"
	.string "emon, you cheater!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_0:
# 526 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: BOTH OF YOU, GET\n"
	.string "OVER HERE, NOW!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_1:
# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: That was incredibly\n"
	.string "immature of you, {RIVAL}.\p"
	.string "There is always a time and\n"
	.string "place for a battle.\p"
	.string "I worked hard to sign you\n"
	.string "up as a trainer, please\l"
	.string "don't make me regret it.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_2:
# 563 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Do you understand, {RIVAL}?$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_3:
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Crystal clear, gramps.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_4:
# 571 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Good!\p"
	.string "Now, before I was interrupted...\p"
	.string "Wait, what was I going to do?\p"
	.string "...Oh yes!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_5:
# 592 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Here, {PLAYER}, a Pokedex and\n"
	.string "Pokeballs!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_6:
# 594 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained a Pokedex!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_7:
# 598 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained Poke Balls!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_8:
# 603 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, your Bag is full!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_9:
# 613 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: And for you too, {RIVAL}!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_10:
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Now, since you both signed up\n"
	.string "for the Gym challenge, your first\l"
	.string "gym shall be in Pewter City.\p"
	.string "It's a straightforward path;\p"
	.string "just head north past Viridian\n"
	.string "and the forest and you'll be\l"
	.string "at the city.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_11:
# 629 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Kids, your journey will not\n"
	.string "be easy.\p"
	.string "But keep your determination,\n"
	.string "and always treat your Poke-$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_12:
# 638 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Yeah, yeah, save the\n"
	.string "mushy stuff, gramps!\p"
	.string "I'll prove that I'm the\n"
	.string "strongest trainer in Kanto!\p"
	.string "No, in all of Tohjo!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_13:
# 652 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Watch, {PLAYER}, I'll always\n"
	.string "be\n"
	.string "one step ahead of you!\p"
	.string "Next time we meet, victory will be a\n"
	.string "guarantee! Just watch!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_14:
# 670 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Ugh, that boy...\p"
	.string "Well, {PLAYER}, I wish you luck!\p"
	.string "Oh yes, you might want to talk to\n"
	.string "everyone in town before leaving.\p"
	.string "It would be a nice gesture after all.$"

PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0:
# 683 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Temperorary lines.$"

Text_RivalVictory::
# 520 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to win!$"
