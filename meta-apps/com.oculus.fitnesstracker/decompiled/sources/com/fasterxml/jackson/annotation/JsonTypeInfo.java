package com.fasterxml.jackson.annotation;

import X.AbstractC05220cD;
import X.EnumC05230cE;
import X.EnumC05240cF;

/* loaded from: classes.dex */
public @interface JsonTypeInfo {
    Class defaultImpl() default AbstractC05220cD.class;

    EnumC05240cF include() default EnumC05240cF.PROPERTY;

    String property() default "";

    EnumC05230cE use();

    boolean visible() default false;
}
