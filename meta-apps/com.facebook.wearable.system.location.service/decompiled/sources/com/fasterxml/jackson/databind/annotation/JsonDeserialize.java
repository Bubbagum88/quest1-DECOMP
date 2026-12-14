package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.InterfaceC0224Su;
import kotlin.RD;
import kotlin.St;
import kotlin.T1;
import kotlin.T2;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonDeserialize {
    Class<?> as() default RD.class;

    Class<?> builder() default RD.class;

    Class<?> contentAs() default RD.class;

    Class<? extends InterfaceC0224Su<?, ?>> contentConverter() default St.class;

    Class<? extends JsonDeserializer<?>> contentUsing() default JsonDeserializer.None.class;

    Class<? extends InterfaceC0224Su<?, ?>> converter() default St.class;

    Class<?> keyAs() default RD.class;

    Class<? extends T2> keyUsing() default T1.class;

    Class<? extends JsonDeserializer<?>> using() default JsonDeserializer.None.class;
}
