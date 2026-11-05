package com.oculus.vrnotifications.logging;

/* loaded from: classes.dex */
public interface EventFillerAdapter<T> {
    T getEvent();

    <V> T setKeyValue(String str, V v);
}
