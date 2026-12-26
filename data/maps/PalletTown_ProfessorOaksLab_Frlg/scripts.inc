PalletTown_ProfessorOaksLab_Frlg_MapScripts::
# 2 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PalletTown_ProfessorOaksLab_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PalletTown_ProfessorOaksLab_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	map_script_2 VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 0, PalletTown_ProfessorOaksLab_ChooseStarterScene
	.2byte 0


PalletTown_ProfessorOaksLab_EventScript_Rival::
# 8 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 9 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0
# 18 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide1::
# 23 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 24 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide1_Text_0
# 36 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide2::
# 41 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 42 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide2_Text_0
# 52 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Aide3::
# 57 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 58 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Aide3_Text_0
# 66 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_Eevee::
# 71 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 72 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0
# 73 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_ChooseStarterScene::
# 78 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 79 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 80 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
# 81 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0
# 84 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 85 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	removeobject LOCALID_OAKS_LAB_PROF_OAK
# 86 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectxyperm LOCALID_OAKS_LAB_PROF_OAK, 6, 3
# 87 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_OAKS_LAB_PROF_OAK, MOVEMENT_TYPE_FACE_DOWN
# 88 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 89 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1
# 92 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 93 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 94 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 95 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_DONT_TRANSITION_MUSIC
# 96 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	savebgm MUS_DUMMY
# 97 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	fadedefaultbgm
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0
# 100 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 101 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 60
# 102 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1
# 118 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 119 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	delay 30
# 120 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2
# 123 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 124 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_2
# 126 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3
# 129 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 2
# 130 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end


PalletTown_ProfessorOaksLab_EventScript_BirchCase::
# 135 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PalletTown_ProfessorOaksLab_EventScript_BirchCase_2
# 144 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	callnative StartNewPokeballCaseUI
# 145 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitstate
# 146 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
PalletTown_ProfessorOaksLab_EventScript_BirchCase_1:
	end

PalletTown_ProfessorOaksLab_EventScript_BirchCase_2:
# 137 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0
# 140 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	goto PalletTown_ProfessorOaksLab_EventScript_BirchCase_1


PalletTown_ProfessorOaksLab_EventScript_RivalStarter::
# 152 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 153 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 154 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0
# 158 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 159 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1
# 163 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2
# 167 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0
# 170 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 172 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 173 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 174 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3
# 176 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 177 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 178 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4
# 180 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 181 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
# 182 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1:
# 185 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	releaseall
	end

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_3:
# 175 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_4:
# 179 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_5:
# 183 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalStarter_1


PalletTown_ProfessorOaksLab_EventScript_RivalCharmander::
# 190 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 191 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0
# 192 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur::
# 197 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 198 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0
# 199 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle::
# 204 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 205 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0
# 206 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	end


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight::
# 211 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 212 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 213 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 216 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 219 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 222 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 223 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 226 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 231 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 232 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3
# 236 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 237 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 238 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 239 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 241 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 242 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 243 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3
# 245 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 246 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 247 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4
# 249 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 250 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
# 251 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1:
# 254 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_3:
# 244 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_4:
# 248 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_5:
# 252 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid::
# 259 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 260 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 261 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 264 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 267 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 268 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 270 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 271 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 274 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 277 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 279 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 280 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0
# 284 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 285 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 286 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 287 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 289 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 290 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 291 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3
# 293 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 294 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 295 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4
# 297 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 298 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
# 299 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1:
# 302 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_3:
# 292 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_4:
# 296 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_5:
# 300 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft::
# 306 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lock
# 307 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 308 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 311 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1
# 314 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 315 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0
# 317 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 318 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2
# 321 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_PROF_OAK, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0
# 324 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1
# 326 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	applymovement LOCALID_OAKS_LAB_RIVAL, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0
# 331 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	waitmovement 0
# 332 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2
# 333 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
# 334 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	switch VAR_STARTER_MON
# 336 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 0, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 337 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 3, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 338 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 6, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3
# 340 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 1, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 341 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 4, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 342 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 7, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4
# 344 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 2, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 345 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 5, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
# 346 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	case 8, PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1:
# 349 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	release
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_3:
# 339 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_4:
# 343 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_5:
# 347 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_1


PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander::
# 353 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 354 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_CHARMANDER, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 355 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 356 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 357 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1
# 363 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_1:
# 359 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_Text_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur::
# 368 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 369 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_BULBASAUR, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 370 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 371 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 372 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1
# 378 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleBulbasaur_1:
# 374 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_Text_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle::
# 383 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	setflag FLAG_NO_WHITEOUT
# 384 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_OAKS_LAB_SQUIRTLE, PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0
# 385 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	clearflag FLAG_NO_WHITEOUT
# 386 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	special HealPlayerParty
# 387 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1
# 393 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory
	return

PalletTown_ProfessorOaksLab_EventScript_RivalBattleSquirtle_1:
# 389 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	goto PalletTown_ProfessorOaksLab_Text_RivalDefeat
	return


PalletTown_ProfessorOaksLab_EventScript_RivalBattleVictory::
	return


PalletTown_ProfessorOaksLab_Text_RivalDefeat::
	return


PalletTown_ProfessorOaksLab_OakPokedex::
# 406 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	lockall
# 407 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	msgbox PalletTown_ProfessorOaksLab_OakPokedex_Text_0
# 409 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	closemessage
	return


PalletTown_ProfessorOaksLab_EventScript_RivalLeaves::
	return


PalletTown_ProfessorOaksLab_EventScript_OakTalkToTown::
	return


# 81 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_0:
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 82 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 89 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_1:
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
# 90 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_up
	step_end

# 120 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_ChooseStarterScene_Movement_2:
# 121 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
# 121 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_in_place_up
	step_end

# 154 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_0:
# 155 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 156 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 156 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 156 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
	step_end

# 159 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_1:
# 160 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 161 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_left
	step_end

# 163 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Movement_2:
# 164 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_right
# 165 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 213 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_0:
# 214 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_down
	step_end

# 216 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_1:
# 217 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_up
	step_end

# 223 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_2:
# 224 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	face_right
	step_end

# 232 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Movement_3:
# 233 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 233 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 234 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 234 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 280 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerMid_Movement_0:
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 281 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 282 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 282 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

# 327 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerLeft_Movement_0:
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 328 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_left
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
# 329 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	walk_down
	step_end

PalletTown_ProfessorOaksLab_EventScript_Rival_Text_0:
# 9 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 24 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 42 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 58 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oh, {PLAYER}!\p"
	.string "I just heard about how\n"
	.string "some abilities had new effects!\p"
	.string "For example, Fairy Aura not only\n"
	.string "boosts Fairy attacks, it decreases\l"
	.string "hits from Bug and Poison moves!\p"
	.string "Check out to see which abilities\n"
	.string "have changed!$"

PalletTown_ProfessorOaksLab_EventScript_Eevee_Text_0:
# 72 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Eevee: Vii vi viiii!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_0:
# 98 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Gramps!\n"
	.string "I'm fed up with waiting!$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_1:
# 102 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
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
# 124 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Gramps! No fair!\n"
	.string "What about me?$"

PalletTown_ProfessorOaksLab_ChooseStarterScene_Text_3:
# 126 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "OAK: Be patient, {RIVAL}.\p"
	.string "{PLAYER} has waited as long as\n"
	.string "you have. Have some generosity.$"

PalletTown_ProfessorOaksLab_EventScript_BirchCase_Text_0:
# 137 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "The other Pokeballs are\n"
	.string "inside the case.\p"
	.string "No need to be greedy!$"

PalletTown_ProfessorOaksLab_EventScript_RivalStarter_Text_0:
# 168 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Finally!\p"
	.string "I'll take this one!$"

PalletTown_ProfessorOaksLab_EventScript_RivalCharmander_Text_0:
# 191 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Charmander!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBulbasaur_Text_0:
# 198 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Bulbasaur!$"

PalletTown_ProfessorOaksLab_EventScript_RivalSquirtle_Text_0:
# 205 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL} obtained a Squirtle!$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_0:
# 220 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! Where are you going?!\p"
	.string "I need to test my new Pokemon!\p"
	.string "$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_1:
# 229 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: {RIVAL}, you'll have your\n"
	.string "chance\n"
	.string "to battle soon, so-$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleTriggerRight_Text_2:
# 237 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: Wait, {RIVAL}, what are you-?$"

PalletTown_ProfessorOaksLab_EventScript_RivalBattleCharmander_Text_0:
# 354 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "{RIVAL}: NO! You weren't supposed to\n"
	.string "win!$"

PalletTown_ProfessorOaksLab_OakPokedex_Text_0:
# 407 "data/maps/PalletTown_ProfessorOaksLab_Frlg/scripts.pory"
	.string "Oak: BOTH OF YOU, GET\n"
	.string "OVER HERE, NOW!!!$"
