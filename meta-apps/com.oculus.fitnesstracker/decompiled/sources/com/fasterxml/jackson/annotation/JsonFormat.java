package com.fasterxml.jackson.annotation;

import X.EnumC05270cZ;

/* loaded from: classes.dex */
public @interface JsonFormat {
    String locale() default "##default";

    String pattern() default "";

    EnumC05270cZ shape() default EnumC05270cZ.ANY;

    String timezone() default "##default";
}
