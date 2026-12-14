package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.OS;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonAutoDetect {
    OS creatorVisibility() default OS.DEFAULT;

    OS fieldVisibility() default OS.DEFAULT;

    OS getterVisibility() default OS.DEFAULT;

    OS isGetterVisibility() default OS.DEFAULT;

    OS setterVisibility() default OS.DEFAULT;
}
