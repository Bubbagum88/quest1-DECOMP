package com.google.gson.annotations;

/* loaded from: classes.dex */
public @interface SerializedName {
    String[] alternate() default {};

    String value();
}
