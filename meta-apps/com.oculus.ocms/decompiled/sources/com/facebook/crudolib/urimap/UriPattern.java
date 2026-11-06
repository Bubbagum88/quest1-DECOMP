package com.facebook.crudolib.urimap;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0LI;
import kotlin.EnumC01280Ie;

@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface UriPattern {
    EnumC01280Ie componentType() default EnumC01280Ie.NONE;

    String pattern();

    C0LI scheme() default C0LI.FBINTERNAL;

    String template() default "";
}
