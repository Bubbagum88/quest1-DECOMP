package com.fasterxml.jackson.annotation;

import X.C17I;

/* loaded from: classes2.dex */
public @interface JsonFormat {
    String locale() default "##default";

    String pattern() default "";

    C17I shape() default C17I.ANY;

    String timezone() default "##default";
}
