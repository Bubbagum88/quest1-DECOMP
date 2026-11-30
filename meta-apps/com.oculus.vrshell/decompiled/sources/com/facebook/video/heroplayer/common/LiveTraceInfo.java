package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveTraceInfo {
    public final Boolean isCached = null;
    public final long presentationTimestampUs;
    public final long traceId;

    public LiveTraceInfo(long j, long j2, Boolean bool) {
        this.presentationTimestampUs = j2;
        this.traceId = j;
    }
}
