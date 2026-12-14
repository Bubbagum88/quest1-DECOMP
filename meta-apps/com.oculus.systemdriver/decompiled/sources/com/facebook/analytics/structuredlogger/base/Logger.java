package com.facebook.analytics.structuredlogger.base;

/* loaded from: classes.dex */
public interface Logger<ConfigType> {
    TypedEvent acquireEvent(String str);

    TypedEvent acquireEvent(String str, ConfigType configtype);
}
