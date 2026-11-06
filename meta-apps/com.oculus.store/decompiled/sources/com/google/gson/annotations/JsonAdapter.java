package com.google.gson.annotations;

/* loaded from: classes.dex */
public @interface JsonAdapter {
    boolean nullSafe() default true;

    Class<?> value();
}
