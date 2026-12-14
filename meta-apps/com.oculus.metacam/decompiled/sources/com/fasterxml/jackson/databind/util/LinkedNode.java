package com.fasterxml.jackson.databind.util;

/* loaded from: classes.dex */
public abstract class LinkedNode<T> {
    public final LinkedNode<T> _next;
    public final T _value;

    public abstract LinkedNode<T> next();

    public abstract T value();
}
