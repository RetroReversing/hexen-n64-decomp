extern s8 *saveCursor;

/* Appends one byte to the save buffer and advances saveCursor. */ void writeSaveByte(u8 value) {
    *saveCursor = value;
    saveCursor += 1;
}
