package com.google.android.exoplayer2.extractor.ts;

import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.TimestampAdjuster;
import com.google.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
final class PsDurationReader {
    boolean isDurationRead;
    boolean isFirstScrValueRead;
    boolean isLastScrValueRead;
    final TimestampAdjuster scrTimestampAdjuster = new TimestampAdjuster(0);
    long firstScrValue = -9223372036854775807L;
    long lastScrValue = -9223372036854775807L;
    long durationUs = -9223372036854775807L;
    final ParsableByteArray packetBuffer = new ParsableByteArray();

    PsDurationReader() {
    }

    int finishReadDuration(ExtractorInput extractorInput) {
        ParsableByteArray parsableByteArray = this.packetBuffer;
        byte[] bArr = Util.EMPTY_BYTE_ARRAY;
        parsableByteArray.reset(bArr, bArr.length);
        this.isDurationRead = true;
        extractorInput.resetPeekPosition();
        return 0;
    }

    static int peekIntAtPosition(byte[] bArr, int i) {
        return (bArr[i + 3] & 255) | ((bArr[i] & 255) << 24) | ((bArr[i + 1] & 255) << 16) | ((bArr[i + 2] & 255) << 8);
    }

    private static boolean checkMarkerBits(byte[] bArr) {
        return (bArr[0] & 196) == 68 && (bArr[2] & 4) == 4 && (bArr[4] & 4) == 4 && (bArr[5] & 1) == 1 && (bArr[8] & 3) == 3;
    }

    private static long readScrValueFromPackHeader(byte[] bArr) {
        return (((bArr[0] & 56) >> 3) << 30) | ((bArr[0] & 3) << 28) | ((bArr[1] & 255) << 20) | (((bArr[2] & 248) >> 3) << 15) | ((bArr[2] & 3) << 13) | ((bArr[3] & 255) << 5) | ((bArr[4] & 248) >> 3);
    }

    public static long readScrValueFromPack(ParsableByteArray parsableByteArray) {
        int i = parsableByteArray.position;
        if (parsableByteArray.bytesLeft() < 9) {
            return -9223372036854775807L;
        }
        byte[] bArr = new byte[9];
        parsableByteArray.readBytes(bArr, 0, 9);
        parsableByteArray.setPosition(i);
        if (checkMarkerBits(bArr)) {
            return readScrValueFromPackHeader(bArr);
        }
        return -9223372036854775807L;
    }
}
