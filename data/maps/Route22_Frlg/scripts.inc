# 1 "data/maps/Route22_Frlg/scripts.pory"

# 2 "data/maps/Route22_Frlg/scripts.pory"
Route22_Frlg_MapScripts::
# 3 "data/maps/Route22_Frlg/scripts.pory"
	.byte 0
# 4 "data/maps/Route22_Frlg/scripts.pory"

# 5 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalTriggerTop::
# 6 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 7 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 0
# 8 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_EarlyRival
# 9 "data/maps/Route22_Frlg/scripts.pory"
	end
# 10 "data/maps/Route22_Frlg/scripts.pory"

# 11 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalTriggerMid::
# 12 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 13 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 14 "data/maps/Route22_Frlg/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 15 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_EarlyRival
# 16 "data/maps/Route22_Frlg/scripts.pory"
	end
# 17 "data/maps/Route22_Frlg/scripts.pory"

# 18 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalTriggerBottom::
# 19 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 20 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 21 "data/maps/Route22_Frlg/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 22 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_EarlyRival
# 23 "data/maps/Route22_Frlg/scripts.pory"
	end
# 24 "data/maps/Route22_Frlg/scripts.pory"

# 25 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRival::
# 26 "data/maps/Route22_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 27 "data/maps/Route22_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
# 28 "data/maps/Route22_Frlg/scripts.pory"
	addobject LOCALID_ROUTE22_RIVAL
# 29 "data/maps/Route22_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 0, 1, Route22_EventScript_EarlyRivalApproach
# 30 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_EarlyRivalApproachBottom
# 31 "data/maps/Route22_Frlg/scripts.pory"
	delay 6
# 32 "data/maps/Route22_Frlg/scripts.pory"
	msgbox Route22_Text_EarlyRivalIntro
# 33 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, Route22_EventScript_EarlyRivalSquirtle
# 34 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, Route22_EventScript_EarlyRivalBulbasaur
# 35 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, Route22_EventScript_EarlyRivalCharmander
# 36 "data/maps/Route22_Frlg/scripts.pory"
	msgbox Route22_Text_EarlyRivalPostBattle
# 37 "data/maps/Route22_Frlg/scripts.pory"
	closemessage
# 38 "data/maps/Route22_Frlg/scripts.pory"
	delay 10
# 39 "data/maps/Route22_Frlg/scripts.pory"
	playbgm MUS_RG_RIVAL_EXIT, 0
# 40 "data/maps/Route22_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 0, 1, Route22_EventScript_EarlyRivalExit
# 41 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_EarlyRivalExitBottom
# 42 "data/maps/Route22_Frlg/scripts.pory"
	fadedefaultbgm
# 43 "data/maps/Route22_Frlg/scripts.pory"
	removeobject LOCALID_ROUTE22_RIVAL
# 44 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE22, 2
# 45 "data/maps/Route22_Frlg/scripts.pory"
	releaseall
# 46 "data/maps/Route22_Frlg/scripts.pory"
	end
# 47 "data/maps/Route22_Frlg/scripts.pory"

# 48 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalApproach::
# 49 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproach
# 50 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 51 "data/maps/Route22_Frlg/scripts.pory"
	return
# 52 "data/maps/Route22_Frlg/scripts.pory"

# 53 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalApproachBottom::
# 54 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproachBottom
# 55 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route22_Movement_PlayerFaceRival
# 56 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 57 "data/maps/Route22_Frlg/scripts.pory"
	return
# 58 "data/maps/Route22_Frlg/scripts.pory"

# 59 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalSquirtle::
# 60 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_SQUIRTLE, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
# 61 "data/maps/Route22_Frlg/scripts.pory"
	return
# 62 "data/maps/Route22_Frlg/scripts.pory"

# 63 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalBulbasaur::
# 64 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_BULBASAUR, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
# 65 "data/maps/Route22_Frlg/scripts.pory"
	return
# 66 "data/maps/Route22_Frlg/scripts.pory"

# 67 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalCharmander::
# 68 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_CHARMANDER, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
# 69 "data/maps/Route22_Frlg/scripts.pory"
	return
# 70 "data/maps/Route22_Frlg/scripts.pory"

# 71 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalExit::
# 72 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_EarlyRivalExit
# 73 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 74 "data/maps/Route22_Frlg/scripts.pory"
	return
# 75 "data/maps/Route22_Frlg/scripts.pory"

# 76 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_EarlyRivalExitBottom::
# 77 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_EarlyRivalExitBottom
# 78 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 79 "data/maps/Route22_Frlg/scripts.pory"
	return
# 80 "data/maps/Route22_Frlg/scripts.pory"

# 81 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_UnusedRivalExit:: @ 8
# 82 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 83 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 84 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 85 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 86 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 87 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 88 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 89 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 90 "data/maps/Route22_Frlg/scripts.pory"

# 91 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_EarlyRivalExit::
# 92 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 93 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 94 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 96 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 97 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 99 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 100 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 101 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 102 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 103 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 104 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 105 "data/maps/Route22_Frlg/scripts.pory"

# 106 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_EarlyRivalExitBottom::
# 107 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 108 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 109 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 110 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 111 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 112 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 113 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 114 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 115 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 116 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 117 "data/maps/Route22_Frlg/scripts.pory"
	walk_down
# 118 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 119 "data/maps/Route22_Frlg/scripts.pory"

# 120 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_RivalApproach::
# 121 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 122 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 123 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 124 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 125 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 126 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 127 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 128 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 129 "data/maps/Route22_Frlg/scripts.pory"

# 130 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_RivalApproachBottom::
# 131 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 132 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 133 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 134 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 135 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 136 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 137 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 138 "data/maps/Route22_Frlg/scripts.pory"
	walk_right
# 139 "data/maps/Route22_Frlg/scripts.pory"
	walk_in_place_faster_down
# 140 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 141 "data/maps/Route22_Frlg/scripts.pory"

# 142 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_PlayerFaceRival::
# 143 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 144 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 145 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 146 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 147 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 148 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 149 "data/maps/Route22_Frlg/scripts.pory"
	delay_16
# 150 "data/maps/Route22_Frlg/scripts.pory"
	delay_8
# 151 "data/maps/Route22_Frlg/scripts.pory"
	walk_in_place_faster_up
# 152 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 153 "data/maps/Route22_Frlg/scripts.pory"

# 154 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalTriggerTop::
# 155 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 156 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 0
# 157 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_LateRival
# 158 "data/maps/Route22_Frlg/scripts.pory"
	end
# 159 "data/maps/Route22_Frlg/scripts.pory"

# 160 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalTriggerMid::
# 161 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 162 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 163 "data/maps/Route22_Frlg/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 164 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_LateRival
# 165 "data/maps/Route22_Frlg/scripts.pory"
	end
# 166 "data/maps/Route22_Frlg/scripts.pory"

# 167 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalTriggerBottom::
# 168 "data/maps/Route22_Frlg/scripts.pory"
	lockall
# 169 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 170 "data/maps/Route22_Frlg/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 171 "data/maps/Route22_Frlg/scripts.pory"
	goto Route22_EventScript_LateRival
# 172 "data/maps/Route22_Frlg/scripts.pory"
	end
# 173 "data/maps/Route22_Frlg/scripts.pory"

# 174 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRival::
# 175 "data/maps/Route22_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 176 "data/maps/Route22_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
# 177 "data/maps/Route22_Frlg/scripts.pory"
	addobject LOCALID_ROUTE22_RIVAL
# 178 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, Route22_EventScript_LateRivalApproach
# 179 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, Route22_EventScript_LateRivalApproach
# 180 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_LateRivalApproachBottom
# 181 "data/maps/Route22_Frlg/scripts.pory"
	msgbox Route22_Text_LateRivalIntro
# 182 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_ROUTE22_RIVAL
# 183 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, Route22_EventScript_LateRivalSquirtle
# 184 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, Route22_EventScript_LateRivalBulbasaur
# 185 "data/maps/Route22_Frlg/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, Route22_EventScript_LateRivalCharmander
# 186 "data/maps/Route22_Frlg/scripts.pory"
	msgbox Route22_Text_LateRivalPostBattle
# 187 "data/maps/Route22_Frlg/scripts.pory"
	closemessage
# 188 "data/maps/Route22_Frlg/scripts.pory"
	delay 10
# 189 "data/maps/Route22_Frlg/scripts.pory"
	playbgm MUS_RG_RIVAL_EXIT, 0
# 190 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_LateRivalExit
# 191 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 192 "data/maps/Route22_Frlg/scripts.pory"
	fadedefaultbgm
# 193 "data/maps/Route22_Frlg/scripts.pory"
	removeobject LOCALID_ROUTE22_RIVAL
# 194 "data/maps/Route22_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE22, 4
# 195 "data/maps/Route22_Frlg/scripts.pory"
	releaseall
# 196 "data/maps/Route22_Frlg/scripts.pory"
	end
# 197 "data/maps/Route22_Frlg/scripts.pory"

# 198 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalApproach::
# 199 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproach
# 200 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 201 "data/maps/Route22_Frlg/scripts.pory"
	return
# 202 "data/maps/Route22_Frlg/scripts.pory"

# 203 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalApproachBottom::
# 204 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproachBottom
# 205 "data/maps/Route22_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route22_Movement_PlayerFaceRival
# 206 "data/maps/Route22_Frlg/scripts.pory"
	waitmovement 0
# 207 "data/maps/Route22_Frlg/scripts.pory"
	return
# 208 "data/maps/Route22_Frlg/scripts.pory"

# 209 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalSquirtle::
# 210 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_SQUIRTLE, Route22_Text_LateRivalDefeat
# 211 "data/maps/Route22_Frlg/scripts.pory"
	return
# 212 "data/maps/Route22_Frlg/scripts.pory"

# 213 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalBulbasaur::
# 214 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_BULBASAUR, Route22_Text_LateRivalDefeat
# 215 "data/maps/Route22_Frlg/scripts.pory"
	return
# 216 "data/maps/Route22_Frlg/scripts.pory"

# 217 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LateRivalCharmander::
# 218 "data/maps/Route22_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_CHARMANDER, Route22_Text_LateRivalDefeat
# 219 "data/maps/Route22_Frlg/scripts.pory"
	return
# 220 "data/maps/Route22_Frlg/scripts.pory"

# 221 "data/maps/Route22_Frlg/scripts.pory"
Route22_Movement_LateRivalExit::
# 222 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 223 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 224 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 225 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 226 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 227 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 228 "data/maps/Route22_Frlg/scripts.pory"
	walk_left
# 229 "data/maps/Route22_Frlg/scripts.pory"
	step_end
# 230 "data/maps/Route22_Frlg/scripts.pory"

# 231 "data/maps/Route22_Frlg/scripts.pory"
Route22_EventScript_LeagueGateSign::
# 232 "data/maps/Route22_Frlg/scripts.pory"
	msgbox Route22_Text_LeagueGateSign, MSGBOX_SIGN
# 233 "data/maps/Route22_Frlg/scripts.pory"
	end
# 234 "data/maps/Route22_Frlg/scripts.pory"

# 235 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_EarlyRivalIntro::
# 236 "data/maps/Route22_Frlg/scripts.pory"
	.string "{RIVAL}: Hey! {PLAYER}!\p"
# 237 "data/maps/Route22_Frlg/scripts.pory"
	.string "You're off to the POKéMON LEAGUE?\n"
# 238 "data/maps/Route22_Frlg/scripts.pory"
	.string "Forget about it!\p"
# 239 "data/maps/Route22_Frlg/scripts.pory"
	.string "You probably don't have any\n"
# 240 "data/maps/Route22_Frlg/scripts.pory"
	.string "BADGES, do you?\p"
# 241 "data/maps/Route22_Frlg/scripts.pory"
	.string "The guard won't let you through\n"
# 242 "data/maps/Route22_Frlg/scripts.pory"
	.string "without them.\p"
# 243 "data/maps/Route22_Frlg/scripts.pory"
	.string "By the way, did your POKéMON get\n"
# 244 "data/maps/Route22_Frlg/scripts.pory"
	.string "any stronger?$"
# 245 "data/maps/Route22_Frlg/scripts.pory"

# 246 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_EarlyRivalDefeat::
# 247 "data/maps/Route22_Frlg/scripts.pory"
	.string "Awww!\n"
# 248 "data/maps/Route22_Frlg/scripts.pory"
	.string "You just lucked out!$"
# 249 "data/maps/Route22_Frlg/scripts.pory"

# 250 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_EarlyRivalPostBattle::
# 251 "data/maps/Route22_Frlg/scripts.pory"
	.string "I heard the POKéMON LEAGUE is\n"
# 252 "data/maps/Route22_Frlg/scripts.pory"
	.string "crawling with tough TRAINERS.\p"
# 253 "data/maps/Route22_Frlg/scripts.pory"
	.string "I have to figure out how to get\n"
# 254 "data/maps/Route22_Frlg/scripts.pory"
	.string "past them.\p"
# 255 "data/maps/Route22_Frlg/scripts.pory"
	.string "You should quit dawdling and get a\n"
# 256 "data/maps/Route22_Frlg/scripts.pory"
	.string "move on!$"
# 257 "data/maps/Route22_Frlg/scripts.pory"

# 258 "data/maps/Route22_Frlg/scripts.pory"
@ Translated in RB as "{RIVAL}: What? Why do I have 2 POKéMON? You should catch some more too!"
# 259 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_RivalShouldCatchSomeMons::
# 260 "data/maps/Route22_Frlg/scripts.pory"
	.string "{RIVAL}“なんだ？\n"
# 261 "data/maps/Route22_Frlg/scripts.pory"
	.string "ポケモン　2ひきも\l"
# 262 "data/maps/Route22_Frlg/scripts.pory"
	.string "もってるの　なぜか　だって？\p"
# 263 "data/maps/Route22_Frlg/scripts.pory"
	.string "おまえも\n"
# 264 "data/maps/Route22_Frlg/scripts.pory"
	.string "つかまえれば　いい　じゃん！$"
# 265 "data/maps/Route22_Frlg/scripts.pory"

# 266 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_LateRivalIntro::
# 267 "data/maps/Route22_Frlg/scripts.pory"
	.string "{RIVAL}: What? {PLAYER}!\n"
# 268 "data/maps/Route22_Frlg/scripts.pory"
	.string "What a surprise to see you here!\p"
# 269 "data/maps/Route22_Frlg/scripts.pory"
	.string "So you're going to the POKéMON\n"
# 270 "data/maps/Route22_Frlg/scripts.pory"
	.string "LEAGUE?\p"
# 271 "data/maps/Route22_Frlg/scripts.pory"
	.string "You collected all the BADGES, too?\n"
# 272 "data/maps/Route22_Frlg/scripts.pory"
	.string "That's cool!\p"
# 273 "data/maps/Route22_Frlg/scripts.pory"
	.string "Then I'll whip you, {PLAYER}, as a\n"
# 274 "data/maps/Route22_Frlg/scripts.pory"
	.string "warm-up for the POKéMON LEAGUE!\p"
# 275 "data/maps/Route22_Frlg/scripts.pory"
	.string "Come on!$"
# 276 "data/maps/Route22_Frlg/scripts.pory"

# 277 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_LateRivalDefeat::
# 278 "data/maps/Route22_Frlg/scripts.pory"
	.string "What!?\p"
# 279 "data/maps/Route22_Frlg/scripts.pory"
	.string "I was just careless, you!$"
# 280 "data/maps/Route22_Frlg/scripts.pory"

# 281 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_LateRivalPostBattle::
# 282 "data/maps/Route22_Frlg/scripts.pory"
	.string "That loosened me up.\n"
# 283 "data/maps/Route22_Frlg/scripts.pory"
	.string "I'm ready for the POKéMON LEAGUE!\p"
# 284 "data/maps/Route22_Frlg/scripts.pory"
	.string "{PLAYER}, you need more practice.\p"
# 285 "data/maps/Route22_Frlg/scripts.pory"
	.string "But hey, you know that!\n"
# 286 "data/maps/Route22_Frlg/scripts.pory"
	.string "I'm out of here. Smell ya!$"
# 287 "data/maps/Route22_Frlg/scripts.pory"

# 288 "data/maps/Route22_Frlg/scripts.pory"
@ Translated in RB as "{RIVAL}: Hahaha! {PLAYER}! That's your best? You're nowhere near as good as me, pal! Go train some more! You loser!"
# 289 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_LateRivalVictory::
# 290 "data/maps/Route22_Frlg/scripts.pory"
	.string "{RIVAL}“ひゃははッ　{PLAYER}ー！\n"
# 291 "data/maps/Route22_Frlg/scripts.pory"
	.string "それで　がんばってるのかよ！\l"
# 292 "data/maps/Route22_Frlg/scripts.pory"
	.string "おれの　さいのうに　くらべりゃ\l"
# 293 "data/maps/Route22_Frlg/scripts.pory"
	.string "{PLAYER}は　まだまだ　だな！\p"
# 294 "data/maps/Route22_Frlg/scripts.pory"
	.string "もっと　れんしゅう　こいよ！\n"
# 295 "data/maps/Route22_Frlg/scripts.pory"
	.string "あははーッ！$"
# 296 "data/maps/Route22_Frlg/scripts.pory"

# 297 "data/maps/Route22_Frlg/scripts.pory"
Route22_Text_LeagueGateSign::
# 298 "data/maps/Route22_Frlg/scripts.pory"
	.string "POKéMON LEAGUE\n"
# 299 "data/maps/Route22_Frlg/scripts.pory"
	.string "Front Gate$"
