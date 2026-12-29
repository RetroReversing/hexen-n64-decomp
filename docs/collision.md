# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800DC110` | [clearBBox](../src/program_800CF4E0/clearBBox.c "[[clearBBox]]") | Resets a fixed_t bounding box (top, bottom, left, right) so that the first point added to it sets every edge. | Its description | Matched C |
| `0x800DC130` | [addToBox](../src/program_800CF4E0/addToBox.c "[[addToBox]]") | Grows a bounding box (top, bottom, left, right at offsets 0, 4, 8, 0xC) so that it includes the point (x, y). | Its description | Matched C |
| `0x800E7F10` | [restoreActorCollision](../src/program_800CF4E0/restoreActorCollision.c "[[restoreActorCollision]]") | Clears the don't-draw and non-shootable flags, makes the actor shootable and solid, and sets its floor clip to its height. | Its name | Matched C |
| `0x800F6E34` | [boxOnLineSide](../src/program_800CF4E0/boxOnLineSide.c "[[boxOnLineSide]]") | Returns 0 or 1 for the side of the line the whole bounding box lies on, or -1 if the line crosses the box. | Its description | Matched C |
| `0x800F790C` | [addThingIntercept](../src/program_800CF4E0/addThingIntercept.c "[[addThingIntercept]]") | Records where the path trace hits a mobj's bounding box, as an intercept; returns 0 to stop the traverse early when the intercept list is full. | Its description | Matched C |
| `0x8010A228` | [updateSegLine](../src/program_800CF4E0/updateSegLine.c "[[updateSegLine]]") | Sets the bounding box, delta and slope type (horizontal, vertical, positive or negative) of a seg's linedef from its end vertices. | Its description | Matched C |
| `0x8010AB14` | [unlinkPolyobj](../src/program_800CF4E0/unlinkPolyobj.c "[[unlinkPolyobj]]") | Removes a polyobj from the polyobj blockmap: walks every blockmap cell its bounding box covers and clears its link entry there. | Its description | Matched C |
| `0x8010AC0C` | [linkPolyobj](../src/program_800CF4E0/linkPolyobj.c "[[linkPolyobj]]") | Links a polyobj into every blockmap cell its bounding box covers, reusing empty polyblock links where possible and allocating new ones otherwise. | Its description | Matched C |
| `0x8010B1A8` | [initPolyblockLinks](../src/program_800CF4E0/initPolyblockLinks.c "[[initPolyblockLinks]]") | Allocates and clears the polyobject block-link table, then links each polyobject into it and computes its bounding box from its segment vertices. | Its description | Matched C |
| `0x8010C1F4` | [bspCheckBBox](../src/program_800CF4E0/bspCheckBBox.c "[[bspCheckBBox]]") | Returns 1 if the bounding box (bspcoord: top, bottom, left, right in map units) may be visible from the viewer and still has an unclipped span, else 0. | Its description | Matched C |
