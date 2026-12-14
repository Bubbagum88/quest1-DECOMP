package com.fasterxml.jackson.databind;

/* loaded from: classes.dex */
public abstract class JsonSerializer<T> {

    public static abstract class None extends JsonSerializer<Object> {
    }

    public Class<T> handledType() {
        return null;
    }
}
