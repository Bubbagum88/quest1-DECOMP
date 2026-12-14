package com.fasterxml.jackson.databind.annotation;

import X.C1JN;
import X.C1JO;
import X.C1JZ;
import X.C1Jb;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes2.dex */
public @interface JsonSerialize {
    Class as() default C1Jb.class;

    Class contentAs() default C1Jb.class;

    Class contentConverter() default C1JZ.class;

    Class contentUsing() default JsonSerializer.None.class;

    Class converter() default C1JZ.class;

    C1JN include() default C1JN.A00;

    Class keyAs() default C1Jb.class;

    Class keyUsing() default JsonSerializer.None.class;

    C1JO typing() default C1JO.A00;

    Class using() default JsonSerializer.None.class;
}
