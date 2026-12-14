package com.facebook.storage.attribution;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C1dT;
import kotlin.C1eK;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface BadStorageUse {
    C1eK location();

    String nameOrPattern() default "";

    C1dT reason();
}
