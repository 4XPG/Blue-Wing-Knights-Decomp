enum B_PLATOON_NAME B_GetPlatoonName__Fi(int pilot) {
    switch (pilot) {
    case 1: case 2: case 3: return 0;
    case 4: case 5: case 6: case 27: return 1;
    case 7: case 9: return 2;
    default: return -1;
    }
}
