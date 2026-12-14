package com.facebook.storage.attribution;

/* loaded from: classes.dex */
public @interface Path {
    Infra infra() default Infra.ANDROID_CONTEXT;

    Location location();

    String nameOrPattern();
}
