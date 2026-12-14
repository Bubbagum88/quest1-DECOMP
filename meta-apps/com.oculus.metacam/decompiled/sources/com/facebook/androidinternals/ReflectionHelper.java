package com.facebook.androidinternals;

import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public final class ReflectionHelper {
    public static void rethrowRuntimeExceptions(InvocationTargetException invocationTargetException) {
        Throwable targetException = invocationTargetException.getTargetException();
        if (!(targetException instanceof RuntimeException)) {
            if (targetException instanceof Error) {
                throw ((Error) targetException);
            }
            return;
        }
        throw ((RuntimeException) targetException);
    }
}
