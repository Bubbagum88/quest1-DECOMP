package com.fasterxml.jackson.annotation;

/* loaded from: classes2.dex */
public @interface JsonSubTypes {

    public @interface Type {
        String name() default "";

        Class value();
    }

    Type[] value();
}
