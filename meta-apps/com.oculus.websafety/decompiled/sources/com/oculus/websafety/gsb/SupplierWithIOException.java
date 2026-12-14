package com.oculus.websafety.gsb;

import java.lang.Throwable;

@FunctionalInterface
/* loaded from: classes.dex */
public interface SupplierWithIOException<T, E extends Throwable> {
    T get() throws Throwable;
}
