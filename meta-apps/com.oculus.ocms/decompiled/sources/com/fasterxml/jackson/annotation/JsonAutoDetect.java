package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C0H4;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonAutoDetect {
    C0H4 creatorVisibility() default C0H4.DEFAULT;

    C0H4 fieldVisibility() default C0H4.DEFAULT;

    C0H4 getterVisibility() default C0H4.DEFAULT;

    C0H4 isGetterVisibility() default C0H4.DEFAULT;

    C0H4 setterVisibility() default C0H4.DEFAULT;
}
