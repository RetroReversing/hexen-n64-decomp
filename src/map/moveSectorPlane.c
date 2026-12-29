#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define true 1
#define false 0
#define RES_PASTDEST 2
#define RES_CRUSHED 1
#define RES_OK 0
boolean changeSector(sector_t *sector, int crunch);

/* Moves a sector's floor (floorOrCeiling 0) or ceiling (1) by speed toward dest; direction -1 moves it down, 1 up. If the move crushes something it backs out: returns RES_PASTDEST when dest is reached, RES_CRUSHED when blocked, RES_OK while still moving. */
int moveSectorPlane(sector_t *sector, fixed_t speed, fixed_t dest, int crush, int floorOrCeiling, int direction)
{
    boolean crushed;
    fixed_t oldHeight;

    switch (floorOrCeiling)
    {
        case 0:
            switch (direction)
            {
                case -1:
                    if (sector->floorheight - speed < dest)
                    {
                        oldHeight = sector->floorheight;
                        sector->floorheight = dest;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->floorheight = oldHeight;
                            changeSector(sector, crush);
                        }
                        return RES_PASTDEST;
                    }
                    else
                    {
                        oldHeight = sector->floorheight;
                        sector->floorheight -= speed;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->floorheight = oldHeight;
                            changeSector(sector, crush);
                            return RES_CRUSHED;
                        }
                    }
                    break;

                case 1:
                    if (sector->floorheight + speed > dest)
                    {
                        oldHeight = sector->floorheight;
                        sector->floorheight = dest;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->floorheight = oldHeight;
                            changeSector(sector, crush);
                        }
                        return RES_PASTDEST;
                    }
                    else
                    {
                        oldHeight = sector->floorheight;
                        sector->floorheight += speed;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->floorheight = oldHeight;
                            changeSector(sector, crush);
                            return RES_CRUSHED;
                        }
                    }
                    break;
            }
            break;

        case 1:
            switch (direction)
            {
                case -1:
                    if (sector->ceilingheight - speed < dest)
                    {
                        oldHeight = sector->ceilingheight;
                        sector->ceilingheight = dest;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->ceilingheight = oldHeight;
                            changeSector(sector, crush);
                        }
                        return RES_PASTDEST;
                    }
                    else
                    {
                        oldHeight = sector->ceilingheight;
                        sector->ceilingheight -= speed;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->ceilingheight = oldHeight;
                            changeSector(sector, crush);
                            return RES_CRUSHED;
                        }
                    }
                    break;

                case 1:
                    if (sector->ceilingheight + speed > dest)
                    {
                        oldHeight = sector->ceilingheight;
                        sector->ceilingheight = dest;
                        crushed = changeSector(sector, crush);
                        if (crushed == true)
                        {
                            sector->ceilingheight = oldHeight;
                            changeSector(sector, crush);
                        }
                        return RES_PASTDEST;
                    }
                    else
                    {
                        oldHeight = sector->ceilingheight;
                        sector->ceilingheight += speed;
                        crushed = changeSector(sector, crush);
                    }
                    break;
            }
            break;
    }
    return RES_OK;
}

