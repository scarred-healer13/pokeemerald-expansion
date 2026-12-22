# 1 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 2 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_MapScripts::
# 3 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route121_SafariZoneEntrance_OnFrame
# 4 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	.byte 0
# 5 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 6 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_OnFrame:
# 7 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_MANUAL_EXIT, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 8 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 9 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 10 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 11 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 12 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_WHITEOUT, Route121_SafariZoneEntrance_EventScript_ExitSafariZone
# 13 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	.2byte 0
# 14 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 15 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_ExitSafariZone::
# 16 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	lockall
# 17 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	applymovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_ExitSafariZone
# 18 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitmovement 0
# 19 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	setvar VAR_SAFARI_WARP_STATE, 0
# 20 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	releaseall
# 21 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 22 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 23 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_Movement_ExitSafariZone:
# 24 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_up
# 25 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 26 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 27 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 28 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 29 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 30 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 31 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 32 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	step_end
# 33 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 34 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_WelcomeAttendant::
# 35 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_WelcomeToSafariZone, MSGBOX_NPC
# 36 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 37 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 38 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_InfoAttendant::
# 39 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	lock
# 40 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	faceplayer
# 41 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_WelcomeFirstTime, MSGBOX_YESNO
# 42 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_FirstTimeInfo
# 43 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_ComeInAndEnjoy, MSGBOX_DEFAULT
# 44 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	release
# 45 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 46 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 47 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_FirstTimeInfo::
# 48 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_FirstTimeInfo, MSGBOX_DEFAULT
# 49 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	release
# 50 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 51 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 52 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_EntranceCounterTrigger::
# 53 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	lockall
# 54 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 55 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitmovement 0
# 56 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	showmoneybox 0, 0
# 57 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay, MSGBOX_YESNO
# 58 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route121_SafariZoneEntrance_EventScript_TryEnterSafariZone
# 59 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_PlayAnotherTime, MSGBOX_DEFAULT
# 60 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
# 61 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 62 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 63 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_TryEnterSafariZone::
# 64 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	checkitem ITEM_POKEBLOCK_CASE
# 65 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_NoPokeblockCase
# 66 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	call Route121_SafariZoneEntrance_EventScript_CheckHasRoomForPokemon
# 67 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	checkmoney 500
# 68 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_eq VAR_RESULT, 0, Route121_SafariZoneEntrance_EventScript_NotEnoughMoney
# 69 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	playse SE_SHOP
# 70 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_ThatWillBe500Please, MSGBOX_DEFAULT
# 71 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	removemoney 500
# 72 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	updatemoneybox
# 73 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls, MSGBOX_DEFAULT
# 74 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 75 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	message Route121_SafariZoneEntrance_Text_Received30SafariBalls
# 76 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitfanfare
# 77 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself, MSGBOX_DEFAULT
# 78 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	closemessage
# 79 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	hidemoneybox
# 80 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	applymovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_EnterSafariZone
# 81 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitmovement 0
# 82 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	safari_enter SAFARI_EVENT_HOENN
# 83 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	clearflag FLAG_GOOD_LUCK_SAFARI_ZONE
# 84 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	warp MAP_SAFARI_ZONE_SOUTH, 32, 33
# 85 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitstate
# 86 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 87 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 88 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_CheckHasRoomForPokemon::
# 89 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	getpartysize
# 90 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_ne VAR_RESULT, PARTY_SIZE, Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon
# 91 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
# 92 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto_if_eq VAR_RESULT, 1, Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon
# 93 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_PCIsFull, MSGBOX_DEFAULT
# 94 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
# 95 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 96 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 97 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_HasRoomForPokemon::
# 98 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	return
# 99 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 100 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_NoPokeblockCase::
# 101 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase, MSGBOX_DEFAULT
# 102 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
# 103 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 104 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 105 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_NotEnoughMoney::
# 106 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_NotEnoughMoney, MSGBOX_DEFAULT
# 107 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	goto Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter
# 108 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 109 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 110 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_MovePlayerBackFromCounter::
# 111 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	closemessage
# 112 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	hidemoneybox
# 113 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	applymovement LOCALID_PLAYER, Route121_SafariZoneEntrance_Movement_BackAwayFromCounter
# 114 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	waitmovement 0
# 115 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	releaseall
# 116 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
# 117 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 118 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_Movement_BackAwayFromCounter:
# 119 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_right
# 120 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	step_end
# 121 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 122 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_Movement_EnterSafariZone:
# 123 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 124 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 125 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 126 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 127 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 128 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_left
# 129 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	walk_down
# 130 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	delay_16
# 131 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	step_end
# 132 "data/maps/Route121_SafariZoneEntrance/scripts.pory"

# 133 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
Route121_SafariZoneEntrance_EventScript_TrainerTipSign::
# 134 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	msgbox Route121_SafariZoneEntrance_Text_TrainerTip, MSGBOX_SIGN
# 135 "data/maps/Route121_SafariZoneEntrance/scripts.pory"
	end
