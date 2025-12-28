//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
	{"^c#fab387^󰏖 ^d^",	"sb-updates",	3600,	0},
	{"^c#89b4fa^󰻠 ^d^",	"sb-cpu",		10,	0},
	{"^c#a6e3a1^󰍛 ^d^",	"sb-memory",	10,	0},
	{"^c#74c7ec^󰤨 ^d^",	"sb-wifi",		5,	0},
	{"^c#b4befe^󰥔 ^d^",	"sb-clock",		60,	0},
};

//Sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char *delim = " ^c#6c7086^|^d^ ";

// Have dwmblocks automatically recompile and run when you edit this file in
// vim with the following line in your vimrc/init.vim:

// autocmd BufWritePost ~/.local/src/dwmblocks/config.h !cd ~/.local/src/dwmblocks/; sudo make install && { killall -q dwmblocks;setsid dwmblocks & }
