package com.fasterxml.jackson.databind.annotation;

import X.C04690b3;
import X.C0J8;
import X.EnumC04700b8;
import X.EnumC04710b9;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public @interface JsonSerialize {
    Class as() default C04690b3.class;

    Class contentAs() default C04690b3.class;

    Class contentConverter() default C0J8.class;

    Class contentUsing() default JsonSerializer.None.class;

    Class converter() default C0J8.class;

    @Deprecated
    EnumC04710b9 include() default EnumC04710b9.ALWAYS;

    Class keyAs() default C04690b3.class;

    Class keyUsing() default JsonSerializer.None.class;

    EnumC04700b8 typing() default EnumC04700b8.DYNAMIC;

    Class using() default JsonSerializer.None.class;
}
