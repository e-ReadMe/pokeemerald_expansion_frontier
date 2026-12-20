const struct EasyChatWordInfo gEasyChatGroup_Misc[] = {
    [EC_INDEX(EC_WORD_HIGHS)] =
    {
        .text = COMPOUND_STRING("HIGHS"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_ABOVE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_LOWS)] =
    {
        .text = COMPOUND_STRING("LOWS"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_AM),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_UM)] =
    {
        .text = COMPOUND_STRING("UM"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_AWAY),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_REAR)] =
    {
        .text = COMPOUND_STRING("REAR"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_BACK),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THINGS)] =
    {
        .text = COMPOUND_STRING("THINGS"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_BELOW),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THING)] =
    {
        .text = COMPOUND_STRING("THING"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_BESIDE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_BELOW)] =
    {
        .text = COMPOUND_STRING("BELOW"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_CHOICE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_ABOVE)] =
    {
        .text = COMPOUND_STRING("ABOVE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_CONFUSED),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_BACK)] =
    {
        .text = COMPOUND_STRING("BACK"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_DEEP),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_HIGH)] =
    {
        .text = COMPOUND_STRING("HIGH"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_DOWN),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_HERE)] =
    {
        .text = COMPOUND_STRING("HERE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_EVERY),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_INSIDE)] =
    {
        .text = COMPOUND_STRING("INSIDE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_FAR),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_OUTSIDE)] =
    {
        .text = COMPOUND_STRING("OUTSIDE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_FRONT),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_BESIDE)] =
    {
        .text = COMPOUND_STRING("BESIDE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_HERE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THIS_IS_IT_EXCL)] =
    {
        .text = COMPOUND_STRING("THIS IS IT!"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_HIGH),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THIS)] =
    {
        .text = COMPOUND_STRING("THIS"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_HIGHS),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_EVERY)] =
    {
        .text = COMPOUND_STRING("EVERY"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_INSIDE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THESE)] =
    {
        .text = COMPOUND_STRING("THESE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_LEFT),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THESE_WERE)] =
    {
        .text = COMPOUND_STRING("THESE WERE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_LOWS),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_DOWN)] =
    {
        .text = COMPOUND_STRING("DOWN"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_NEAR),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THAT)] =
    {
        .text = COMPOUND_STRING("THAT"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_OPPOSITE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THOSE_ARE)] =
    {
        .text = COMPOUND_STRING("THOSE ARE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_OUTSIDE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THOSE_WERE)] =
    {
        .text = COMPOUND_STRING("THOSE WERE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_REAR),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THAT_S_IT_EXCL)] =
    {
        .text = COMPOUND_STRING("THAT'S IT!"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_RIGHT),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_AM)] =
    {
        .text = COMPOUND_STRING("AM"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_SHALLOW),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_THAT_WAS)] =
    {
        .text = COMPOUND_STRING("THAT WAS"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THAT),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_FRONT)] =
    {
        .text = COMPOUND_STRING("FRONT"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THAT_WAS),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_UP)] =
    {
        .text = COMPOUND_STRING("UP"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THAT_S_IT_EXCL),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_CHOICE)] =
    {
        .text = COMPOUND_STRING("CHOICE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THESE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_FAR)] =
    {
        .text = COMPOUND_STRING("FAR"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THESE_WERE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_AWAY)] =
    {
        .text = COMPOUND_STRING("AWAY"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THING),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_NEAR)] =
    {
        .text = COMPOUND_STRING("NEAR"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THINGS),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_WHERE)] =
    {
        .text = COMPOUND_STRING("WHERE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THIS),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_WHEN)] =
    {
        .text = COMPOUND_STRING("WHEN"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THIS_IS_IT_EXCL),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_WHAT)] =
    {
        .text = COMPOUND_STRING("WHAT"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THOSE_ARE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_DEEP)] =
    {
        .text = COMPOUND_STRING("DEEP"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_THOSE_WERE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_SHALLOW)] =
    {
        .text = COMPOUND_STRING("SHALLOW"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_UM),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_WHY)] =
    {
        .text = COMPOUND_STRING("WHY"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_UP),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_CONFUSED)] =
    {
        .text = COMPOUND_STRING("CONFUSED"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_WHAT),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_OPPOSITE)] =
    {
        .text = COMPOUND_STRING("OPPOSITE"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_WHEN),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_LEFT)] =
    {
        .text = COMPOUND_STRING("LEFT"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_WHERE),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_RIGHT)] =
    {
        .text = COMPOUND_STRING("RIGHT"),
        .alphabeticalOrder = EC_INDEX(EC_WORD_WHY),
        .enabled = TRUE,
    },
    [EC_INDEX(EC_WORD_ROXANNE1)] =
    {
        .text = COMPOUND_STRING("Would you kindly demonstrate how you"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ROXANNE2)] =
    {
        .text = COMPOUND_STRING("battle, and with what pokemon?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ROXANNE3)] =
    {
        .text = COMPOUND_STRING("By battling, you learn many"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ROXANNE4)] =
    {
        .text = COMPOUND_STRING("things. Thank You."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRAWLY1)] =
    {
        .text = COMPOUND_STRING("I've grown tougher since we met,"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRAWLY2)] =
    {
        .text = COMPOUND_STRING("Let me see what you're made of!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRAWLY3)] =
    {
        .text = COMPOUND_STRING("You swamped me again! I'll"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRAWLY4)] =
    {
        .text = COMPOUND_STRING("never get bored of battling you!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_FLANNERY1)] =
    {
        .text = COMPOUND_STRING("I'm going to demonstrate the hot"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_FLANNERY2)] =
    {
        .text = COMPOUND_STRING("moves I honed close to a volcano!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_FLANNERY3)] =
    {
        .text = COMPOUND_STRING("Oh... I guess I was trying"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_FLANNERY4)] =
    {
        .text = COMPOUND_STRING("too hard..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WATTSON1)] =
    {
        .text = COMPOUND_STRING("Wahahaha! You want to battle?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WATTSON2)] =
    {
        .text = COMPOUND_STRING("I'll make sparks fly from you!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WATTSON3)] =
    {
        .text = COMPOUND_STRING("Oof..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WATTSON4)] =
    {
        .text = COMPOUND_STRING("Our batteries ran dry..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_NORMAN1)] =
    {
        .text = COMPOUND_STRING("I'll do everything in my power"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_NORMAN2)] =
    {
        .text = COMPOUND_STRING("to win. You'd better do so too!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_NORMAN3)] =
    {
        .text = COMPOUND_STRING("I'll have to redouble my training."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_NORMAN4)] =
    {
        .text = COMPOUND_STRING("I'll avenge my loss to you!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WINONA1)] =
    {
        .text = COMPOUND_STRING("Please! Allow me to see your power at"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WINONA2)] =
    {
        .text = COMPOUND_STRING("full flight!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WINONA3)] =
    {
        .text = COMPOUND_STRING("Even though I have lost, I can rise and"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WINONA4)] =
    {
        .text = COMPOUND_STRING("soar again and yet again!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TATE1)] =
    {
        .text = COMPOUND_STRING("I can make myself one with Pokémon!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TATE2)] =
    {
        .text = COMPOUND_STRING("Can you beat this combination?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TATE3)] =
    {
        .text = COMPOUND_STRING("It looks like the bond between you and"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TATE4)] =
    {
        .text = COMPOUND_STRING("your Pokémon was far stronger than mine."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_LIZA1)] =
    {
        .text = COMPOUND_STRING("When I'm with my brother, I'm much"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_LIZA2)] =
    {
        .text = COMPOUND_STRING("stronger. Can I still win?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_LIZA3)] =
    {
        .text = COMPOUND_STRING("You and your pokemon..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_LIZA4)] =
    {
        .text = COMPOUND_STRING("It's as if you were siblings!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_JUAN1)] =
    {
        .text = COMPOUND_STRING("You shall bear witness to a grand illusion"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_JUAN2)] =
    {
        .text = COMPOUND_STRING("of water sculpted by my Pokémon and I!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_JUAN3)] =
    {
        .text = COMPOUND_STRING("Ahahaha, excellent! Very well, you are"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_JUAN4)] =
    {
        .text = COMPOUND_STRING("the winner."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SIDNEY1)] =
    {
        .text = COMPOUND_STRING("Yo! Let's enjoy a battle that can only"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SIDNEY2)] =
    {
        .text = COMPOUND_STRING("be staged here, in the Battle Frontier!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SIDNEY3)] =
    {
        .text = COMPOUND_STRING("You've got what it takes to go far."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SIDNEY4)] =
    {
        .text = COMPOUND_STRING("Now, go on and enjoy your next battle!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_PHOEBE1)] =
    {
        .text = COMPOUND_STRING("Come on, just try and see if you can"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_PHOEBE2)] =
    {
        .text = COMPOUND_STRING("even inflict damage on my Pokémon!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_PHOEBE3)] =
    {
        .text = COMPOUND_STRING("I'd like to see how far the bond between"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_PHOEBE4)] =
    {
        .text = COMPOUND_STRING("you and your pokemon will carry you."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_GLACIA1)] =
    {
        .text = COMPOUND_STRING("Sigh So many weak opponents. I hope"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_GLACIA2)] =
    {
        .text = COMPOUND_STRING("you're more fun than the last few."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_GLACIA3)] =
    {
        .text = COMPOUND_STRING("You and your pokemon..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_GLACIA4)] =
    {
        .text = COMPOUND_STRING("How hot your spirits burn!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_DRAKE1)] =
    {
        .text = COMPOUND_STRING("Oh, I've been waitin' for you! You had"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_DRAKE2)] =
    {
        .text = COMPOUND_STRING("better get ready!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_DRAKE3)] =
    {
        .text = COMPOUND_STRING("Spectacular! Go on to your next"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_DRAKE4)] =
    {
        .text = COMPOUND_STRING("challenge with your head held high!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLACE1)] =
    {
        .text = COMPOUND_STRING("Who can most elegantly dance with their"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLACE2)] =
    {
        .text = COMPOUND_STRING("pokemon? Show me right here and now!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLACE3)] =
    {
        .text = COMPOUND_STRING("Bravo! I find much joy in having met"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLACE4)] =
    {
        .text = COMPOUND_STRING("you and your pokemon!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_STEVEN1)] =
    {
        .text = COMPOUND_STRING("I want you to hit me with everything"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_STEVEN2)] =
    {
        .text = COMPOUND_STRING("you've got! Now, Bring it!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_STEVEN3)] =
    {
        .text = COMPOUND_STRING("The feelings you have for your pokemon,"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_STEVEN4)] =
    {
        .text = COMPOUND_STRING("they responded with all their might!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLY1)] =
    {
        .text = COMPOUND_STRING("I TRAINED ALL OVER HOENN, TO TAKE ON"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLY2)] =
    {
        .text = COMPOUND_STRING("THE WORLD. PLEASE LOOK AT MY RESULTS!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLY3)] =
    {
        .text = COMPOUND_STRING("THANK YOU! ME AND MY POKEMON GAINED A"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_WALLY4)] =
    {
        .text = COMPOUND_STRING("LOT FROM BEING ABLE TO BATTLE YOU."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAY1)] =
    {
        .text = COMPOUND_STRING("Let's do this! I'm gonna give it my all!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAY2)] =
    {
        .text = COMPOUND_STRING("Wait and see!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAY3)] =
    {
        .text = COMPOUND_STRING("Huh? Wait-What? What?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAY4)] =
    {
        .text = COMPOUND_STRING("It's already over?"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRENDAN1)] =
    {
        .text = COMPOUND_STRING("When it's you and me, I feel like we can"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRENDAN2)] =
    {
        .text = COMPOUND_STRING("both show off our best! Let's do it!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRENDAN3)] =
    {
        .text = COMPOUND_STRING("Ah. Right. That's too bad."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BRENDAN4)] =
    {
        .text = COMPOUND_STRING("Maybe next time!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAXIE1)] =
    {
        .text = COMPOUND_STRING("Well, it looks like the day has come,"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAXIE2)] =
    {
        .text = COMPOUND_STRING("when I face you in battle again."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAXIE3)] =
    {
        .text = COMPOUND_STRING("I fell behind..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MAXIE4)] =
    {
        .text = COMPOUND_STRING("But only by an inch..."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TABITHA1)] =
    {
        .text = COMPOUND_STRING("Hehehe! I'm not stalling for time any"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TABITHA2)] =
    {
        .text = COMPOUND_STRING("more! I'm going to pulverize you!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TABITHA3)] =
    {
        .text = COMPOUND_STRING("Hyuhn?! How could this be? I'll pay"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_TABITHA4)] =
    {
        .text = COMPOUND_STRING("you back for this! Ahyahyahya!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_COURTNEY1)] =
    {
        .text = COMPOUND_STRING("You're so cute, your disgusting! I'll"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_COURTNEY2)] =
    {
        .text = COMPOUND_STRING("put you down, kiddy!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_COURTNEY3)] =
    {
        .text = COMPOUND_STRING("...Hah."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_COURTNEY4)] =
    {
        .text = COMPOUND_STRING("... Slurp."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ARCHIE1)] =
    {
        .text = COMPOUND_STRING("I always figured you were a big deal, but"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ARCHIE2)] =
    {
        .text = COMPOUND_STRING("I'm afraid this is the end of your run!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ARCHIE3)] =
    {
        .text = COMPOUND_STRING("Heheheh. Ya little scamp! I knew you"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_ARCHIE4)] =
    {
        .text = COMPOUND_STRING("were the real deal!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MATT1)] =
    {
        .text = COMPOUND_STRING("Strong, ain'tcha? I love interesting,"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MATT2)] =
    {
        .text = COMPOUND_STRING("strong dudes!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MATT3)] =
    {
        .text = COMPOUND_STRING("Oho!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_MATT4)] =
    {
        .text = COMPOUND_STRING("That's a loss I can be proud of!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SHELLY1)] =
    {
        .text = COMPOUND_STRING("I'm pushing towards a perfect streak."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SHELLY2)] =
    {
        .text = COMPOUND_STRING("I can't let you get in the way!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SHELLY3)] =
    {
        .text = COMPOUND_STRING("Ahahahaha!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_SHELLY4)] =
    {
        .text = COMPOUND_STRING("You're disgustingly strong!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK1)] =
    {
        .text = COMPOUND_STRING("My pokemon are impervious to most\nphysical attacks\p"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK2)] =
    {
        .text = COMPOUND_STRING("You'll have a hard time inflicting"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK3)] =
    {
        .text = COMPOUND_STRING("any damage.\n Come on!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK4)] =
    {
        .text = COMPOUND_STRING("Show me your best!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK9)] =
    {
        .text = COMPOUND_STRING("Awesome!\n"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK5)] =
    {
        .text = COMPOUND_STRING("I really enjoyed our battle!\nThe world is huge. There's many\p"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK6)] =
    {
        .text = COMPOUND_STRING("strong trainers like you."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK7)] =
    {
        .text = COMPOUND_STRING("I'm going to get stronger, too.\nLet's battle again!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK8)] =
    {
        .text = COMPOUND_STRING("I'm going to get stronger, too."),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK13)] =
    {
        .text = COMPOUND_STRING("Let's battle again!"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK10)] =
    {
        .text = COMPOUND_STRING("That was a really great battle.\p"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK11)] =
    {
        .text = COMPOUND_STRING("I guess my rock-hard defense works in\n"),
        .enabled = FALSE,
    },
    [EC_INDEX(EC_WORD_BROCK12)] =
    {
        .text = COMPOUND_STRING("top-level competition as well!"),
        .enabled = FALSE,
    },
};
