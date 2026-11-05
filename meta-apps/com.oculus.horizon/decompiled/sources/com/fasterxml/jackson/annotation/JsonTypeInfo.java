package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AbstractC12022Zx;
import kotlin.C2K4;
import kotlin.C2VI;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonTypeInfo {
    Class<?> defaultImpl() default AbstractC12022Zx.class;

    C2VI include() default C2VI.PROPERTY;

    String property() default "";

    C2K4 use();

    boolean visible() default false;
}
