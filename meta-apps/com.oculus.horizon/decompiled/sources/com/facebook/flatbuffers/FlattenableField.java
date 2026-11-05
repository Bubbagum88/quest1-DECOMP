package com.facebook.flatbuffers;

import com.facebook.flatbuffers.Flattenable;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2Zp;
import kotlin.C2Zy;

@Target({ElementType.FIELD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface FlattenableField {
    Class<? extends Flattener<?>> keyFlattener() default C2Zp.class;

    Class<? extends Flattenable.VirtualFlattenableResolver> keyTypeResolver() default C2Zy.class;

    Class<? extends Flattener<?>> valueFlattener() default C2Zp.class;

    Class<? extends Flattenable.VirtualFlattenableResolver> valueTypeResolver() default C2Zy.class;
}
