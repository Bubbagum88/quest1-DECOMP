package com.facebook.flatbuffers;

import com.facebook.flatbuffers.Flattenable;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C1mo;
import kotlin.C1ns;

@Target({ElementType.FIELD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface FlattenableField {
    Class<? extends Flattener<?>> keyFlattener() default C1mo.class;

    Class<? extends Flattenable.VirtualFlattenableResolver> keyTypeResolver() default C1ns.class;

    Class<? extends Flattener<?>> valueFlattener() default C1mo.class;

    Class<? extends Flattenable.VirtualFlattenableResolver> valueTypeResolver() default C1ns.class;
}
