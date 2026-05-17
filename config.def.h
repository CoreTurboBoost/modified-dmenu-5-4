/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {
    "DejaVuMonoSans:size=15",
	"monospace:size=15"
};
static const char *placeHolderText = NULL;  /* -p  option; place holder text
                                               where there is not input */
static const char *colors[SchemeLast][2] = {
	/*                  fg         bg     */
	[SchemeNorm] = { "#77ff77", "#222232" },
	//[SchemeSel] = { "#ffee55", "#bbaa11" }, /* Yellow on Orange */
	[SchemeSel] = { "#77ff77", "#009900" },
	[SchemeOut] = { "#000000", "#00ffff" },
	[SchemePlaceHolder] = { "#22dd22", "#222232" },
};
/* -l option; if nonzero, dmenu uses vertical list with given number of lines */
static unsigned int optionItemLineCount      = 5;

/* The number of pixel used to separate items */
static unsigned int optionItemPaddingPx = 20;

/* Multiplier that is applied to the windows width, to get the menu's width
 * Should not be greater than 1 (program will clamp to make sure of this) */
static float optionWindowMenuWidthMul = 2.0f/5.0f;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";
