package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Comparator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentComparator implements Comparator<Segment> {
    public static final SegmentComparator INSTANCE = new SegmentComparator();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Segment segment, Segment segment2) {
        Segment segment3 = segment;
        Segment segment4 = segment2;
        if (segment3.equals(segment4)) {
            return 0;
        }
        int i = segment3.mSegmentType.mValue;
        int i2 = segment4.mSegmentType.mValue;
        return i == i2 ? segment3.mSegmentStartOffset - segment4.mSegmentStartOffset > 0 ? 1 : -1 : i - i2;
    }
}
