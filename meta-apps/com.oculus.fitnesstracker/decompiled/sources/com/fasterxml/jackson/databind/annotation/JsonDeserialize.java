package com.fasterxml.jackson.databind.annotation;

import X.C04690b3;
import X.C0J8;
import X.C0L9;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public @interface JsonDeserialize {
    Class as() default C04690b3.class;

    Class builder() default C04690b3.class;

    Class contentAs() default C04690b3.class;

    Class contentConverter() default C0J8.class;

    Class contentUsing() default JsonDeserializer.None.class;

    Class converter() default C0J8.class;

    Class keyAs() default C04690b3.class;

    Class keyUsing() default C0L9.class;

    Class using() default JsonDeserializer.None.class;
}
