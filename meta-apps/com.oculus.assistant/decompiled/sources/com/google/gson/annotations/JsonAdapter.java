package com.google.gson.annotations;

/* loaded from: classes2.dex */
public @interface JsonAdapter {
    boolean nullSafe() default true;

    Class value();
}
