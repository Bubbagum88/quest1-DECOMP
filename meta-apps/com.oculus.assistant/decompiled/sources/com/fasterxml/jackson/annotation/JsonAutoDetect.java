package com.fasterxml.jackson.annotation;

import X.EnumC131712b;

/* loaded from: classes2.dex */
public @interface JsonAutoDetect {
    EnumC131712b creatorVisibility() default EnumC131712b.DEFAULT;

    EnumC131712b fieldVisibility() default EnumC131712b.DEFAULT;

    EnumC131712b getterVisibility() default EnumC131712b.DEFAULT;

    EnumC131712b isGetterVisibility() default EnumC131712b.DEFAULT;

    EnumC131712b setterVisibility() default EnumC131712b.DEFAULT;
}
