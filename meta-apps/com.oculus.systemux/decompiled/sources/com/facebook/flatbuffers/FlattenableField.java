package com.facebook.flatbuffers;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

@Target({ElementType.FIELD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface FlattenableField {
    Class<? extends Object<?>> keyFlattener() default NilFlattener.class;

    Class<? extends Object> keyTypeResolver() default NilResolver.class;

    Class<? extends Object<?>> valueFlattener() default NilFlattener.class;

    Class<? extends Object> valueTypeResolver() default NilResolver.class;

    public static class NilResolver {
        private NilResolver() {
        }
    }

    public static class NilFlattener {
        private NilFlattener() {
        }
    }
}
