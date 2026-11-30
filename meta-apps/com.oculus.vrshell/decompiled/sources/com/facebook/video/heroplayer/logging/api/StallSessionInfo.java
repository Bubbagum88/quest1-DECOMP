package com.facebook.video.heroplayer.logging.api;

/* compiled from: StallSessionInfo.kt */
/* loaded from: classes.dex */
public final class StallSessionInfo {
    public final long stallCount;
    public final long stallCount200Ms;
    public final float stallTimeS;

    public StallSessionInfo(float f, long j, long j2) {
        this.stallTimeS = f;
        this.stallCount = j;
        this.stallCount200Ms = j2;
    }
}
