/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_A, 90, NULL, NULL},
	{PORT_BTN_B, 88, NULL, NULL},
	{PORT_BTN_TOUCH, 65536, NULL, NULL},
	{PORT_BTN_START, 32, NULL, NULL},
	{PORT_BTN_START, 13, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const clickOnRelease[] = {"EscapeState", NULL};
static const char *const screenTexts[] = {
	" Jump: Z", " Jump: A",
	"Sword: X", "Sword: B",
	NULL};
const FlashGame Flash_game = {"Fear Less!", "Preloader", 700, 360, 0x000000, 30.0, keys, {NULL, NULL, 0}, clickOnRelease, false, false, screenTexts};
