package com.fasterxml.jackson.annotation;

/* loaded from: classes.dex */
public @interface JsonSubTypes {

    public @interface Type {
        String name() default "";

        Class value();
    }

    Type[] value();
}
