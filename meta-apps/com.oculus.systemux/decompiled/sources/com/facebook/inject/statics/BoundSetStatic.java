package com.facebook.inject.statics;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

@Target({ElementType.TYPE, ElementType.METHOD})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes2.dex */
public @interface BoundSetStatic {
    String defaultStringKey() default "_UL_NONE";

    KeyType keyType() default KeyType.NONE;
}
