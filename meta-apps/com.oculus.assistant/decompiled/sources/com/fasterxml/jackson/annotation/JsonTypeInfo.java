package com.fasterxml.jackson.annotation;

import X.AbstractC14301Ec;
import X.EnumC14151Cr;
import X.EnumC14161Ct;

/* loaded from: classes2.dex */
public @interface JsonTypeInfo {
    Class defaultImpl() default AbstractC14301Ec.class;

    EnumC14161Ct include() default EnumC14161Ct.PROPERTY;

    String property() default "";

    EnumC14151Cr use();

    boolean visible() default false;
}
