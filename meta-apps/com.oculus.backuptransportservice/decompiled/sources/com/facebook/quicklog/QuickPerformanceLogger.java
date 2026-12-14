package com.facebook.quicklog;

import com.facebook.privacy.datacollection.DisallowSensitive;

/* loaded from: classes.dex */
public interface QuickPerformanceLogger extends LightweightQuickPerformanceLogger {

    public interface Builder {
        QuickPerformanceLogger build();
    }

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, String str2);

    void markerEnd(int i, int i2, short s);

    void markerPoint(int i, int i2, String str);

    void markerStart(int i, int i2);
}
