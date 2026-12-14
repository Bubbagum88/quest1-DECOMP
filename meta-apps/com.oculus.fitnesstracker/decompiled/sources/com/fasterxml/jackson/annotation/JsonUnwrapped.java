package com.fasterxml.jackson.annotation;

/* loaded from: classes.dex */
public @interface JsonUnwrapped {
    boolean enabled() default true;

    String prefix() default "";

    String suffix() default "";
}
