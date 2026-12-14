package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.RN;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonAutoDetect {
    RN creatorVisibility() default RN.DEFAULT;

    RN fieldVisibility() default RN.DEFAULT;

    RN getterVisibility() default RN.DEFAULT;

    RN isGetterVisibility() default RN.DEFAULT;

    RN setterVisibility() default RN.DEFAULT;
}
