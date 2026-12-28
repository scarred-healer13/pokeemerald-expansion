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
	msgbox PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0
# 29 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide1::
# 34 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 35 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0
# 47 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide2::
# 52 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 53 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide2_Text_0
# 63 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide3::
# 68 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 69 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide3_Text_0
# 77 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Eevee::
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 83 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0
# 84 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Computer::
# 89 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0
# 93 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Pokedex::
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 99 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0
# 102 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_LeftSign::
# 107 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 108 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0
# 112 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RightSign::
# 117 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 118 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0
# 122 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_ChooseStarterScene::
# 127 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 128 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 129 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0
# 132 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 133 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_PROF_OAK
# 134 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 3
# 135 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_DOWN
# 136 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 137 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1
# 140 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 141 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 142 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 143 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
# 144 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_DUMMY
# 145 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	fadedefaultbgm
# 146 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0
# 148 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 149 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 60
# 150 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1
# 166 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 167 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 171 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2
# 174 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3
# 177 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end


PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger::
# 182 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 183 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 184 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0
# 186 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 187 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0
# 190 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 191 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCase::
# 196 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_BirchCase_2
# 205 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	callnative StartNewPokeballCaseUI
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitstate
# 207 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
PalletTown_ProfessorOaksLab_EventScript_BirchCase_1:
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCase_2:
# 198 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0
# 201 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCase_1


PalletTown_ProfessorOaksLab_EventScript_RivalStarter::
# 213 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 214 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 215 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1
# 224 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2
# 228 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 233 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 234 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 235 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 237 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 238 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 239 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 242 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 243 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1:
# 246 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3:
# 236 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4:
# 240 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5:
# 244 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalCharmander::
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 252 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0
# 253 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur::
# 258 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 259 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0
# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle::
# 265 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 266 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0
# 267 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight::
# 272 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 273 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 274 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 280 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 283 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 284 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 287 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 290 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 292 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 293 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 297 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 298 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 299 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 300 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 303 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 304 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 306 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 307 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 308 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 310 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 311 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 312 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1:
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3:
# 305 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4:
# 309 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5:
# 313 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid::
# 320 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 321 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 322 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 325 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 331 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 332 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 335 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 338 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 340 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 341 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0
# 345 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 346 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 347 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 348 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 350 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 351 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 352 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 354 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 355 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 356 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 358 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 359 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 360 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1:
# 363 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3:
# 353 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4:
# 357 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5:
# 361 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft::
# 367 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 369 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 372 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 375 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 376 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 378 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 379 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 382 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 385 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 387 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 388 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0
# 392 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 393 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 394 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 395 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 397 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 398 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 399 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 401 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 402 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 403 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 405 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 406 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 407 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1:
# 410 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3:
# 400 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4:
# 404 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5:
# 408 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander::
# 414 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 415 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_CHARMANDER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 416 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 417 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 418 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1
# 424 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1:
# 420 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur::
# 429 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 430 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_BULBASAUR, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 431 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 432 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 433 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1
# 439 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1:
# 435 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle::
# 444 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 445 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_SQUIRTLE, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 446 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 447 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 448 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1
# 454 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1:
# 450 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory::
# 459 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 460 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0
# 462 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 463 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalDefeat::
# 468 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 469 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0
# 472 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 473 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_OakPokedex::
# 482 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 483 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_0
# 485 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 486 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 487 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 491 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	playse SE_PIN
# 492 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_0
# 496 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 497 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_1
# 502 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 503 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_2
# 506 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 507 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_1
# 514 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 515 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 518 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 519 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 520 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_2
# 521 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 522 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 525 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 526 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_3
# 527 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_4
# 532 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 533 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_4
# 538 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 539 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_5
# 543 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 544 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_6
# 548 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 549 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_5
# 550 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_6
# 552 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 553 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 554 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_GOT_POKEBALLS_FROM_OAK, PalletTown_ProfessorOaksLab_OakPokedex_2
# 557 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
# 558 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 559 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PalletTown_ProfessorOaksLab_OakPokedex_5
# 562 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_GOT_POKEBALLS_FROM_OAK
PalletTown_ProfessorOaksLab_OakPokedex_1:
# 565 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_7
# 569 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_9
# 571 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 572 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_OakPokedex_Movement_8
# 576 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 577 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_10
# 584 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 585 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 586 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_11
# 590 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 591 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 594 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 595 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_12
# 600 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 601 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 604 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 605 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_OakPokedex_Movement_3
# 608 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 609 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_13
# 613 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 614 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_OakPokedex_Movement_9
# 617 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 620 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 621 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_HIDE_RIVAL_IN_LAB
# 622 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 623 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 626 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 627 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_14
# 632 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 633 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_OakPokedex_2:
# 555 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_7, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1

PalletTown_ProfessorOaksLab_OakPokedex_5:
# 560 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_8, MSGBOX_DEFAULT
	goto PalletTown_ProfessorOaksLab_OakPokedex_1


PalletTown_ProfessorOaksLab_EventScript_ProfOak::
# 638 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 639 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0
# 640 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 641 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


# 129 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0:
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 137 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1:
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 138 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2:
# 169 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
# 169 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
	step_end

# 187 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Movement_0:
# 188 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 215 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0:
# 216 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
	step_end

# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1:
# 221 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 222 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 224 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2:
# 225 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 226 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 274 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0:
# 275 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1:
# 278 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 284 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2:
# 285 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_right
	step_end

# 293 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3:
# 294 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 294 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 295 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 295 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 341 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0:
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 343 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 343 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 388 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0:
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 390 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 390 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 487 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_0:
# 488 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
# 489 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	emote_exclamation_mark
	step_end

# 497 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_1:
# 498 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 498 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 498 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 499 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 500 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 503 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_2:
# 504 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 504 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 504 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 504 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 515 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_3:
# 516 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 533 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_4:
# 534 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 535 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 536 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 539 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_5:
# 540 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 541 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 544 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_6:
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 545 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 546 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 565 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_7:
# 566 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 567 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 572 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_8:
# 573 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 574 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 614 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_OakPokedex_Movement_9:
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 615 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0:
# 20 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 35 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 53 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 69 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, {PLAYER}!\p"
	.string "I just heard about how\n"
	.string "some abilities had new effects!\p"
	.string "For example, Fairy Aura not only\n"
	.string "boosts Fairy attacks, it decreases\l"
	.string "hits from Bug and Poison moves!\p"
	.string "Check out to see which abilities\n"
	.string "have changed!$"

PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0:
# 83 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Eevee: Vii vi viiii!$"

PalletTown_ProfessorOaksLab_EventScript_Computer_Text_0:
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a computer filled with various\n"
	.string "documents about Pokemon research.\p"
	.string "Better leave it alone.$"

PalletTown_ProfessorOaksLab_EventScript_Pokedex_Text_0:
# 99 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "It's a pair of high tech Pokedexes!\p"
	.string "You should wait until the Professor\n"
	.string "comes back to get one.$"

PalletTown_ProfessorOaksLab_EventScript_LeftSign_Text_0:
# 108 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The Tohjo Annual Gym Challenge.\p"
	.string "Sponsered by Professor Samuel Oak,\n"
	.string "Professor Benjamin Elm, and Gym\l"
	.string "Leader Giovanni.$"

PalletTown_ProfessorOaksLab_EventScript_RightSign_Text_0:
# 118 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Watch for Team Rocket!\p"
	.string "Report any suspicious activity\n"
	.string "to your local ranger guild or\l"
	.string "authority figure, like Gym Leader.$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0:
# 146 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Gramps!\n"
	.string "I'm fed up with waiting!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1:
# 150 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Gramps! No fair!\n"
	.string "What about me?$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3:
# 174 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: Be patient, {RIVAL}.\p"
	.string "{PLAYER} has waited as long as\n"
	.string "you have. Have some generosity.$"

PalletTown_ProfessorOaksLab_EventScript_LeaveStarterSceneTrigger_Text_0:
# 184 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {PLAYER}, don't leave yet!\p"
	.string "You still need to pick your Pokemon!$"

PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0:
# 198 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The other Pokeballs are\n"
	.string "inside the case.\p"
	.string "No need to be greedy!$"

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0:
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Finally!\p"
	.string "I'll take this one!$"

PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0:
# 252 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Charmander!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0:
# 259 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Bulbasaur!$"

PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0:
# 266 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Squirtle!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0:
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Where are you going?!\p"
	.string "I need to test my new Pokemon!\p"
	.string "$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1:
# 290 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: {RIVAL}, you'll have your\n"
	.string "chance\n"
	.string "to battle soon, so-$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2:
# 298 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {RIVAL}, what are you-?$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0:
# 415 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to\n"
	.string "win!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory_Text_0:
# 460 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hah! I knew I would beat\n"
	.string "you!\p"
	.string "This Pokemon was the perfect choice!$"

PalletTown_ProfessorOaksLab_EventScript_RivalDefeat_Text_0:
# 469 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: That's not fair!\p"
	.string "You obviously chose the better Pok-\n"
	.string "emon, you cheater!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_0:
# 483 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: BOTH OF YOU, GET\n"
	.string "OVER HERE, NOW!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_1:
# 507 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: That was incredibly\n"
	.string "immature of you, {RIVAL}.\p"
	.string "There is always a time and\n"
	.string "place for a battle.\p"
	.string "I worked hard to sign you\n"
	.string "up as a trainer, please\l"
	.string "don't make me regret it.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_2:
# 520 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Do you understand, {RIVAL}?$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_3:
# 526 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Crystal clear, gramps.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_4:
# 528 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Good!\p"
	.string "Now, before I was interrupted...\p"
	.string "Wait, what was I going to do?\p"
	.string "...Oh yes!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_5:
# 549 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Here, {PLAYER}, a Pokedex and\n"
	.string "Pokeballs!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_6:
# 551 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained a Pokedex!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_7:
# 555 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{PLAYER} obtained Poke Balls!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_8:
# 560 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, your Bag is full!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_9:
# 570 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: And for you too, {RIVAL}!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_10:
# 577 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Now, since you both signed up\n"
	.string "for the Gym challenge, your first\l"
	.string "gym shall be in Pewter City.\p"
	.string "It's a straightforward path;\p"
	.string "just head north past Viridian\n"
	.string "and the forest and you'll be\l"
	.string "at the city.$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_11:
# 586 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Kids, your journey will not\n"
	.string "be easy.\p"
	.string "But keep your determination,\n"
	.string "and always treat your Poke-$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_12:
# 595 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Yeah, yeah, save the\n"
	.string "mushy stuff, gramps!\p"
	.string "I'll prove that I'm the\n"
	.string "strongest trainer in Kanto!\p"
	.string "No, in all of Tohjo!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_13:
# 609 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Watch, {PLAYER}, I'll always\n"
	.string "be\n"
	.string "one step ahead of you!\p"
	.string "Next time we meet, victory will be a\n"
	.string "guarantee! Just watch!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_14:
# 627 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Ugh, that boy...\p"
	.string "Well, {PLAYER}, I wish you luck!\p"
	.string "Oh yes, you might want to talk to\n"
	.string "everyone in town before leaving.\p"
	.string "It would be a nice gesture after all.$"

PalletTown_ProfessorOaksLab_EventScript_ProfOak_Text_0:
# 639 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Temperorary lines.$"

Text_RivalVictory::
# 477 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to win!$"
