package com.fasterxml.jackson.databind;

/* loaded from: classes.dex */
public abstract class AbstractTypeResolver {
    public abstract JavaType findTypeMapping(DeserializationConfig deserializationConfig, JavaType javaType);

    public abstract JavaType resolveAbstractType(DeserializationConfig deserializationConfig, JavaType javaType);

    public AbstractTypeResolver() {
        throw null;
    }
}
