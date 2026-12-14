package com.fasterxml.jackson.annotation;

import X.C0vC;
import X.C0vD;
import X.C0vE;

/* loaded from: classes.dex */
public @interface JsonTypeInfo {
    Class defaultImpl() default C0vE.class;

    C0vC include() default C0vC.PROPERTY;

    String property() default "";

    C0vD use();

    boolean visible() default false;
}
