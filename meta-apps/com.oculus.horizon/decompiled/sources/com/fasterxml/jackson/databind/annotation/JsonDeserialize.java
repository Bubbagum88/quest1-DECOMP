package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AbstractC12012Zw;
import kotlin.C2Yh;
import kotlin.C2Zi;
import kotlin.C2Zq;
import kotlin.C2aV;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonDeserialize {
    Class<?> as() default C2aV.class;

    Class<?> builder() default C2aV.class;

    Class<?> contentAs() default C2aV.class;

    Class<? extends C2Zq<?, ?>> contentConverter() default C2Zi.class;

    Class<? extends JsonDeserializer<?>> contentUsing() default JsonDeserializer.None.class;

    Class<? extends C2Zq<?, ?>> converter() default C2Zi.class;

    Class<?> keyAs() default C2aV.class;

    Class<? extends C2Yh> keyUsing() default AbstractC12012Zw.class;

    Class<? extends JsonDeserializer<?>> using() default JsonDeserializer.None.class;
}
