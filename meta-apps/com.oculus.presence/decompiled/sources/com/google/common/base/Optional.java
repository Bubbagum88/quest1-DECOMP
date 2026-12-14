package com.google.common.base;

import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class Optional implements Serializable {
    public static final long serialVersionUID = 0;

    public abstract boolean equals(Object obj);

    public abstract int hashCode();

    public abstract Object orNull();

    public abstract String toString();
}
