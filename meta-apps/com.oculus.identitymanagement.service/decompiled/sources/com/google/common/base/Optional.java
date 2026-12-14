package com.google.common.base;

import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class Optional<T> implements Serializable {
    public abstract T or(T t);

    public static <T> Optional<T> absent() {
        return Absent.withType();
    }

    Optional() {
    }

    public static <T> Optional<T> fromNullable(T t) {
        if (t != null) {
            return new Present(t);
        }
        return Absent.withType();
    }
}
