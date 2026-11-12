package com.facebook.react.uimanager.annotations;

import X.C426923a;

/* loaded from: classes.dex */
public @interface ReactPropGroup {
    public static final C426923a A00 = C426923a.A00;

    String customType() default "__default_type__";

    double defaultDouble() default 0.0d;

    float defaultFloat() default 0.0f;

    int defaultInt() default 0;

    String[] names();
}
