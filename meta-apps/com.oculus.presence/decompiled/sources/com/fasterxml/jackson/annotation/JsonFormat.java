package com.fasterxml.jackson.annotation;

import X.EnumC01570uv;

/* loaded from: classes.dex */
public @interface JsonFormat {
    String locale() default "##default";

    String pattern() default "";

    EnumC01570uv shape() default EnumC01570uv.ANY;

    String timezone() default "##default";
}
