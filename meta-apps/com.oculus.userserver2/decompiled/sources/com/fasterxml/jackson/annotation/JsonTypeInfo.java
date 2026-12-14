package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AnonymousClass81;
import kotlin.EnumC0113Mr;
import kotlin.QC;

/* JADX WARN: Method from annotation default annotation not found: visible */
@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE, ElementType.FIELD, ElementType.METHOD, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonTypeInfo {
    Class<?> defaultImpl() default QC.class;

    AnonymousClass81 include() default AnonymousClass81.PROPERTY;

    String property() default "";

    EnumC0113Mr use();
}
