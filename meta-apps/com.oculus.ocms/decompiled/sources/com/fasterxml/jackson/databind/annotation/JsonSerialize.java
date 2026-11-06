package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.AbstractC02310Su;
import kotlin.C0BI;
import kotlin.C0Ba;
import kotlin.C0CP;
import kotlin.C0DQ;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonSerialize {
    Class<?> as() default C0CP.class;

    Class<?> contentAs() default C0CP.class;

    Class<? extends C0DQ<?, ?>> contentConverter() default AbstractC02310Su.class;

    Class<? extends JsonSerializer<?>> contentUsing() default JsonSerializer.None.class;

    Class<? extends C0DQ<?, ?>> converter() default AbstractC02310Su.class;

    @Deprecated
    C0BI include() default C0BI.ALWAYS;

    Class<?> keyAs() default C0CP.class;

    Class<? extends JsonSerializer<?>> keyUsing() default JsonSerializer.None.class;

    C0Ba typing() default C0Ba.DYNAMIC;

    Class<? extends JsonSerializer<?>> using() default JsonSerializer.None.class;
}
