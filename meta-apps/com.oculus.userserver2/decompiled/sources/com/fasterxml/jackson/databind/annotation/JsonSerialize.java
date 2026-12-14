package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.Bo;
import kotlin.C8Q;
import kotlin.DY;
import kotlin.Eb;
import kotlin.Ip;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonSerialize {
    Class<?> as() default DY.class;

    Class<?> contentAs() default DY.class;

    Class<? extends Bo<?, ?>> contentConverter() default Eb.class;

    Class<? extends JsonSerializer<?>> contentUsing() default JsonSerializer.None.class;

    Class<? extends Bo<?, ?>> converter() default Eb.class;

    @Deprecated
    C8Q include() default C8Q.ALWAYS;

    Class<?> keyAs() default DY.class;

    Class<? extends JsonSerializer<?>> keyUsing() default JsonSerializer.None.class;

    Ip typing() default Ip.DYNAMIC;

    Class<? extends JsonSerializer<?>> using() default JsonSerializer.None.class;
}
