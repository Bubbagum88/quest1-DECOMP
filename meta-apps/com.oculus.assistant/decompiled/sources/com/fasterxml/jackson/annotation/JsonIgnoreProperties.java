package com.fasterxml.jackson.annotation;

/* loaded from: classes2.dex */
public @interface JsonIgnoreProperties {
    boolean ignoreUnknown() default false;

    String[] value() default {};
}
