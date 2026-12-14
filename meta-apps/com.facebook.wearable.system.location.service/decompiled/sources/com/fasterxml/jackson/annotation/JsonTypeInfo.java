package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.OL;
import kotlin.OM;
import kotlin.T0;

/* JADX WARN: Method from annotation default annotation not found: visible */
@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonTypeInfo {
    Class<?> defaultImpl() default T0.class;

    OM include() default OM.PROPERTY;

    String property() default "";

    OL use();
}
