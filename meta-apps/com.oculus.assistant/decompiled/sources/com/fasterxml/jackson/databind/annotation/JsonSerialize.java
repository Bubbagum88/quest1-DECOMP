package com.fasterxml.jackson.databind.annotation;

import X.AnonymousClass194;
import X.C1ER;
import X.EnumC138318k;
import X.EnumC14171Cv;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes2.dex */
public @interface JsonSerialize {
    Class as() default AnonymousClass194.class;

    Class contentAs() default AnonymousClass194.class;

    Class contentConverter() default C1ER.class;

    Class contentUsing() default JsonSerializer.None.class;

    Class converter() default C1ER.class;

    EnumC14171Cv include() default EnumC14171Cv.ALWAYS;

    Class keyAs() default AnonymousClass194.class;

    Class keyUsing() default JsonSerializer.None.class;

    EnumC138318k typing() default EnumC138318k.DYNAMIC;

    Class using() default JsonSerializer.None.class;
}
