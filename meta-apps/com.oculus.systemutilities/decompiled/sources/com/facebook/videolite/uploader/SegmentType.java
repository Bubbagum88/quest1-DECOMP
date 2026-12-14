package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SegmentType {
    Audio(1),
    Video(2),
    Mixed(3);

    int mValue;

    SegmentType(int i) {
        this.mValue = i;
    }

    public static SegmentType getSegmentType(int i) {
        if (i == 1) {
            return Audio;
        }
        if (i == 2) {
            return Video;
        }
        return Mixed;
    }
}
