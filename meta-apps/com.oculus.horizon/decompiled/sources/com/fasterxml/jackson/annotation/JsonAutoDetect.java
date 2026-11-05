package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2XA;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonAutoDetect {
    C2XA creatorVisibility() default C2XA.DEFAULT;

    C2XA fieldVisibility() default C2XA.DEFAULT;

    C2XA getterVisibility() default C2XA.DEFAULT;

    C2XA isGetterVisibility() default C2XA.DEFAULT;

    C2XA setterVisibility() default C2XA.DEFAULT;
}
