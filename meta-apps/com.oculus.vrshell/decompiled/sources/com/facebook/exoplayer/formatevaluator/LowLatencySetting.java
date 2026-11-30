package com.facebook.exoplayer.formatevaluator;

/* loaded from: classes.dex */
public interface LowLatencySetting {
    int desiredLiveLatencyMs();

    int desiredLiveLatencyToleranceMs();

    boolean isLowLatencyEnabled();
}
