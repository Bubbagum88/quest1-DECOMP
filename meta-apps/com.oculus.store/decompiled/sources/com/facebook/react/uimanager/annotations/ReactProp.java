package com.facebook.react.uimanager.annotations;

import X.C23Z;

/* loaded from: classes.dex */
public @interface ReactProp {
    public static final C23Z A00 = C23Z.A00;

    String customType() default "__default_type__";

    boolean defaultBoolean() default false;

    double defaultDouble() default 0.0d;

    float defaultFloat() default 0.0f;

    int defaultInt() default 0;

    String name();
}
