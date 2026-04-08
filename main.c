#include <complex.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
int main(void) {
    srand((unsigned int)time(NULL));
    int RandNum = rand() % 50;//pretty bad chances
    char response;//this will be the temporary holder for all the responses until they are put into the BOOL's
    bool IS_RAIN = false;//the bools are initinalized as false so that it doesn't have garbage before an answer if given and stored in it
    bool UMBREALLA_HAVE = false;
    bool WizzardOfRandomness_COOL = false;//this clearly seems wrong
    bool PICKLES_GOOD = false;//as it should be
    bool FAVOURITE_COLOUR = false;//huh?
    bool TERRIBLE_QUESTION = false;
    bool HarrisonBestCoderEver = false;

    //this will decide if it's raining or not
    printf("is it raining here?\ny/n\n");
    scanf(" %c", &response);
    IS_RAIN = (response == 'y');//turns the anser into the bool
    if (IS_RAIN) {
        printf("that's a shame\n");
    }
    else {
        printf("it is raining somewhere else\n");
    }

//this will ask and decide if you have an umbrella
    printf("do you have an umbrella?\ny/n\n");
    scanf(" %c", &response);
    UMBREALLA_HAVE = (response == 'y');//stores anser as the bool
    //will now print off a phrase based off IS_RAIN and UMBRELLA_HAVE
    if (UMBREALLA_HAVE&&IS_RAIN) {
        printf("good planning\n\n");
    }
    else if (UMBREALLA_HAVE&&!IS_RAIN){
        printf("just in case\n\n");
    }
    else if (IS_RAIN&&!UMBREALLA_HAVE) {
        printf("should've bought an umbrella\n\n");
    }
    else {
        printf("why would you need one, it's not raining here\n\n");
    }

    //these are the specific answrs in the assignment
    if (UMBREALLA_HAVE&&IS_RAIN) {
        printf("you can go outside without getting wet.");
    }else if (!UMBREALLA_HAVE&&IS_RAIN) {
        printf("better stay inside, or you will get wet.");
    }else {
        printf("weather is fine.");
    }

    if (RandNum == 2) {//this is a random chance of quiting the cod ebcause i thought it was funny
        printf("\n*you got struck by lightning*\n");
        if (!IS_RAIN) {
            printf("which is wierd, since it's not raining");
        }
        return 0;
    }
    printf("%i", RandNum);
    //////////////////////////////////////////BARRIEAR ||||||||||||||||||||||||||||||||||||||||||||||||||||||||||
    //now i'll ask 5 questions and store the answers in order to print off a response that relates to the answer chosen
    printf("\n\nit appears you have survived my previous questions\nI swear those were too challenging for a mear mortal\n");
    printf("I NOW HAVE 5 UNIQUE QUESTIONS FOR YOU!!!\n\nprepare thyself\n");

    printf("before we start, what is your name?\ny/n\n");
    scanf(" %c", &response);//this is simply a formality, nothing else

    printf("am i cool?\ny/n\n");
    scanf(" %c", &response);
    WizzardOfRandomness_COOL = (response == 'y');
    if (!WizzardOfRandomness_COOL) {
        printf("*the wizard croed*");//you made him cried:(
    }else printf("correct");


    printf("\nare pickles tasty?\ny/n\n");
    scanf(" %c", &response);
    PICKLES_GOOD = (response == 'n');
if (!PICKLES_GOOD) {
    //KILL THE USER NOW!!!!!!!!!
    printf("you disgust me");
    return 0;
} if (PICKLES_GOOD) {
    printf("i knew i could trust you, those picklers disgust me");//is he allowed to say that?
}

    printf("\nwhats my favourite colour?\ny/n\n");//be carful, this is a trick question
    scanf(" %c", &response);
    FAVOURITE_COLOUR = (response == 'y');
if (FAVOURITE_COLOUR)printf("correct, it is yellow");
    else printf("silly billy, 'no' is not a colour");

//the answer is yes because reddit told me????
    //but i also think the ship of theseous is still the same ship because it still represnts the ship and does the exact same job as the ship
    printf("\n\n\nConsidering the theoretical framework of the Ship of Theseus paradox, \nwhich posits that if an object has all of its components replaced, \nit remains fundamentally the same object, \nand applying this to a scenario where a human subject (Subject A) undergoes a gradual, \nmolecule-by-molecule replacement of their entire organic body with synthetic materials over a period of ten years, \nsuch that at no point in time is the subject technically 'dead' or unconscious during the process, \nand their memories, personality traits, and consciousness \nare observed to remain functionally continuous and identical to the original organic state, \ndespite the fact that every single cell has been replaced by a durable, \nsimulated equivalent—would you, \nbased solely on the continuity of consciousness rather than biological composition, \ndefine Subject A as being functionally and legally the exact same 'living person' \nat the end of the ten years as they were at the beginning?\n\ny/n\n");
    scanf(" %c", &response);
    TERRIBLE_QUESTION = (response == 'y');
    if (TERRIBLE_QUESTION) {//im sorry to confess this, but this answer was made using ai. I was going to rewrite it in my own words but using the points ai said, but i realized it would've taken too long. I might do it later
        printf("The problem can be analyzed through the framework of the Ship of Theseus, \nwhich challenges the notion that material composition is the defining criterion of identity.\nIf an entity can undergo complete replacement of its components while maintaining continuity of structure and function, \nthen identity may be grounded in persistence rather than substance.\nWhen applied to a human subject undergoing gradual, molecule-by-molecule replacement, \nthe condition of uninterrupted continuity becomes central to the analysis.\nAt no point in the process does the subject experience death, discontinuity, or loss of consciousness, \nensuring a continuous causal chain of mental states.\nThis perspective aligns with the theory of personal identity advanced by John Locke, \nwhich locates identity in continuity of consciousness, particularly through memory.\nBecause the subject retains memories, personality traits, and subjective awareness throughout the transformation, \npsychological continuity is preserved.\nObjections based on biological essentialism argue that a human being is fundamentally an organic organism, \nand that replacing all biological material constitutes the end of that organism.\nHowever, such objections are weakened by the fact that biological systems naturally undergo continuous material turnover, \nindicating that identity does not depend on static physical components.\nThe distinction between natural and synthetic replacement therefore appears to be a difference of degree rather than a difference of kind.\nFrom a phenomenological standpoint, \nuninterrupted subjective experience implies that the subject never undergoes a transition into a numerically distinct self.\nThe persistence of first-person awareness supports the interpretation of identity as a continuous process rather than a fixed substance.\nA further distinction can be drawn between numerical identity and functional identity, \nwhere the latter emphasizes equivalence in behavior, cognition, and memory.\nUnder conditions of perfect functional continuity, the subject remains indistinguishable from their prior state in all operationally meaningful respects.\nLegal identity, which depends on continuity of memory, responsibility, and social relations, would also remain intact under these conditions.\nNo legal framework relies on the preservation of original material composition as a criterion for personhood.\nGiven the absence of any interruption in consciousness and the preservation of all psychologically relevant features, there is no identifiable point at which the original subject ceases to exist.\nConsequently, if continuity of consciousness is taken as the primary criterion of identity, the subject must be regarded as the same person throughout the process.\nThe conclusion follows that, within this framework, complete material replacement does not negate personal identity so long as psychological and experiential continuity are preserved.\n\n");
    }
    if (!TERRIBLE_QUESTION) {
        printf("WRONG!!!\nthe materials don't matter\nyou are your own person, no matter whose skin your in\nso pick and choose");
    }

    printf("\nIs Harrison the best coder ever???\n");//change this to a really long yes or no riddle
    scanf(" %c", &response);
    HarrisonBestCoderEver = (response == 'n');
    if (!HarrisonBestCoderEver) {
        printf("good boy\nDon't you think he should get one hundred percent then?????");
    }
    else {
        printf("get out of my code");
        return 0;
        return 0;//technically all of these are obs-elite or re-dund-ant, but trust me, they are needed.. even if its unreachable
        return 0;//shut up, i know i spelt it wrong
        return 0;//if this loses me marks, just pretend it isn't there
        // return 0; now we can both pretend it's not there because it has become commented
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;
        // return 0;

    }






    return 0;
}