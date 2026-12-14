package com.fasterxml.jackson.annotation;

import X.EnumC05280ce;

/* loaded from: classes.dex */
public @interface JsonAutoDetect {
    EnumC05280ce creatorVisibility() default EnumC05280ce.DEFAULT;

    EnumC05280ce fieldVisibility() default EnumC05280ce.DEFAULT;

    EnumC05280ce getterVisibility() default EnumC05280ce.DEFAULT;

    EnumC05280ce isGetterVisibility() default EnumC05280ce.DEFAULT;

    EnumC05280ce setterVisibility() default EnumC05280ce.DEFAULT;
}
