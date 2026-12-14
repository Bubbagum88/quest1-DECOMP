package com.fasterxml.jackson.core.type;

import java.lang.reflect.Type;

/* loaded from: classes.dex */
public abstract class TypeReference<T> implements Comparable<TypeReference<T>> {
    public final Type _type;

    public abstract Type getType();

    public TypeReference() {
        throw null;
    }
}
