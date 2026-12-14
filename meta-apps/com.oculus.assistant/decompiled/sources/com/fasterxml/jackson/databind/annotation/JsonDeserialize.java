package com.fasterxml.jackson.databind.annotation;

import X.AnonymousClass194;
import X.C1ER;
import X.C1ES;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public @interface JsonDeserialize {
    Class as() default AnonymousClass194.class;

    Class builder() default AnonymousClass194.class;

    Class contentAs() default AnonymousClass194.class;

    Class contentConverter() default C1ER.class;

    Class contentUsing() default JsonDeserializer.None.class;

    Class converter() default C1ER.class;

    Class keyAs() default AnonymousClass194.class;

    Class keyUsing() default C1ES.class;

    Class using() default JsonDeserializer.None.class;
}
