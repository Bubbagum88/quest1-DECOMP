package com.facebook.analytics.structuredlogger.base;

import com.facebook.analytics.structuredlogger.base.SampleableEvent;

/* loaded from: classes.dex */
public interface StructuredEventLoggable<T extends SampleableEvent> {
    void log();
}
