package com.facebook.infer.annotation;

/* loaded from: classes.dex */
public final class Assertions {
    public static <T> T assertNotNull(T t) {
        if (t != null) {
            return t;
        }
        throw new AssertionError();
    }
}
