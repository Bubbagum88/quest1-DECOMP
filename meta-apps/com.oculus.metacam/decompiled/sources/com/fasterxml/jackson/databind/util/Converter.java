package com.fasterxml.jackson.databind.util;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.type.TypeFactory;

/* loaded from: classes.dex */
public interface Converter<IN, OUT> {
    OUT convert(IN in);

    JavaType getInputType(TypeFactory typeFactory);

    public static abstract class None implements Converter<Object, Object> {
        public None() {
            throw null;
        }
    }
}
