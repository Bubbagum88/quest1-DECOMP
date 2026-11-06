package com.fasterxml.jackson.annotation;

import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class ObjectIdGenerator<T> implements Serializable {
    public abstract ObjectIdGenerator<T> forScope(Class<?> cls);
}
