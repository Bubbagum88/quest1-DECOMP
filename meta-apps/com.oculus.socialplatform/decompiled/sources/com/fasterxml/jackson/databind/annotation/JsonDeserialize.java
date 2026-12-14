package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C0q9;
import kotlin.C1Ai;
import kotlin.C1B2;
import kotlin.C1ya;
import kotlin.C1yb;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonDeserialize {
    Class<?> as() default C1B2.class;

    Class<?> builder() default C1B2.class;

    Class<?> contentAs() default C1B2.class;

    Class<? extends C1yb<?, ?>> contentConverter() default C1ya.class;

    Class<? extends JsonDeserializer<?>> contentUsing() default JsonDeserializer.None.class;

    Class<? extends C1yb<?, ?>> converter() default C1ya.class;

    Class<?> keyAs() default C1B2.class;

    Class<? extends C1Ai> keyUsing() default C0q9.class;

    Class<? extends JsonDeserializer<?>> using() default JsonDeserializer.None.class;
}
