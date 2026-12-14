package com.facebook.storage.attribution;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.D2;
import kotlin.DK;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface BadStorageUse {
    D2 location();

    String nameOrPattern() default "";

    DK reason();
}
