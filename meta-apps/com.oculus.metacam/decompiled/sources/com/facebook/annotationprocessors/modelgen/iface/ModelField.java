package com.facebook.annotationprocessors.modelgen.iface;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.Metadata;
import kotlin.annotation.AnnotationRetention;

@Target({ElementType.METHOD})
@Metadata
@kotlin.annotation.Target
@Retention(RetentionPolicy.CLASS)
@kotlin.annotation.Retention(AnnotationRetention.BINARY)
/* loaded from: classes.dex */
public @interface ModelField {
    String defaultStringValue() default "";

    Class<? extends Object<?>> defaultValueProvider() default NoOpModelFieldDefaultValueProvider.class;

    String fieldName() default "";

    String jsonName() default "";

    Class<? extends Object<?, ?>> preprocessor() default NoOpModelFieldPreprocessor.class;
}
