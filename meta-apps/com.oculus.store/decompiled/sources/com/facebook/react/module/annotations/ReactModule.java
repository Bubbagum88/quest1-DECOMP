package com.facebook.react.module.annotations;

/* loaded from: classes.dex */
public @interface ReactModule {
    boolean canOverrideExistingModule() default false;

    String name();

    boolean needsEagerInit() default false;
}
