BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
	.string "I wonder if they'll be airing interviews\n"
	.string "with tough TRAINERS today?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
	.string "If I opened a restaurant here,\n"
	.string "it'd make money for sure.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
	.string "Whew…\p"
	.string "I need to take a breather after\n"
	.string "some intense battles…\p"
	.string "But even now, I never take a break\n"
	.string "from plotting strategy and combos.$"


	BattlePointMart_PUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_PUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_PUMON
    end

    .align 2
BattlePointMart_PUMON:
	pokemartbpmon SPECIES_ARBOK, 1
	pokemartbpmon SPECIES_FURRET, 1
	pokemartbpmon SPECIES_KINGLER, 1
	pokemartbpmon SPECIES_LICKITUNG, 1
	pokemartbpmon SPECIES_MAWILE, 1
	pokemartbpmon SPECIES_MIGHTYENA, 1
	pokemartbpmon SPECIES_MINUN, 1
	pokemartbpmon SPECIES_SEVIPER, 1
	pokemartbpmon SPECIES_SHUCKLE, 1
	pokemartbpmon SPECIES_SWALOT, 1
	pokemartbpmon SPECIES_TANGELA, 1
	pokemartbpmon SPECIES_TOGETIC, 1
	pokemartbpmon SPECIES_WIGGLYTUFF, 1
	pokemartbpmon SPECIES_YANMA, 1
	pokemartbpmon SPECIES_AIPOM, 1
	pokemartbpmon SPECIES_ARIADOS, 1
	pokemartbpmon SPECIES_BEAUTIFLY, 1
	pokemartbpmon SPECIES_BEEDRILL, 1
	pokemartbpmon SPECIES_BUTTERFREE, 1
	pokemartbpmon SPECIES_CASTFORM, 1
	pokemartbpmon SPECIES_CORSOLA, 1
	pokemartbpmon SPECIES_DELCATTY, 1
	pokemartbpmon SPECIES_DELIBIRD, 1
	pokemartbpmon SPECIES_DUSTOX, 1
	pokemartbpmon SPECIES_FARFETCHD, 1
	pokemartbpmon SPECIES_ILLUMISE, 1
	pokemartbpmon SPECIES_LEDIAN, 1
	pokemartbpmon SPECIES_LUVDISC, 1
	pokemartbpmon SPECIES_MAGCARGO, 1
	pokemartbpmon SPECIES_MASQUERAIN, 1
	pokemartbpmon SPECIES_NOCTOWL, 1
	pokemartbpmon SPECIES_NOSEPASS, 1
	pokemartbpmon SPECIES_PARASECT, 1
	pokemartbpmon SPECIES_SEAKING, 1
	pokemartbpmon SPECIES_SHEDINJA, 1
	pokemartbpmon SPECIES_SUNFLORA, 1
	pokemartbpmon SPECIES_TROPIUS, 1
	pokemartbpmon SPECIES_UNOWN, 1
	pokemartbpmon SPECIES_VOLBEAT, 1
    pokemartbplistend

BattlePointMart_PUMON_welcome:
    .string "Welcome! How can I help you?$"


	BattlePointMart_PUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_PUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_PUMON
    end




	BattlePointMart_NUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_NUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_NUMON
    end

    .align 2
BattlePointMart_NUMON:
	pokemartbpmon SPECIES_BELLOSSOM, 2
	pokemartbpmon SPECIES_CACTURNE, 2
	pokemartbpmon SPECIES_CHIMECHO, 2
	pokemartbpmon SPECIES_CRAWDAUNT, 2
	pokemartbpmon SPECIES_DEWGONG, 2
	pokemartbpmon SPECIES_FLAREON, 2
	pokemartbpmon SPECIES_HITMONCHAN, 2
	pokemartbpmon SPECIES_HUNTAIL, 2
	pokemartbpmon SPECIES_KECLEON, 2
	pokemartbpmon SPECIES_MURKROW, 2
	pokemartbpmon SPECIES_OCTILLERY, 2
	pokemartbpmon SPECIES_PELIPPER, 2
	pokemartbpmon SPECIES_PIDGEOT, 2
	pokemartbpmon SPECIES_PIKACHU, 2
	pokemartbpmon SPECIES_PLUSLE, 2
	pokemartbpmon SPECIES_RATICATE, 2
	pokemartbpmon SPECIES_RELICANTH, 2
	pokemartbpmon SPECIES_ROSELIA, 2
	pokemartbpmon SPECIES_SABLEYE, 2
	pokemartbpmon SPECIES_SUDOWOODO, 2
	pokemartbpmon SPECIES_TORKOAL, 2
	pokemartbpmon SPECIES_VENOMOTH, 2
	pokemartbpmon SPECIES_WAILORD, 2
	pokemartbpmon SPECIES_WHISCASH, 2
	pokemartbpmon SPECIES_DUNSPARCE, 2
	pokemartbpmon SPECIES_PILOSWINE, 2
    pokemartbplistend

BattlePointMart_NUMON_welcome:
    .string "Welcome! How can I help you?$"


	BattlePointMart_NUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_NUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_NUMON
    end



	BattlePointMart_UUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_UUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_UUMON
    end

    .align 2
BattlePointMart_UUMON:
	pokemartbpmon SPECIES_ALTARIA, 3
	pokemartbpmon SPECIES_AMPHAROS, 3
	pokemartbpmon SPECIES_ARCANINE, 3
	pokemartbpmon SPECIES_BLASTOISE, 3
	pokemartbpmon SPECIES_CRADILY, 3
	pokemartbpmon SPECIES_ELECTABUZZ, 3
	pokemartbpmon SPECIES_ELECTRODE, 3
	pokemartbpmon SPECIES_FERALIGATR, 3
	pokemartbpmon SPECIES_GIRAFARIG, 3
	pokemartbpmon SPECIES_GLIGAR, 3
	pokemartbpmon SPECIES_GOLDUCK, 3
	pokemartbpmon SPECIES_GOLEM, 3
	pokemartbpmon SPECIES_GOREBYSS, 3
	pokemartbpmon SPECIES_GRANBULL, 3
	pokemartbpmon SPECIES_GRUMPIG, 3
	pokemartbpmon SPECIES_HITMONLEE, 3
	pokemartbpmon SPECIES_HITMONTOP, 3
	pokemartbpmon SPECIES_KANGASKHAN, 3
	pokemartbpmon SPECIES_LANTURN, 3
	pokemartbpmon SPECIES_LAPRAS, 3
	pokemartbpmon SPECIES_LUNATONE, 3
	pokemartbpmon SPECIES_MISDREAVUS, 3
	pokemartbpmon SPECIES_MUK, 3
	pokemartbpmon SPECIES_NIDOKING, 3
	pokemartbpmon SPECIES_NIDOQUEEN, 3
	pokemartbpmon SPECIES_OMASTAR, 3
	pokemartbpmon SPECIES_PINSIR, 3
	pokemartbpmon SPECIES_QUAGSIRE, 3
	pokemartbpmon SPECIES_QWILFISH, 3
	pokemartbpmon SPECIES_SANDSLASH, 3
	pokemartbpmon SPECIES_SCYTHER, 3
	pokemartbpmon SPECIES_SLOWKING, 3
	pokemartbpmon SPECIES_SOLROCK, 3
	pokemartbpmon SPECIES_TENTACRUEL, 3
	pokemartbpmon SPECIES_VILEPLUME, 3
	pokemartbpmon SPECIES_WALREIN, 3
    pokemartbplistend

BattlePointMart_UUMON_welcome:
    .string "Welcome! How can I help you?$"


	BattlePointMart_UUMON_EventScript::
    lock
    faceplayer
    msgbox BattlePointMart_UUMON_welcome, MSGBOX_DEFAULT
    pokemartbp BattlePointMart_UUMON
    end