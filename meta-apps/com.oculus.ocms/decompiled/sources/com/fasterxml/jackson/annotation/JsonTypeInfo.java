package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AbstractC04020iX;
import kotlin.C0i8;
import kotlin.EnumC03880iI;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonTypeInfo {
    Class<?> defaultImpl() default AbstractC04020iX.class;

    C0i8 include() default C0i8.PROPERTY;

    String property() default "";

    EnumC03880iI use();

    boolean visible() default false;
}
