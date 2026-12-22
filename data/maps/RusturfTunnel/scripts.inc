# 1 "data/maps/RusturfTunnel/scripts.pory"

# 2 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_MapScripts::
# 3 "data/maps/RusturfTunnel/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, RusturfTunnel_OnTransition
# 4 "data/maps/RusturfTunnel/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RusturfTunnel_OnFrame
# 5 "data/maps/RusturfTunnel/scripts.pory"
	.byte 0
# 6 "data/maps/RusturfTunnel/scripts.pory"

# 7 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_OnFrame:
# 8 "data/maps/RusturfTunnel/scripts.pory"
	map_script_2 VAR_RUSTURF_TUNNEL_STATE, 4, RusturfTunnel_EventScript_ClearTunnelScene
# 9 "data/maps/RusturfTunnel/scripts.pory"
	map_script_2 VAR_RUSTURF_TUNNEL_STATE, 5, RusturfTunnel_EventScript_ClearTunnelScene
# 10 "data/maps/RusturfTunnel/scripts.pory"
	.2byte 0
# 11 "data/maps/RusturfTunnel/scripts.pory"

# 12 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_OnTransition:
# 13 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_RUSTURF_TUNNEL_STATE, 2, RusturfTunnel_EventScript_SetAquaGruntAndPeekoPos
# 14 "data/maps/RusturfTunnel/scripts.pory"
	end
# 15 "data/maps/RusturfTunnel/scripts.pory"

# 16 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_SetAquaGruntAndPeekoPos::
# 17 "data/maps/RusturfTunnel/scripts.pory"
	setobjectxyperm LOCALID_RUSTURF_TUNNEL_PEEKO, 13, 4
# 18 "data/maps/RusturfTunnel/scripts.pory"
	setobjectxyperm LOCALID_RUSTURF_TUNNEL_GRUNT, 13, 5
# 19 "data/maps/RusturfTunnel/scripts.pory"
	return
# 20 "data/maps/RusturfTunnel/scripts.pory"

# 21 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_Wanda::
# 22 "data/maps/RusturfTunnel/scripts.pory"
	lock
# 23 "data/maps/RusturfTunnel/scripts.pory"
	faceplayer
# 24 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_BoyfriendOnOtherSideOfRock, MSGBOX_DEFAULT
# 25 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 26 "data/maps/RusturfTunnel/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 27 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 28 "data/maps/RusturfTunnel/scripts.pory"
	release
# 29 "data/maps/RusturfTunnel/scripts.pory"
	end
# 30 "data/maps/RusturfTunnel/scripts.pory"

# 31 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_WandasBoyfriend::
# 32 "data/maps/RusturfTunnel/scripts.pory"
	lock
# 33 "data/maps/RusturfTunnel/scripts.pory"
	faceplayer
# 34 "data/maps/RusturfTunnel/scripts.pory"
	goto_if_set FLAG_TEMP_1, RusturfTunnel_EventScript_AlreadySpokenTo
# 35 "data/maps/RusturfTunnel/scripts.pory"
	setflag FLAG_TEMP_1
# 36 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_WhyCantTheyKeepDigging, MSGBOX_DEFAULT
# 37 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 38 "data/maps/RusturfTunnel/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 39 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 40 "data/maps/RusturfTunnel/scripts.pory"
	release
# 41 "data/maps/RusturfTunnel/scripts.pory"
	end
# 42 "data/maps/RusturfTunnel/scripts.pory"

# 43 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_AlreadySpokenTo::
# 44 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_ToGetToVerdanturf, MSGBOX_DEFAULT
# 45 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 46 "data/maps/RusturfTunnel/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 47 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 48 "data/maps/RusturfTunnel/scripts.pory"
	release
# 49 "data/maps/RusturfTunnel/scripts.pory"
	end
# 50 "data/maps/RusturfTunnel/scripts.pory"

# 51 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_ClearTunnelScene::
# 52 "data/maps/RusturfTunnel/scripts.pory"
	lockall
# 53 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, RusturfTunnel_EventScript_FaceWandasBoyfriend1
# 54 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, RusturfTunnel_EventScript_FaceWandasBoyfriend2
# 55 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, RusturfTunnel_EventScript_FaceWandasBoyfriend3
# 56 "data/maps/RusturfTunnel/scripts.pory"
	call RusturfTunnel_EventScript_WandasBoyfriendNotice
# 57 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_YouShatteredBoulderTakeHM, MSGBOX_DEFAULT
# 58 "data/maps/RusturfTunnel/scripts.pory"
	call_if_between VAR_TEMP_1, 2, 3, RusturfTunnel_EventScript_WandasBoyfriendApproachPlayer
# 59 "data/maps/RusturfTunnel/scripts.pory"
	giveitem ITEM_HM_STRENGTH
# 60 "data/maps/RusturfTunnel/scripts.pory"
	setflag FLAG_RECEIVED_HM_STRENGTH
# 61 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_ExplainStrength, MSGBOX_DEFAULT
# 62 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 63 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, RusturfTunnel_EventScript_BoyfriendApproachWanda1
# 64 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, RusturfTunnel_EventScript_BoyfriendApproachWanda2
# 65 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, RusturfTunnel_EventScript_BoyfriendApproachWanda3
# 66 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_WandaReunion, MSGBOX_DEFAULT
# 67 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 68 "data/maps/RusturfTunnel/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, RusturfTunnel_EventScript_WandaAndBoyfriendExit1
# 69 "data/maps/RusturfTunnel/scripts.pory"
	call_if_between VAR_TEMP_1, 2, 3, RusturfTunnel_EventScript_WandaAndBoyfriendExit
# 70 "data/maps/RusturfTunnel/scripts.pory"
	call RusturfTunnel_EventScript_SetRusturfTunnelOpen
# 71 "data/maps/RusturfTunnel/scripts.pory"
	releaseall
# 72 "data/maps/RusturfTunnel/scripts.pory"
	end
# 73 "data/maps/RusturfTunnel/scripts.pory"

# 74 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_BoyfriendApproachWanda1::
# 75 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerWatchBoyfriend1
# 76 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_BoyfriendApproachWanda1
# 77 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 78 "data/maps/RusturfTunnel/scripts.pory"
	return
# 79 "data/maps/RusturfTunnel/scripts.pory"

# 80 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_BoyfriendApproachWanda2::
# 81 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerWatchBoyfriend
# 82 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_BoyfriendApproachWanda
# 83 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 84 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDA, Common_Movement_WalkInPlaceFasterDown
# 85 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 86 "data/maps/RusturfTunnel/scripts.pory"
	return
# 87 "data/maps/RusturfTunnel/scripts.pory"

# 88 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_BoyfriendApproachWanda3::
# 89 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerWatchBoyfriend
# 90 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_BoyfriendApproachWanda
# 91 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 92 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDA, Common_Movement_WalkInPlaceFasterDown
# 93 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 94 "data/maps/RusturfTunnel/scripts.pory"
	return
# 95 "data/maps/RusturfTunnel/scripts.pory"

# 96 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_FaceWandasBoyfriend1::
# 97 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, Common_Movement_WalkInPlaceFasterUp
# 98 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 99 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 100 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 101 "data/maps/RusturfTunnel/scripts.pory"
	return
# 102 "data/maps/RusturfTunnel/scripts.pory"

# 103 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_FaceWandasBoyfriend2::
# 104 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_BoyfriendFaceRight
# 105 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 106 "data/maps/RusturfTunnel/scripts.pory"
	return
# 107 "data/maps/RusturfTunnel/scripts.pory"

# 108 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_FaceWandasBoyfriend3::
# 109 "data/maps/RusturfTunnel/scripts.pory"
	return
# 110 "data/maps/RusturfTunnel/scripts.pory"

# 111 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_WandasBoyfriendApproachPlayer::
# 112 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 113 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_WandasBoyfriendApproachPlayer
# 114 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 115 "data/maps/RusturfTunnel/scripts.pory"
	return
# 116 "data/maps/RusturfTunnel/scripts.pory"

# 117 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_WandaAndBoyfriendExit1::
# 118 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDA, RusturfTunnel_Movement_WandaExit1
# 119 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_WandasBoyfriendExit1
# 120 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 121 "data/maps/RusturfTunnel/scripts.pory"
	return
# 122 "data/maps/RusturfTunnel/scripts.pory"

# 123 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_WandaAndBoyfriendExit::
# 124 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerWatchWandaExit
# 125 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDA, RusturfTunnel_Movement_WandaExit
# 126 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, RusturfTunnel_Movement_WandasBoyfriendExit
# 127 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 128 "data/maps/RusturfTunnel/scripts.pory"
	return
# 129 "data/maps/RusturfTunnel/scripts.pory"

# 130 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_WandasBoyfriendNotice::
# 131 "data/maps/RusturfTunnel/scripts.pory"
	playse SE_PIN
# 132 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, Common_Movement_ExclamationMark
# 133 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 134 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_WANDAS_BF, Common_Movement_Delay48
# 135 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 136 "data/maps/RusturfTunnel/scripts.pory"
	return
# 137 "data/maps/RusturfTunnel/scripts.pory"

# 138 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_WandaExit1:
# 139 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 140 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 141 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 142 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 143 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 144 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 145 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 146 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 147 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 148 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 149 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 150 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 151 "data/maps/RusturfTunnel/scripts.pory"

# 152 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_WandaExit:
# 153 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 154 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 155 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 156 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 157 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 158 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 159 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 160 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 161 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 162 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 163 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 164 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 165 "data/maps/RusturfTunnel/scripts.pory"

# 166 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PlayerWatchWandaExit:
# 167 "data/maps/RusturfTunnel/scripts.pory"
	delay_8
# 168 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_up
# 169 "data/maps/RusturfTunnel/scripts.pory"
	delay_16
# 170 "data/maps/RusturfTunnel/scripts.pory"
	delay_16
# 171 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 172 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 173 "data/maps/RusturfTunnel/scripts.pory"

# 174 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_Unused1:
# 175 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 176 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 177 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 178 "data/maps/RusturfTunnel/scripts.pory"

# 179 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_Unused2:
# 180 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 181 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_up
# 182 "data/maps/RusturfTunnel/scripts.pory"
	delay_8
# 183 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 184 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 185 "data/maps/RusturfTunnel/scripts.pory"

# 186 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_Unused3:
# 187 "data/maps/RusturfTunnel/scripts.pory"
	walk_up
# 188 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_down
# 189 "data/maps/RusturfTunnel/scripts.pory"
	delay_8
# 190 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 191 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 192 "data/maps/RusturfTunnel/scripts.pory"

# 193 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PlayerWatchBoyfriend1:
# 194 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 195 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 196 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 197 "data/maps/RusturfTunnel/scripts.pory"

# 198 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PlayerWatchBoyfriend:
# 199 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 200 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_left
# 201 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 202 "data/maps/RusturfTunnel/scripts.pory"

# 203 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BoyfriendFaceRight:
# 204 "data/maps/RusturfTunnel/scripts.pory"
	walk_up
# 205 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_right
# 206 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 207 "data/maps/RusturfTunnel/scripts.pory"

# 208 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_WandasBoyfriendExit1:
# 209 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 210 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 211 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 212 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 213 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 214 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 215 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 216 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 217 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 218 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 219 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 220 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 221 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 222 "data/maps/RusturfTunnel/scripts.pory"

# 223 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_WandasBoyfriendExit:
# 224 "data/maps/RusturfTunnel/scripts.pory"
	walk_up
# 225 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 226 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 227 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 228 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 229 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 230 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 231 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 232 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 233 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 234 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 235 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 236 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 237 "data/maps/RusturfTunnel/scripts.pory"

# 238 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_WandasBoyfriendApproachPlayer:
# 239 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 240 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 241 "data/maps/RusturfTunnel/scripts.pory"

# 242 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BoyfriendApproachWanda1:
# 243 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_fast_up
# 244 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_fast_up
# 245 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_up
# 246 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_right
# 247 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 248 "data/maps/RusturfTunnel/scripts.pory"

# 249 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BoyfriendApproachWanda:
# 250 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_fast_right
# 251 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_fast_right
# 252 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_right
# 253 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_up
# 254 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 255 "data/maps/RusturfTunnel/scripts.pory"

# 256 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_TunnelBlockagePos1::
# 257 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_TEMP_1, 1
# 258 "data/maps/RusturfTunnel/scripts.pory"
	end
# 259 "data/maps/RusturfTunnel/scripts.pory"

# 260 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_TunnelBlockagePos2::
# 261 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_TEMP_1, 2
# 262 "data/maps/RusturfTunnel/scripts.pory"
	end
# 263 "data/maps/RusturfTunnel/scripts.pory"

# 264 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_TunnelBlockagePos3::
# 265 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_TEMP_1, 3
# 266 "data/maps/RusturfTunnel/scripts.pory"
	end
# 267 "data/maps/RusturfTunnel/scripts.pory"

# 268 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_AquaGruntBackUp::
# 269 "data/maps/RusturfTunnel/scripts.pory"
	lockall
# 270 "data/maps/RusturfTunnel/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 271 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_ComeAndGetSome, MSGBOX_DEFAULT
# 272 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 273 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_GRUNT, RusturfTunnel_Movement_GruntAndPeekoBackUp
# 274 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_PEEKO, RusturfTunnel_Movement_GruntAndPeekoBackUp
# 275 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 276 "data/maps/RusturfTunnel/scripts.pory"
	copyobjectxytoperm LOCALID_RUSTURF_TUNNEL_GRUNT
# 277 "data/maps/RusturfTunnel/scripts.pory"
	copyobjectxytoperm LOCALID_RUSTURF_TUNNEL_PEEKO
# 278 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_RUSTURF_TUNNEL_STATE, 3
# 279 "data/maps/RusturfTunnel/scripts.pory"
	releaseall
# 280 "data/maps/RusturfTunnel/scripts.pory"
	end
# 281 "data/maps/RusturfTunnel/scripts.pory"

# 282 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_GruntAndPeekoBackUp:
# 283 "data/maps/RusturfTunnel/scripts.pory"
	lock_facing_direction
# 284 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 285 "data/maps/RusturfTunnel/scripts.pory"
	unlock_facing_direction
# 286 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 287 "data/maps/RusturfTunnel/scripts.pory"

# 288 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_Peeko::
# 289 "data/maps/RusturfTunnel/scripts.pory"
	lock
# 290 "data/maps/RusturfTunnel/scripts.pory"
	faceplayer
# 291 "data/maps/RusturfTunnel/scripts.pory"
	waitse
# 292 "data/maps/RusturfTunnel/scripts.pory"
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
# 293 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_Peeko, MSGBOX_DEFAULT
# 294 "data/maps/RusturfTunnel/scripts.pory"
	waitmoncry
# 295 "data/maps/RusturfTunnel/scripts.pory"
	release
# 296 "data/maps/RusturfTunnel/scripts.pory"
	end
# 297 "data/maps/RusturfTunnel/scripts.pory"

# 298 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_Grunt::
# 299 "data/maps/RusturfTunnel/scripts.pory"
	lock
# 300 "data/maps/RusturfTunnel/scripts.pory"
	faceplayer
# 301 "data/maps/RusturfTunnel/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 302 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_GruntIntro, MSGBOX_DEFAULT
# 303 "data/maps/RusturfTunnel/scripts.pory"
	trainerbattle_no_intro TRAINER_GRUNT_RUSTURF_TUNNEL, RusturfTunnel_Text_GruntDefeat
# 304 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_GruntTakePackage, MSGBOX_DEFAULT
# 305 "data/maps/RusturfTunnel/scripts.pory"
	giveitem ITEM_DEVON_PARTS
# 306 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 307 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PushPlayerAsideForGrunt
# 308 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_GRUNT, RusturfTunnel_Movement_GruntEscape
# 309 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 310 "data/maps/RusturfTunnel/scripts.pory"
	removeobject LOCALID_RUSTURF_TUNNEL_GRUNT
# 311 "data/maps/RusturfTunnel/scripts.pory"
	delay 50
# 312 "data/maps/RusturfTunnel/scripts.pory"
	addobject LOCALID_RUSTURF_TUNNEL_BRINEY
# 313 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_BRINEY, RusturfTunnel_Movement_BrineyApproachPeeko1
# 314 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 315 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerMoveAsideForBriney
# 316 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_BRINEY, RusturfTunnel_Movement_BrineyApproachPeeko2
# 317 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 318 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_PeekoGladToSeeYouSafe, MSGBOX_DEFAULT
# 319 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_BRINEY, Common_Movement_FacePlayer
# 320 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 321 "data/maps/RusturfTunnel/scripts.pory"
	message RusturfTunnel_Text_ThankYouLetsGoHomePeeko
# 322 "data/maps/RusturfTunnel/scripts.pory"
	waitmessage
# 323 "data/maps/RusturfTunnel/scripts.pory"
	waitse
# 324 "data/maps/RusturfTunnel/scripts.pory"
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
# 325 "data/maps/RusturfTunnel/scripts.pory"
	waitbuttonpress
# 326 "data/maps/RusturfTunnel/scripts.pory"
	waitmoncry
# 327 "data/maps/RusturfTunnel/scripts.pory"
	closemessage
# 328 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_PLAYER, RusturfTunnel_Movement_PlayerWatchBrineyExit
# 329 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_BRINEY, RusturfTunnel_Movement_BrineyExit
# 330 "data/maps/RusturfTunnel/scripts.pory"
	applymovement LOCALID_RUSTURF_TUNNEL_PEEKO, RusturfTunnel_Movement_PeekoExit
# 331 "data/maps/RusturfTunnel/scripts.pory"
	waitmovement 0
# 332 "data/maps/RusturfTunnel/scripts.pory"
	removeobject LOCALID_RUSTURF_TUNNEL_BRINEY
# 333 "data/maps/RusturfTunnel/scripts.pory"
	removeobject LOCALID_RUSTURF_TUNNEL_PEEKO
# 334 "data/maps/RusturfTunnel/scripts.pory"
	clearflag FLAG_DEVON_GOODS_STOLEN
# 335 "data/maps/RusturfTunnel/scripts.pory"
	setflag FLAG_RECOVERED_DEVON_GOODS
# 336 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_RUSTBORO_CITY_STATE, 4
# 337 "data/maps/RusturfTunnel/scripts.pory"
	setvar VAR_BRINEY_HOUSE_STATE, 1
# 338 "data/maps/RusturfTunnel/scripts.pory"
	setflag FLAG_HIDE_ROUTE_116_MR_BRINEY
# 339 "data/maps/RusturfTunnel/scripts.pory"
	release
# 340 "data/maps/RusturfTunnel/scripts.pory"
	end
# 341 "data/maps/RusturfTunnel/scripts.pory"

# 342 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PushPlayerAsideForGrunt:
# 343 "data/maps/RusturfTunnel/scripts.pory"
	face_down
# 344 "data/maps/RusturfTunnel/scripts.pory"
	lock_facing_direction
# 345 "data/maps/RusturfTunnel/scripts.pory"
	walk_up
# 346 "data/maps/RusturfTunnel/scripts.pory"
	unlock_facing_direction
# 347 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_left
# 348 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 349 "data/maps/RusturfTunnel/scripts.pory"

# 350 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PlayerMoveAsideForBriney:
# 351 "data/maps/RusturfTunnel/scripts.pory"
	walk_down
# 352 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_up
# 353 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 354 "data/maps/RusturfTunnel/scripts.pory"

# 355 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_GruntEscape:
# 356 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 357 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 358 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 359 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 360 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 361 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 362 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 363 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 364 "data/maps/RusturfTunnel/scripts.pory"
	walk_fast_left
# 365 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 366 "data/maps/RusturfTunnel/scripts.pory"

# 367 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BrineyApproachPeeko1:
# 368 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 369 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 370 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 371 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 372 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 373 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 374 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 375 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 376 "data/maps/RusturfTunnel/scripts.pory"

# 377 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BrineyExit:
# 378 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 379 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 380 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 381 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 382 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 383 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 384 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 385 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 386 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 387 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 388 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 389 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 390 "data/maps/RusturfTunnel/scripts.pory"

# 391 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PlayerWatchBrineyExit:
# 392 "data/maps/RusturfTunnel/scripts.pory"
	delay_16
# 393 "data/maps/RusturfTunnel/scripts.pory"
	delay_8
# 394 "data/maps/RusturfTunnel/scripts.pory"
	delay_4
# 395 "data/maps/RusturfTunnel/scripts.pory"
	walk_in_place_faster_left
# 396 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 397 "data/maps/RusturfTunnel/scripts.pory"

# 398 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_BrineyApproachPeeko2:
# 399 "data/maps/RusturfTunnel/scripts.pory"
	delay_16
# 400 "data/maps/RusturfTunnel/scripts.pory"
	walk_right
# 401 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 402 "data/maps/RusturfTunnel/scripts.pory"

# 403 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Movement_PeekoExit:
# 404 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 405 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 406 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 407 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 408 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 409 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 410 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 411 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 412 "data/maps/RusturfTunnel/scripts.pory"
	walk_left
# 413 "data/maps/RusturfTunnel/scripts.pory"
	step_end
# 414 "data/maps/RusturfTunnel/scripts.pory"

# 415 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_EventScript_Mike::
# 416 "data/maps/RusturfTunnel/scripts.pory"
	trainerbattle_single TRAINER_MIKE_2, RusturfTunnel_Text_MikeIntro, RusturfTunnel_Text_MikeDefeat
# 417 "data/maps/RusturfTunnel/scripts.pory"
	msgbox RusturfTunnel_Text_MikePostBattle, MSGBOX_AUTOCLOSE
# 418 "data/maps/RusturfTunnel/scripts.pory"
	end
# 419 "data/maps/RusturfTunnel/scripts.pory"

# 420 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_ComeAndGetSome:
# 421 "data/maps/RusturfTunnel/scripts.pory"
	.string "What, are you coming?\n"
# 422 "data/maps/RusturfTunnel/scripts.pory"
	.string "Come and get some, then!$"
# 423 "data/maps/RusturfTunnel/scripts.pory"

# 424 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_Peeko:
# 425 "data/maps/RusturfTunnel/scripts.pory"
	.string "PEEKO: Pii pihyoh!$"
# 426 "data/maps/RusturfTunnel/scripts.pory"

# 427 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_GruntIntro:
# 428 "data/maps/RusturfTunnel/scripts.pory"
	.string "Grah, keelhaul it all!\p"
# 429 "data/maps/RusturfTunnel/scripts.pory"
	.string "That hostage POKéMON turned out to\n"
# 430 "data/maps/RusturfTunnel/scripts.pory"
	.string "be worthless!\p"
# 431 "data/maps/RusturfTunnel/scripts.pory"
	.string "And to think I made a getaway…\n"
# 432 "data/maps/RusturfTunnel/scripts.pory"
	.string "In this tunnel to nowhere!\p"
# 433 "data/maps/RusturfTunnel/scripts.pory"
	.string "Hey! You!\n"
# 434 "data/maps/RusturfTunnel/scripts.pory"
	.string "So you want to battle me?$"
# 435 "data/maps/RusturfTunnel/scripts.pory"

# 436 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_GruntDefeat:
# 437 "data/maps/RusturfTunnel/scripts.pory"
	.string "Urrrggh! My career in crime comes to\n"
# 438 "data/maps/RusturfTunnel/scripts.pory"
	.string "a dead end!$"
# 439 "data/maps/RusturfTunnel/scripts.pory"

# 440 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_GruntTakePackage:
# 441 "data/maps/RusturfTunnel/scripts.pory"
	.string "This is plain not right…\p"
# 442 "data/maps/RusturfTunnel/scripts.pory"
	.string "The BOSS told me this would be a\n"
# 443 "data/maps/RusturfTunnel/scripts.pory"
	.string "slick-and-easy job to pull.\p"
# 444 "data/maps/RusturfTunnel/scripts.pory"
	.string "All I had to do was steal some package\n"
# 445 "data/maps/RusturfTunnel/scripts.pory"
	.string "from DEVON.\p"
# 446 "data/maps/RusturfTunnel/scripts.pory"
	.string "Tch!\n"
# 447 "data/maps/RusturfTunnel/scripts.pory"
	.string "You want it back that badly, take it!$"
# 448 "data/maps/RusturfTunnel/scripts.pory"

# 449 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_PeekoGladToSeeYouSafe:
# 450 "data/maps/RusturfTunnel/scripts.pory"
	.string "PEEKO!\n"
# 451 "data/maps/RusturfTunnel/scripts.pory"
	.string "Am I glad to see you're safe!$"
# 452 "data/maps/RusturfTunnel/scripts.pory"

# 453 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_ThankYouLetsGoHomePeeko:
# 454 "data/maps/RusturfTunnel/scripts.pory"
	.string "PEEKO owes her life to you!\p"
# 455 "data/maps/RusturfTunnel/scripts.pory"
	.string "They call me MR. BRINEY.\n"
# 456 "data/maps/RusturfTunnel/scripts.pory"
	.string "And, you are?\p"
# 457 "data/maps/RusturfTunnel/scripts.pory"
	.string "… … … … … … … …\n"
# 458 "data/maps/RusturfTunnel/scripts.pory"
	.string "… … … … … … … …\p"
# 459 "data/maps/RusturfTunnel/scripts.pory"
	.string "Ah, so you are {PLAYER}{KUN}!\n"
# 460 "data/maps/RusturfTunnel/scripts.pory"
	.string "I sincerely thank you!\p"
# 461 "data/maps/RusturfTunnel/scripts.pory"
	.string "Now, if there's anything that troubles\n"
# 462 "data/maps/RusturfTunnel/scripts.pory"
	.string "you, don't hesitate to tell me!\p"
# 463 "data/maps/RusturfTunnel/scripts.pory"
	.string "You can usually find me in my cottage\n"
# 464 "data/maps/RusturfTunnel/scripts.pory"
	.string "by the sea near PETALBURG WOODS.\p"
# 465 "data/maps/RusturfTunnel/scripts.pory"
	.string "Come, PEEKO, we should make our way\n"
# 466 "data/maps/RusturfTunnel/scripts.pory"
	.string "home.\p"
# 467 "data/maps/RusturfTunnel/scripts.pory"
	.string "PEEKO: Pihyoh!$"
# 468 "data/maps/RusturfTunnel/scripts.pory"

# 469 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_WhyCantTheyKeepDigging:
# 470 "data/maps/RusturfTunnel/scripts.pory"
	.string "… …\p"
# 471 "data/maps/RusturfTunnel/scripts.pory"
	.string "Why can't they keep digging?\n"
# 472 "data/maps/RusturfTunnel/scripts.pory"
	.string "Is the bedrock too hard?\p"
# 473 "data/maps/RusturfTunnel/scripts.pory"
	.string "My beloved awaits me in VERDANTURF\n"
# 474 "data/maps/RusturfTunnel/scripts.pory"
	.string "TOWN just beyond here…\p"
# 475 "data/maps/RusturfTunnel/scripts.pory"
	.string "If RUSTBORO and VERDANTURF were\n"
# 476 "data/maps/RusturfTunnel/scripts.pory"
	.string "joined by this tunnel, I could visit\l"
# 477 "data/maps/RusturfTunnel/scripts.pory"
	.string "her every day…\p"
# 478 "data/maps/RusturfTunnel/scripts.pory"
	.string "But this…\n"
# 479 "data/maps/RusturfTunnel/scripts.pory"
	.string "What am I to do?$"
# 480 "data/maps/RusturfTunnel/scripts.pory"

# 481 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_ToGetToVerdanturf:
# 482 "data/maps/RusturfTunnel/scripts.pory"
	.string "To get from RUSTBORO to VERDANTURF,\n"
# 483 "data/maps/RusturfTunnel/scripts.pory"
	.string "you need to go to DEWFORD, then pass\l"
# 484 "data/maps/RusturfTunnel/scripts.pory"
	.string "through SLATEPORT and MAUVILLE…$"
# 485 "data/maps/RusturfTunnel/scripts.pory"

# 486 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_YouShatteredBoulderTakeHM:
# 487 "data/maps/RusturfTunnel/scripts.pory"
	.string "Wow! You shattered that boulder\n"
# 488 "data/maps/RusturfTunnel/scripts.pory"
	.string "blocking the way.\p"
# 489 "data/maps/RusturfTunnel/scripts.pory"
	.string "To show you how much I appreciate it,\n"
# 490 "data/maps/RusturfTunnel/scripts.pory"
	.string "I'd like you to have this HM.$"
# 491 "data/maps/RusturfTunnel/scripts.pory"

# 492 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_ExplainStrength:
# 493 "data/maps/RusturfTunnel/scripts.pory"
	.string "That HM contains STRENGTH.\p"
# 494 "data/maps/RusturfTunnel/scripts.pory"
	.string "If a muscular POKéMON were to learn\n"
# 495 "data/maps/RusturfTunnel/scripts.pory"
	.string "that, it would be able to move even\l"
# 496 "data/maps/RusturfTunnel/scripts.pory"
	.string "large boulders.$"
# 497 "data/maps/RusturfTunnel/scripts.pory"

# 498 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_WandaReunion:
# 499 "data/maps/RusturfTunnel/scripts.pory"
	.string "WANDA!\n"
# 500 "data/maps/RusturfTunnel/scripts.pory"
	.string "Now I can see you anytime!\p"
# 501 "data/maps/RusturfTunnel/scripts.pory"
	.string "WANDA: That's…wonderful.\p"
# 502 "data/maps/RusturfTunnel/scripts.pory"
	.string "Please, take some rest at my home.$"
# 503 "data/maps/RusturfTunnel/scripts.pory"

# 504 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_BoyfriendOnOtherSideOfRock:
# 505 "data/maps/RusturfTunnel/scripts.pory"
	.string "On the other side of this rock…\n"
# 506 "data/maps/RusturfTunnel/scripts.pory"
	.string "My boyfriend is there.\p"
# 507 "data/maps/RusturfTunnel/scripts.pory"
	.string "He… He's not just digging the tunnel\n"
# 508 "data/maps/RusturfTunnel/scripts.pory"
	.string "to come see me.\p"
# 509 "data/maps/RusturfTunnel/scripts.pory"
	.string "He works his hands raw and rough\n"
# 510 "data/maps/RusturfTunnel/scripts.pory"
	.string "for the benefit of everyone.$"
# 511 "data/maps/RusturfTunnel/scripts.pory"

# 512 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_MikeIntro:
# 513 "data/maps/RusturfTunnel/scripts.pory"
	.string "What do you call a wild man up in the\n"
# 514 "data/maps/RusturfTunnel/scripts.pory"
	.string "mountains? A mountain man, right?\p"
# 515 "data/maps/RusturfTunnel/scripts.pory"
	.string "So why don't they call a POKéMON in\n"
# 516 "data/maps/RusturfTunnel/scripts.pory"
	.string "the mountains a mountain POKéMON?$"
# 517 "data/maps/RusturfTunnel/scripts.pory"

# 518 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_MikeDefeat:
# 519 "data/maps/RusturfTunnel/scripts.pory"
	.string "My POKéMON…\n"
# 520 "data/maps/RusturfTunnel/scripts.pory"
	.string "Ran out of power…$"
# 521 "data/maps/RusturfTunnel/scripts.pory"

# 522 "data/maps/RusturfTunnel/scripts.pory"
RusturfTunnel_Text_MikePostBattle:
# 523 "data/maps/RusturfTunnel/scripts.pory"
	.string "They halted development here to\n"
# 524 "data/maps/RusturfTunnel/scripts.pory"
	.string "protect POKéMON, right?\l"
# 525 "data/maps/RusturfTunnel/scripts.pory"
	.string "There's a feel-good story!$"
