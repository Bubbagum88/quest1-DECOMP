package com.fasterxml.jackson.annotation;

import X.EnumC01560ur;

/* loaded from: classes.dex */
public @interface JsonAutoDetect {
    EnumC01560ur creatorVisibility() default EnumC01560ur.DEFAULT;

    EnumC01560ur fieldVisibility() default EnumC01560ur.DEFAULT;

    EnumC01560ur getterVisibility() default EnumC01560ur.DEFAULT;

    EnumC01560ur isGetterVisibility() default EnumC01560ur.DEFAULT;

    EnumC01560ur setterVisibility() default EnumC01560ur.DEFAULT;
}
