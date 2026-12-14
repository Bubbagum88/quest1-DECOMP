package com.facebook.infer.annotation;

/* loaded from: classes.dex */
public final class Assertions {
    public static <T> T assertNotNull(T t, String str) {
        if (t != null) {
            return t;
        }
        throw new AssertionError(str);
    }
}
