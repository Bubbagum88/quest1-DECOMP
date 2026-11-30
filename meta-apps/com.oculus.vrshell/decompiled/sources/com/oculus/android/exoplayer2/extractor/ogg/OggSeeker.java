package com.oculus.android.exoplayer2.extractor.ogg;

import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import java.io.IOException;

/* loaded from: classes.dex */
interface OggSeeker {
    SeekMap createSeekMap();

    long read(ExtractorInput extractorInput) throws InterruptedException, IOException;

    long startSeek(long j);
}
