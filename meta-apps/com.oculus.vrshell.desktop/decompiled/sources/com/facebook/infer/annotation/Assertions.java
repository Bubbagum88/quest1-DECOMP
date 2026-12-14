package com.facebook.infer.annotation;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class Assertions {
    public static <T> T assertNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw new AssertionError();
    }
}
