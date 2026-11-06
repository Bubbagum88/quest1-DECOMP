package com.facebook.storage.attribution;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C0nD;
import kotlin.C0nE;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface BadStorageUse {
    C0nE location();

    String nameOrPattern() default "";

    C0nD reason();
}
