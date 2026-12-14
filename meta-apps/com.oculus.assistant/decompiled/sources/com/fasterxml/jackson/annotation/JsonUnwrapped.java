package com.fasterxml.jackson.annotation;

/* loaded from: classes2.dex */
public @interface JsonUnwrapped {
    boolean enabled() default true;

    String prefix() default "";

    String suffix() default "";
}
