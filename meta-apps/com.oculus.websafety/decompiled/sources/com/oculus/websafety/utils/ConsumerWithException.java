package com.oculus.websafety.utils;

import java.lang.Throwable;

@FunctionalInterface
/* loaded from: classes.dex */
public interface ConsumerWithException<T, E extends Throwable> {
    void accept(T t) throws Throwable;
}
