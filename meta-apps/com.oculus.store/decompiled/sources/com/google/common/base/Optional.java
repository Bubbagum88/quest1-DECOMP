package com.google.common.base;

import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class Optional<T> implements Serializable {
    public static final long serialVersionUID = 0;

    public abstract boolean equals(Object object);

    public abstract T get();

    public abstract int hashCode();

    public abstract T orNull();

    public abstract String toString();
}
