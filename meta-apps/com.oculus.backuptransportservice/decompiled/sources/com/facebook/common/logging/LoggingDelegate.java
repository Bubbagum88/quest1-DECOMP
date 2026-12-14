package com.facebook.common.logging;

/* loaded from: classes.dex */
public interface LoggingDelegate {
    void e(String str, String str2, Throwable th);

    boolean isLoggable(int i);

    void setMinimumLoggingLevel(int i);
}
