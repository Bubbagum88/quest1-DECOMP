package com.facebook.quicklog;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface ReliabilityMarkersObserver {
    void reliabilityMarkerAnnotate(int i, int i2, @Nullable String str, int i3);

    void reliabilityMarkerAnnotate(int i, int i2, @Nullable String str, @Nullable String str2);

    void reliabilityMarkerDrop(int i, int i2);

    void reliabilityMarkerEnd(int i, int i2);

    void reliabilityMarkerPoint(int i, int i2, String str);

    void reliabilityMarkerStart(int i, int i2, boolean z);

    void reliabilityMarkersEndAll();

    void setQuickPerformanceLogger(QuickPerformanceLogger quickPerformanceLogger);
}
