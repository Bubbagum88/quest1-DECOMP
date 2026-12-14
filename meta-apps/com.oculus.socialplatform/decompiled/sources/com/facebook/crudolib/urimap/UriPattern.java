package com.facebook.crudolib.urimap;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0NL;
import kotlin.C0Ou;

@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface UriPattern {
    C0NL componentType() default C0NL.NONE;

    String pattern();

    C0Ou scheme() default C0Ou.FBINTERNAL;

    String template() default "";
}
