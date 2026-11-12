package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AbstractC02310Su;
import kotlin.AbstractC02420Tf;
import kotlin.C07R;
import kotlin.C0CP;
import kotlin.C0DQ;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonDeserialize {
    Class<?> as() default C0CP.class;

    Class<?> builder() default C0CP.class;

    Class<?> contentAs() default C0CP.class;

    Class<? extends C0DQ<?, ?>> contentConverter() default AbstractC02310Su.class;

    Class<? extends JsonDeserializer<?>> contentUsing() default JsonDeserializer.None.class;

    Class<? extends C0DQ<?, ?>> converter() default AbstractC02310Su.class;

    Class<?> keyAs() default C0CP.class;

    Class<? extends C07R> keyUsing() default AbstractC02420Tf.class;

    Class<? extends JsonDeserializer<?>> using() default JsonDeserializer.None.class;
}
