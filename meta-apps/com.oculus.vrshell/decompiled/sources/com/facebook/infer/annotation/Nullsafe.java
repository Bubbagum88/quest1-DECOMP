package com.facebook.infer.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

@Target({ElementType.TYPE})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface Nullsafe {

    public enum Mode {
        LOCAL,
        STRICT
    }

    @Deprecated
    public @interface TrustList {
        boolean trustAll() default false;

        Class[] value();
    }

    @Deprecated
    TrustList trustOnly() default @TrustList(trustAll = true, value = {});

    Mode value();
}
