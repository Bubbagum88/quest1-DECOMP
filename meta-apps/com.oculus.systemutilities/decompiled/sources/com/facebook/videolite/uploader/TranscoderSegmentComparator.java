package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TranscoderSegmentComparator implements Comparator<TranscoderSegment> {
    public static final TranscoderSegmentComparator INSTANCE = new TranscoderSegmentComparator();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(TranscoderSegment transcoderSegment, TranscoderSegment transcoderSegment2) {
        TranscoderSegment transcoderSegment3 = transcoderSegment;
        TranscoderSegment transcoderSegment4 = transcoderSegment2;
        if (transcoderSegment3.equals(transcoderSegment4)) {
            return 0;
        }
        int i = transcoderSegment3.mSegmentType.mValue;
        int i2 = transcoderSegment4.mSegmentType.mValue;
        return i == i2 ? transcoderSegment3.mSegmentId - transcoderSegment4.mSegmentId : i - i2;
    }
}
