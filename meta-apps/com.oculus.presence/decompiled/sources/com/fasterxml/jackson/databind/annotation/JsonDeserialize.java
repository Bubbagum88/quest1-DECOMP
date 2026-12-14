package com.fasterxml.jackson.databind.annotation;

import X.C0eE;
import X.C1JZ;
import X.C1Jb;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public @interface JsonDeserialize {
    Class as() default C1Jb.class;

    Class builder() default C1Jb.class;

    Class contentAs() default C1Jb.class;

    Class contentConverter() default C1JZ.class;

    Class contentUsing() default JsonDeserializer.None.class;

    Class converter() default C1JZ.class;

    Class keyAs() default C1Jb.class;

    Class keyUsing() default C0eE.class;

    Class using() default JsonDeserializer.None.class;
}
