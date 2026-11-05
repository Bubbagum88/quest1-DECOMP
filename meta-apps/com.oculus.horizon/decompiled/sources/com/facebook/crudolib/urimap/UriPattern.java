package com.facebook.crudolib.urimap;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0ON;
import kotlin.EnumC02490Qk;

@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface UriPattern {
    C0ON componentType() default C0ON.NONE;

    String pattern();

    EnumC02490Qk scheme() default EnumC02490Qk.FBINTERNAL;

    String template() default "";
}
