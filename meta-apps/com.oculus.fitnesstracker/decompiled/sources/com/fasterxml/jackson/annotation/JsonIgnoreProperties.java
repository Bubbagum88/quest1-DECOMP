package com.fasterxml.jackson.annotation;

/* loaded from: classes.dex */
public @interface JsonIgnoreProperties {
    boolean ignoreUnknown() default false;

    String[] value() default {};
}
