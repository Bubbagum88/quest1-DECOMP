package com.facebook.androidinternals;

import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public final class ReflectionHelper {
    private ReflectionHelper() {
    }

    public static void rethrowRuntimeExceptions(InvocationTargetException invocationTargetException) {
        Throwable targetException = invocationTargetException.getTargetException();
        if (targetException instanceof RuntimeException) {
            throw ((RuntimeException) targetException);
        }
        if (targetException instanceof Error) {
            throw ((Error) targetException);
        }
    }
}
