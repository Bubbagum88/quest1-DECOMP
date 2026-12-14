package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.Bo;
import kotlin.C5y;
import kotlin.DY;
import kotlin.Eb;
import kotlin.F7;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonDeserialize {
    Class<?> as() default DY.class;

    Class<?> builder() default DY.class;

    Class<?> contentAs() default DY.class;

    Class<? extends Bo<?, ?>> contentConverter() default Eb.class;

    Class<? extends JsonDeserializer<?>> contentUsing() default JsonDeserializer.None.class;

    Class<? extends Bo<?, ?>> converter() default Eb.class;

    Class<?> keyAs() default DY.class;

    Class<? extends C5y> keyUsing() default F7.class;

    Class<? extends JsonDeserializer<?>> using() default JsonDeserializer.None.class;
}
