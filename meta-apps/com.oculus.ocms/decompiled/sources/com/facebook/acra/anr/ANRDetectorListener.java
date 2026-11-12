package com.facebook.acra.anr;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public interface ANRDetectorListener {
    @Nullable
    String getBlackBoxTraceId();

    @Nullable
    String getLongStallTraceId();

    void onEndANRDataCapture();

    void onStartANRDataCapture();
}
