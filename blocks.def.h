//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/					/*Update Interval*/	/*Update Signal*/
	{"^c#c678dd^", "sb-net",					5,						3},
	{"^c#61afef^", "sb-vol",					60,						10},
	{"^c#e5c07b^", "sb-battery",					60,						4},
	{"^c#98c379^", "date '+%b %d (%a) %I:%M%p'",			5,						0},
	/*{"^c#282c34^^b#98c379^ ", "date '+%b %d (%a) %I:%M%p'",							5,		0},
	{"^c#282c34^^b#e5c07b^ ", "cat /sys/class/power_supply/BAT0/capacity",					60,		0},
*/};

//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " ";
static unsigned int delimLen = 1;
