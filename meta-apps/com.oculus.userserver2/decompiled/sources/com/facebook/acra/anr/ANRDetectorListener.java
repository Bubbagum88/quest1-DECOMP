package com.facebook.acra.anr;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface ANRDetectorListener {
    @Nullable
    String getBlackBoxTraceId();

    @Nullable
    String getLongStallTraceId();

    void onEndANRDataCapture();

    void onStartANRDataCapture();
}
