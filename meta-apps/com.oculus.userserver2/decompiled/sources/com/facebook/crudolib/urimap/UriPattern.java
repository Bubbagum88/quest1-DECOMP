package com.facebook.crudolib.urimap;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.Jp;
import kotlin.MX;

@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface UriPattern {
    Jp componentType() default Jp.NONE;

    String pattern();

    MX scheme() default MX.FBINTERNAL;

    String template() default "";
}
