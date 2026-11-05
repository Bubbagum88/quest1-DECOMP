package com.facebook.quicklog;

import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface LightweightQuickPerformanceLogger {
    void markerAnnotate(int i, String str, int i2);

    void markerAnnotate(int i, String str, @Nullable String str2);

    void markerAnnotate(int i, String str, String[] strArr);

    void markerEnd(int i, short s);

    void markerPoint(int i, String str);

    void markerStart(int i);
}
