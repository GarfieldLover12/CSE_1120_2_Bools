#include <complex.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
int main(void) {
    srand((unsigned int)time(NULL));
    int RandNum = rand() % 1000;//pretty bad chances
    char response;
    bool IS_RAIN = false;
    bool UMBREALLA_HAVE = false;
    bool WizzardOfRandomness_COOL = false;//this clearly seems wrong
    bool PICKLES_GOOD = false;//as it should be
    bool FAVOURITE_COLOUR = false;//huh?
    bool TERRIBLE_QUESTION = false;
    bool GOOD_QUESTOIN = false;
    printf("is it raining here?\ny/n\n");
    scanf(" %c", &response);
    IS_RAIN = (response == 'y');
    if (IS_RAIN) {
        printf("that's a shame\n");
    }
    else {
        printf("it is raining somewhere else\n");
    }


    printf("do you have an umbrella?\ny/n\n");
    scanf(" %c", &response);
    UMBREALLA_HAVE = (response == 'y');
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

    if (UMBREALLA_HAVE&&IS_RAIN) {
        printf("you can go outside without getting wet.");
    }else if (!UMBREALLA_HAVE&&IS_RAIN) {
        printf("better stay inside, or you will get wet.");
    }else {
        printf("weather is fine.");
    }

    if (RandNum == 2) {
        printf("\n*you got struck by lightning*\n");
        if (!IS_RAIN) {
            printf("which is wierd, since it's not raining");
        }
        return 0;
    }
    printf("%i", RandNum);
    //////////////////////////////////////////////////////////////////////////////
    printf("\n\nit appears you have survived my previous questons\nI swear those were too challenging for a mear mortal\n");
    printf("I NOW HAVE 5 UNIQUE QUESTIONS FOR YOU!!!\n\nprepare thyself\n");

    printf("before we start, what is your name?\ny/n\n");
    scanf(" %c", &response);

    printf("am i cool?\ny/n\n");
    scanf(" %c", &response);
    WizzardOfRandomness_COOL = (response == 'y');
    if (!WizzardOfRandomness_COOL) {
        printf("*the wizard croed*");
    }else printf("correct");


    printf("\nare pickles tasty?\ny/n\n");
    scanf(" %c", &response);
    PICKLES_GOOD = (response == 'n');
if (!PICKLES_GOOD) {
    //KILL THE USER NOW!!!!!!!!!
    printf("you disgust me");
    return 0;
} if (PICKLES_GOOD) {
    printf("i knew i could trust you, those picklers disgust me");
}

    printf("\nwhats my favourite colour?\ny/n\n");
    scanf(" %c", &response);
    FAVOURITE_COLOUR = (response == 'y');
if (FAVOURITE_COLOUR)printf("correct, it is yellow");
    else printf("silly billy, no is not a colour");


    printf("\n\n\nConsidering the theoretical framework of the Ship of Theseus paradox, \nwhich posits that if an object has all of its components replaced, \nit remains fundamentally the same object, \nand applying this to a scenario where a human subject (Subject A) undergoes a gradual, \nmolecule-by-molecule replacement of their entire organic body with synthetic materials over a period of ten years, \nsuch that at no point in time is the subject technically 'dead' or unconscious during the process, \nand their memories, personality traits, and consciousness \nare observed to remain functionally continuous and identical to the original organic state, \ndespite the fact that every single cell has been replaced by a durable, \nsimulated equivalent—would you, \nbased solely on the continuity of consciousness rather than biological composition, \ndefine Subject A as being functionally and legally the exact same 'living person' \nat the end of the ten years as they were at the beginning?\n\ny/n\n");
    scanf(" %c", &response);
    TERRIBLE_QUESTION = (response == 'y');
    if (TERRIBLE_QUESTION) {
        printf("The problem can be analyzed through the framework of the Ship of Theseus, \nwhich challenges the notion that material composition is the defining criterion of identity.\nIf an entity can undergo complete replacement of its components while maintaining continuity of structure and function, \nthen identity may be grounded in persistence rather than substance.\nWhen applied to a human subject undergoing gradual, molecule-by-molecule replacement, \nthe condition of uninterrupted continuity becomes central to the analysis.\nAt no point in the process does the subject experience death, discontinuity, or loss of consciousness, \nensuring a continuous causal chain of mental states.\nThis perspective aligns with the theory of personal identity advanced by John Locke, \nwhich locates identity in continuity of consciousness, particularly through memory.\nBecause the subject retains memories, personality traits, and subjective awareness throughout the transformation, \npsychological continuity is preserved.\nObjections based on biological essentialism argue that a human being is fundamentally an organic organism, \nand that replacing all biological material constitutes the end of that organism.\nHowever, such objections are weakened by the fact that biological systems naturally undergo continuous material turnover, \nindicating that identity does not depend on static physical components.\nThe distinction between natural and synthetic replacement therefore appears to be a difference of degree rather than a difference of kind.\nFrom a phenomenological standpoint, \nuninterrupted subjective experience implies that the subject never undergoes a transition into a numerically distinct self.\nThe persistence of first-person awareness supports the interpretation of identity as a continuous process rather than a fixed substance.\nA further distinction can be drawn between numerical identity and functional identity, \nwhere the latter emphasizes equivalence in behavior, cognition, and memory.\nUnder conditions of perfect functional continuity, the subject remains indistinguishable from their prior state in all operationally meaningful respects.\nLegal identity, which depends on continuity of memory, responsibility, and social relations, would also remain intact under these conditions.\nNo legal framework relies on the preservation of original material composition as a criterion for personhood.\nGiven the absence of any interruption in consciousness and the preservation of all psychologically relevant features, there is no identifiable point at which the original subject ceases to exist.\nConsequently, if continuity of consciousness is taken as the primary criterion of identity, the subject must be regarded as the same person throughout the process.\nThe conclusion follows that, within this framework, complete material replacement does not negate personal identity so long as psychological and experiential continuity are preserved.\n\n");
    }
    if (!TERRIBLE_QUESTION) {
        printf("WRONG!!!\nthe materials don't matter\nyou are your own person, no matter whose skin your in\nso pick and choose");
    }

    printf("\nis this a good question?");//change this to a really long yes or no riddle
    scanf(" %c", &response);
    GOOD_QUESTOIN = (response == 'n');






    return 0;
}