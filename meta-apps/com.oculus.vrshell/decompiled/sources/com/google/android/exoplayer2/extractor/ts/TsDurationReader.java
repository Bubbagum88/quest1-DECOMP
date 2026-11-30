package com.google.android.exoplayer2.extractor.ts;

import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.TimestampAdjuster;
import com.google.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
final class TsDurationReader {
    boolean isDurationRead;
    boolean isFirstPcrValueRead;
    boolean isLastPcrValueRead;
    final TimestampAdjuster pcrTimestampAdjuster = new TimestampAdjuster(0);
    long firstPcrValue = -9223372036854775807L;
    long lastPcrValue = -9223372036854775807L;
    long durationUs = -9223372036854775807L;
    final ParsableByteArray packetBuffer = new ParsableByteArray();

    TsDurationReader() {
    }

    int finishReadDuration(ExtractorInput extractorInput) {
        ParsableByteArray parsableByteArray = this.packetBuffer;
        byte[] bArr = Util.EMPTY_BYTE_ARRAY;
        parsableByteArray.reset(bArr, bArr.length);
        this.isDurationRead = true;
        extractorInput.resetPeekPosition();
        return 0;
    }
}
