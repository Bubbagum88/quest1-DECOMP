package com.fasterxml.jackson.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AnonymousClass192;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.TYPE})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonAutoDetect {
    AnonymousClass192 creatorVisibility() default AnonymousClass192.DEFAULT;

    AnonymousClass192 fieldVisibility() default AnonymousClass192.DEFAULT;

    AnonymousClass192 getterVisibility() default AnonymousClass192.DEFAULT;

    AnonymousClass192 isGetterVisibility() default AnonymousClass192.DEFAULT;

    AnonymousClass192 setterVisibility() default AnonymousClass192.DEFAULT;
}
