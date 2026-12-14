package com.facebook.realtime.requeststream.api;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface StreamOptions {
    @DoNotStrip
    String getRequestLogContext();

    @DoNotStrip
    long getRetryBackoffInterval();

    @DoNotStrip
    boolean shouldGenNewStreamIdPerRetry();
}
