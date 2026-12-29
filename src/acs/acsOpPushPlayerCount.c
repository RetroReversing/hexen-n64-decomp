#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MAXPLAYERS 4
#define SCRIPT_CONTINUE 0
extern boolean playerInGame[];
void acsPushValue(int value);

/* ACS opcode: pushes the number of players in the game (playerInGame entries that are set) onto the script stack. */ int acsOpPushPlayerCount(void)
{
	int playerNum;
	int count;

	count = 0;
	for(playerNum = 0; playerNum < MAXPLAYERS; playerNum++)
	{
		count += playerInGame[playerNum];
	}
	acsPushValue(count);
	return SCRIPT_CONTINUE;
}

