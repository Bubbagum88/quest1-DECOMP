package com.facebook.storage.attribution;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AnonymousClass81;
import kotlin.EnumC00737z;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface BadStorageUse {
    EnumC00737z location();

    String nameOrPattern() default "";

    AnonymousClass81 reason();
}
