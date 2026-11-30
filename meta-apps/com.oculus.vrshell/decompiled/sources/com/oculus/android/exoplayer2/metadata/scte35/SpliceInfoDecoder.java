package com.oculus.android.exoplayer2.metadata.scte35;

import com.oculus.android.exoplayer2.metadata.MetadataDecoder;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.TimestampAdjuster;

/* loaded from: classes.dex */
public final class SpliceInfoDecoder implements MetadataDecoder {
    private final ParsableByteArray sectionData = new ParsableByteArray();
    private final ParsableBitArray sectionHeader = new ParsableBitArray();
    private TimestampAdjuster timestampAdjuster;

    /* JADX WARN: Removed duplicated region for block: B:26:0x00d8  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00e0  */
    @Override // com.oculus.android.exoplayer2.metadata.MetadataDecoder
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.android.exoplayer2.metadata.Metadata decode(com.oculus.android.exoplayer2.metadata.MetadataInputBuffer r12) throws com.oculus.android.exoplayer2.metadata.MetadataDecoderException {
        /*
            Method dump skipped, instructions count: 234
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.metadata.scte35.SpliceInfoDecoder.decode(com.oculus.android.exoplayer2.metadata.MetadataInputBuffer):com.oculus.android.exoplayer2.metadata.Metadata");
    }
}
