# 1 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 2 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Frlg_MapScripts::
# 3 "data/maps/ThreeIsland_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_OnTransition
# 4 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.byte 0
# 5 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 6 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_OnTransition::
# 7 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_THREE_ISLAND
# 8 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_EventScript_HideAntiBikers
# 9 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_SetAntiBikersMovementAfterBikers
# 10 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 11 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 12 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_HideAntiBikers::
# 13 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setflag FLAG_HIDE_THREE_ISLAND_ANTIBIKERS
# 14 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 15 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 16 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_SetAntiBikersMovementAfterBikers::
# 17 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_THREE_ISLAND_ANTIBIKER1, MOVEMENT_TYPE_LOOK_AROUND
# 18 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setobjectmovementtype LOCALID_THREE_ISLAND_ANTIBIKER2, MOVEMENT_TYPE_LOOK_AROUND
# 19 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 20 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 21 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_Biker::
# 22 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lock
# 23 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 24 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call ThreeIsland_EventScript_BikerArgumentScene
# 25 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 26 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 27 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 28 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_AntiBiker1::
# 29 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lock
# 30 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_set FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER, ThreeIsland_EventScript_AntiBiker1GotFullRestore
# 31 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_GiveFullRestore
# 32 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 0
# 33 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call ThreeIsland_EventScript_BikerArgumentScene
# 34 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 35 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 36 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 37 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_AntiBiker1GotFullRestore::
# 38 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, Common_Movement_FacePlayer
# 39 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 40 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_YouveGotImpressiveMons
# 41 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 42 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 43 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 44 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_GiveFullRestore::
# 45 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, Common_Movement_FacePlayer
# 46 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 47 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_ThankYouOhYourMonGotHurt
# 48 "data/maps/ThreeIsland_Frlg/scripts.pory"
	checkitemspace ITEM_FULL_RESTORE
# 49 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, ThreeIsland_EventScript_NoRoomForFullRestore
# 50 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgreceiveditem ThreeIsland_Text_GivenFullRestore, ITEM_FULL_RESTORE
# 51 "data/maps/ThreeIsland_Frlg/scripts.pory"
	additem ITEM_FULL_RESTORE
# 52 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setflag FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER
# 53 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_YouveGotImpressiveMons
# 54 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 55 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 56 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 57 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_NoRoomForFullRestore::
# 58 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_OhYourBagIsFull
# 59 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 60 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 61 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 62 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BikerArgumentScene::
# 63 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 1, 2, ThreeIsland_EventScript_PlayerFaceLeft
# 64 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
# 65 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 66 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_GoBackToKanto
# 67 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceRight
# 68 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceBiker
# 69 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_SpeakLeft
# 70 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 71 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_BossIsOnHisWay
# 72 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceUp
# 73 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceAntiBiker
# 74 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER2, ThreeIsland_Movement_SpeakRight
# 75 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 76 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_GetOffIslandNow
# 77 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceRight
# 78 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceBiker
# 79 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, ThreeIsland_Movement_SpeakLeft
# 80 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 81 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_WhosGonnaMakeMe
# 82 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 83 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 84 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceUp::
# 85 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 86 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 87 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 88 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 89 "data/maps/ThreeIsland_Frlg/scripts.pory"
@ Unused
# 90 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceDown::
# 91 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 92 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 93 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 94 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 95 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceLeft::
# 96 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 97 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 98 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 99 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 100 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceRight::
# 101 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 102 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 103 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 104 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 105 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceBiker::
# 106 "data/maps/ThreeIsland_Frlg/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 107 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_ge VAR_0x8004, 9, ThreeIsland_EventScript_PlayerFaceUp
# 108 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_PlayerFaceRight
# 109 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 110 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 111 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PlayerFaceAntiBiker::
# 112 "data/maps/ThreeIsland_Frlg/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 113 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_ge VAR_0x8004, 9, ThreeIsland_EventScript_PlayerFaceLeft
# 114 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_PlayerFaceUp
# 115 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 116 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 117 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_AntiBiker2::
# 118 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lock
# 119 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_AntiBiker2BikersGone
# 120 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 121 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call ThreeIsland_EventScript_BikerArgumentScene
# 122 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 123 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 124 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 125 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_AntiBiker2BikersGone::
# 126 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER2, Common_Movement_FacePlayer
# 127 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 128 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_LostelleWentOffTowardsBondBridge
# 129 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 130 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 131 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 132 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BikerBossIntroTrigger::
# 133 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 134 "data/maps/ThreeIsland_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 135 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
# 136 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 137 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_AreYouBossGoBackToKanto
# 138 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_SpeakLeft
# 139 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 140 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_JustGotHerePal
# 141 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
# 142 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 143 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_FollowersRaisingHavoc
# 144 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_SpeakLeft
# 145 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 146 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_OughtToBeThankingUs
# 147 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
# 148 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 149 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_YouCowardsToughInPack
# 150 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_THREE_ISLAND, 3
# 151 "data/maps/ThreeIsland_Frlg/scripts.pory"
	releaseall
# 152 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 153 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 154 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_SpeakLeft::
# 155 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_left
# 156 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 157 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 158 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_SpeakRight::
# 159 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_right
# 160 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 161 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 162 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersTriggerLeft::
# 163 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 164 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 0
# 165 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_BattleBikersScene
# 166 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 167 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 168 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersTriggerMidLeft::
# 169 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 170 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 171 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_BattleBikersScene
# 172 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 173 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 174 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersTriggerMid::
# 175 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 176 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 177 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_BattleBikersScene
# 178 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 179 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 180 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersTriggerMidRight::
# 181 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 182 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 3
# 183 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_BattleBikersScene
# 184 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 185 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 186 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersTriggerRight::
# 187 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lockall
# 188 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 4
# 189 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto ThreeIsland_EventScript_BattleBikersScene
# 190 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 191 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 192 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_BattleBikersScene::
# 193 "data/maps/ThreeIsland_Frlg/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 194 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_WalkInPlaceFasterDown
# 195 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 196 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playse SE_PIN
# 197 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_ExclamationMark
# 198 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 199 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_Delay48
# 200 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 201 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_BikerApproach
# 202 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 203 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_BOY, 0
# 204 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_WannaMakeSomethingOfYourStaring, MSGBOX_YESNO
# 205 "data/maps/ThreeIsland_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ThreeIsland_EventScript_LeaveBikersAlone
# 206 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker1Intro
# 207 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER1
# 208 "data/maps/ThreeIsland_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_BIKER_GOON, ThreeIsland_Text_Biker1Defeat
# 209 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_BikerSpeak
# 210 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 211 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker1PostBattle
# 212 "data/maps/ThreeIsland_Frlg/scripts.pory"
	closemessage
# 213 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER2, ThreeIsland_Movement_BikerApproach
# 214 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 215 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_BOY, 0
# 216 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker2Intro
# 217 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER2
# 218 "data/maps/ThreeIsland_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_BIKER_GOON_2, ThreeIsland_Text_Biker2Defeat
# 219 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER2, ThreeIsland_Movement_BikerSpeak
# 220 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 221 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker2PostBattle
# 222 "data/maps/ThreeIsland_Frlg/scripts.pory"
	closemessage
# 223 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, ThreeIsland_Movement_BikerApproach
# 224 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 225 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_BOY, 0
# 226 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker3Intro
# 227 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER3
# 228 "data/maps/ThreeIsland_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_BIKER_GOON_3, ThreeIsland_Text_Biker3Defeat
# 229 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterLeft
# 230 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 231 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER4, Common_Movement_WalkInPlaceFasterDown
# 232 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER5, Common_Movement_WalkInPlaceFasterDown
# 233 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 234 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Biker3PostBattle
# 235 "data/maps/ThreeIsland_Frlg/scripts.pory"
	closemessage
# 236 "data/maps/ThreeIsland_Frlg/scripts.pory"
	delay 45
# 237 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, ThreeIsland_EventScript_PaxtonApproachLeft
# 238 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, ThreeIsland_EventScript_PaxtonApproachMidLeft
# 239 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PaxtonApproachMid
# 240 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, ThreeIsland_EventScript_PaxtonApproachMidRight
# 241 "data/maps/ThreeIsland_Frlg/scripts.pory"
	call_if_eq VAR_TEMP_1, 4, ThreeIsland_EventScript_PaxtonApproachRight
# 242 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playbgm MUS_RG_ENCOUNTER_BOY, 0
# 243 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_PaxtonIntro
# 244 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_PAXTON
# 245 "data/maps/ThreeIsland_Frlg/scripts.pory"
	trainerbattle_no_intro TRAINER_CUE_BALL_PAXTON, ThreeIsland_Text_PaxtonDefeat
# 246 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_PaxtonPostBattle
# 247 "data/maps/ThreeIsland_Frlg/scripts.pory"
	closemessage
# 248 "data/maps/ThreeIsland_Frlg/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 249 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_PAXTON
# 250 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER1
# 251 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER2
# 252 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER3
# 253 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER4
# 254 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER5
# 255 "data/maps/ThreeIsland_Frlg/scripts.pory"
	removeobject LOCALID_THREE_ISLAND_BIKER6
# 256 "data/maps/ThreeIsland_Frlg/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 257 "data/maps/ThreeIsland_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_THREE_ISLAND, 4
# 258 "data/maps/ThreeIsland_Frlg/scripts.pory"
	releaseall
# 259 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 260 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 261 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PaxtonApproachLeft::
# 262 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
# 263 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachLeft
# 264 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 265 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 266 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 267 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PaxtonApproachMidLeft::
# 268 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
# 269 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMidLeft
# 270 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 271 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 272 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 273 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PaxtonApproachMid::
# 274 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
# 275 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMid
# 276 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
# 277 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 278 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 279 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 280 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PaxtonApproachMidRight::
# 281 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
# 282 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
# 283 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMidRight
# 284 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 285 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 286 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 287 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_PaxtonApproachRight::
# 288 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
# 289 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
# 290 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachRight
# 291 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 292 "data/maps/ThreeIsland_Frlg/scripts.pory"
	return
# 293 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 294 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_LeaveBikersAlone::
# 295 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_ThatsSmart
# 296 "data/maps/ThreeIsland_Frlg/scripts.pory"
	closemessage
# 297 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerLeaveBikers
# 298 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 299 "data/maps/ThreeIsland_Frlg/scripts.pory"
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_Biker1ReturnToPack
# 300 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmovement 0
# 301 "data/maps/ThreeIsland_Frlg/scripts.pory"
	fadedefaultbgm
# 302 "data/maps/ThreeIsland_Frlg/scripts.pory"
	releaseall
# 303 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 304 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 305 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PlayerLeaveBikers::
# 306 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 307 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 308 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 309 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_BikerApproach::
# 310 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 311 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 312 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 313 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_Biker1ReturnToPack::
# 314 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_up
# 315 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_left
# 316 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 317 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 318 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_BikerSpeak::
# 319 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_down
# 320 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 321 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 322 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PaxtonApproachLeft::
# 323 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 324 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_left
# 325 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_down
# 326 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 327 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 328 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PaxtonApproachMidLeft::
# 329 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 330 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 331 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 332 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PaxtonApproachMid::
# 333 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 334 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 335 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_right
# 336 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 337 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 338 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PlayerFacePaxton::
# 339 "data/maps/ThreeIsland_Frlg/scripts.pory"
	delay_16
# 340 "data/maps/ThreeIsland_Frlg/scripts.pory"
	delay_16
# 341 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_left
# 342 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 343 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 344 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PaxtonApproachMidRight::
# 345 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 346 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 347 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_right
# 348 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_right
# 349 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 350 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 351 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Movement_PaxtonApproachRight::
# 352 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 353 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_down
# 354 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_right
# 355 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_right
# 356 "data/maps/ThreeIsland_Frlg/scripts.pory"
	walk_in_place_faster_right
# 357 "data/maps/ThreeIsland_Frlg/scripts.pory"
	step_end
# 358 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 359 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_Woman::
# 360 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_WouldntWantToSeeBikersHereAgain, MSGBOX_NPC
# 361 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 362 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 363 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_LittleBoy::
# 364 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_WhenDodouEvolvesGoingToPlayGame, MSGBOX_NPC
# 365 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 366 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 367 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_Doduo::
# 368 "data/maps/ThreeIsland_Frlg/scripts.pory"
	lock
# 369 "data/maps/ThreeIsland_Frlg/scripts.pory"
	faceplayer
# 370 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitse
# 371 "data/maps/ThreeIsland_Frlg/scripts.pory"
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
# 372 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_Doduo
# 373 "data/maps/ThreeIsland_Frlg/scripts.pory"
	waitmoncry
# 374 "data/maps/ThreeIsland_Frlg/scripts.pory"
	release
# 375 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 376 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 377 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_IslandSign::
# 378 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_IslandSign, MSGBOX_SIGN
# 379 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 380 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 381 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_EventScript_Biker6::
# 382 "data/maps/ThreeIsland_Frlg/scripts.pory"
	msgbox ThreeIsland_Text_IslandBelongsToUs, MSGBOX_NPC
# 383 "data/maps/ThreeIsland_Frlg/scripts.pory"
	end
# 384 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 385 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_IslandSign::
# 386 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "THREE ISLAND\n"
# 387 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Kin Island of Family Bonding$"
# 388 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 389 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_IslandBelongsToUs::
# 390 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Hyahoo!\p"
# 391 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "From this day on, this island\n"
# 392 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "belongs to us!$"
# 393 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 394 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_GoBackToKanto::
# 395 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "We don't need you people bringing\n"
# 396 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "your noise and trouble here!\p"
# 397 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "We're asking you to go back to\n"
# 398 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "KANTO!$"
# 399 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 400 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_BossIsOnHisWay::
# 401 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Hey, go cry somewhere else.\n"
# 402 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Our boss is on his way.\p"
# 403 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "When he gets here, we'll give you\n"
# 404 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "a k-rad motorbike show you won't\l"
# 405 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "soon forget!$"
# 406 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 407 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_GetOffIslandNow::
# 408 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "W-what!? Not on your life!\n"
# 409 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Get off the island now!$"
# 410 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 411 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_WhosGonnaMakeMe::
# 412 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Who's gonna make me?$"
# 413 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 414 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_AreYouBossGoBackToKanto::
# 415 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Are you the boss?\n"
# 416 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Go back to KANTO right now!$"
# 417 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 418 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_JustGotHerePal::
# 419 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Hah?\p"
# 420 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "I just got here, pal.\p"
# 421 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "What's with the hostile attitude?\n"
# 422 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "It's mighty cold of you!$"
# 423 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 424 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_FollowersRaisingHavoc::
# 425 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Your gang of followers have been\n"
# 426 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "raising havoc on their bikes.\p"
# 427 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Do you have any idea how much\n"
# 428 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "trouble they've caused us on the\l"
# 429 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "island?$"
# 430 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 431 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_OughtToBeThankingUs::
# 432 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "No, man, I don't get it at all.\p"
# 433 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Look at this place.\n"
# 434 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "What do you do for entertainment?\p"
# 435 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You ought to be thanking us for\n"
# 436 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "livening up this sleepy village.\p"
# 437 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "But hey, if you insist, you can try\n"
# 438 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "making us leave.$"
# 439 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 440 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_YouCowardsToughInPack::
# 441 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Grr… You cowards…\n"
# 442 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "So tough in a pack…$"
# 443 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 444 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_WannaMakeSomethingOfYourStaring::
# 445 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You, what are you staring at?\n"
# 446 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Don't you know it's not polite?\p"
# 447 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You wanna make something of it\n"
# 448 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "or what?$"
# 449 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 450 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_ThatsSmart::
# 451 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "That's smart.\n"
# 452 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Keep your nose out of this.$"
# 453 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 454 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker1Intro::
# 455 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Heh, I like your guts.\n"
# 456 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You'll be losing money to me, but…$"
# 457 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 458 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker1Defeat::
# 459 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Wha…\n"
# 460 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "What is this kid?!$"
# 461 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 462 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker1PostBattle::
# 463 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Aww, man…\n"
# 464 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Don't you dare laugh!$"
# 465 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 466 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker2Intro::
# 467 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Aren't you from KANTO?\n"
# 468 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You should be on our side!$"
# 469 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 470 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker2Defeat::
# 471 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Stop fooling around!$"
# 472 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 473 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker2PostBattle::
# 474 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "What's the matter with you,\n"
# 475 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "getting all hot like that?\p"
# 476 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Totally uncool, man!$"
# 477 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 478 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker3Intro::
# 479 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "We invited the boss out here,\n"
# 480 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "but you had to mess it up!\p"
# 481 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You embarrassed us, man!$"
# 482 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 483 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker3Defeat::
# 484 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "… … …   … … …$"
# 485 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 486 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Biker3PostBattle::
# 487 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Boss, I'm telling you, you've gotta\n"
# 488 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "do something about this kid!$"
# 489 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 490 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_PaxtonIntro::
# 491 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "I've been watching you, and I'd say\n"
# 492 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "you've done enough.\p"
# 493 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "What are you, their friend or\n"
# 494 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "something?\p"
# 495 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Then I guess you'll be battling me\n"
# 496 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "in their place.$"
# 497 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 498 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_PaxtonDefeat::
# 499 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "All right, enough!\n"
# 500 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "We'll leave like you wanted!\p"
# 501 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "We'll be happy to see the last of\n"
# 502 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "this boring island!$"
# 503 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 504 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_PaxtonPostBattle::
# 505 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Humph! Yeah, go right on hanging\n"
# 506 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "around with these hayseeds!$"
# 507 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 508 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_ThankYouOhYourMonGotHurt::
# 509 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Thank you! Those goons were\n"
# 510 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "nothing but bad trouble.\p"
# 511 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Oh, look, your POKéMON got hurt\n"
# 512 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "on my account.$"
# 513 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 514 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_GivenFullRestore::
# 515 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "{PLAYER} was given\n"
# 516 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "a FULL RESTORE.$"
# 517 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 518 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_OhYourBagIsFull::
# 519 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Oh?\n"
# 520 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Your BAG is full.$"
# 521 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 522 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_YouveGotImpressiveMons::
# 523 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You've got seriously impressive\n"
# 524 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "POKéMON with you.$"
# 525 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 526 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_LostelleWentOffTowardsBondBridge::
# 527 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "It'd be fantastic if someone as\n"
# 528 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "strong as you lived here.\p"
# 529 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "I hope you'll at least stay here\n"
# 530 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "a while.\p"
# 531 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "…I beg your pardon?\n"
# 532 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "You're looking for LOSTELLE?\p"
# 533 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "LOSTELLE went off towards BOND\n"
# 534 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "BRIDGE a while ago.$"
# 535 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 536 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_WouldntWantToSeeBikersHereAgain::
# 537 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "THREE ISLAND is actually the most\n"
# 538 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "populous of the islands here.\p"
# 539 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "Still, it could be less sleepy.\p"
# 540 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "But I wouldn't want to see goons\n"
# 541 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "like those BIKERS here again.$"
# 542 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 543 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_WhenDodouEvolvesGoingToPlayGame::
# 544 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "I'm going to train my DODUO in the\n"
# 545 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "BERRY FOREST.\p"
# 546 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "When it evolves, I'm going to play\n"
# 547 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "a game on TWO ISLAND.$"
# 548 "data/maps/ThreeIsland_Frlg/scripts.pory"

# 549 "data/maps/ThreeIsland_Frlg/scripts.pory"
ThreeIsland_Text_Doduo::
# 550 "data/maps/ThreeIsland_Frlg/scripts.pory"
	.string "DODUO: Gigiih!$"
