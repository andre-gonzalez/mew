/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int top              = 1;                       /* -b option; if 0, appear at bottom */
static int fuzzy            = 1;                       /* -F option; if 0, use substring matching */
/* fcft makes this font larger than X11 does: 8.6 here is as wide as size 9 in dmenu */
static const char *fonts[]  = { "monospace:size=8.6" }; /* -fn option overrides fonts[0] */
static const int fontdpi    = 103;                     /* the same as in dwl and in X11 */
static const char *prompt   = NULL;                    /* -p option; prompt to the left of input field */
static uint32_t colors[][2] = {
	/* Catppuccin Mocha               fg          bg          */
	[SchemeNorm]          = { 0xcdd6f4ff, 0x1e1e2eff }, /* text       on base  */
	[SchemeSel]           = { 0x1e1e2eff, 0x94e2d5ff }, /* base       on teal  */
	[SchemeOut]           = { 0x1e1e2eff, 0xa6e3a1ff }, /* base       on green */
	[SchemeSelHighlight]  = { 0x8839efff, 0x94e2d5ff }, /* dark mauve on teal  */
	[SchemeNormHighlight] = { 0xcba6f7ff, 0x1e1e2eff }, /* mauve      on base  */
};

/* -o option; if provided, use that output instead of default output */
static const char *output_name = NULL;

/* -l option; if nonzero, use vertical list with given number of lines */
static unsigned int lines      = 0;

/* -W option; if nonzero, the menu is this wide and at the left side */
static unsigned int width      = 0;

/* -P option; display input as asterisks */
static int passwd = 0;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";
