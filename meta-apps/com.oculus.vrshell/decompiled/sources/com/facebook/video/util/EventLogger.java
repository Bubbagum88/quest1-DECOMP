package com.facebook.video.util;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public interface EventLogger {
    @DoNotStrip
    void logEvent(String str, String str2);

    @DoNotStrip
    void logLiveTraceFrameDownloaded(long j, long j2, String str, long j3);
}
