package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum TrackType {
    AUDIO(1),
    VIDEO(2),
    MIXED(3);

    public int mValue;

    TrackType(int i) {
        this.mValue = i;
    }

    public static TrackType getTrackType(int i) {
        if (i == 1) {
            return AUDIO;
        }
        if (i == 2) {
            return VIDEO;
        }
        return MIXED;
    }
}
