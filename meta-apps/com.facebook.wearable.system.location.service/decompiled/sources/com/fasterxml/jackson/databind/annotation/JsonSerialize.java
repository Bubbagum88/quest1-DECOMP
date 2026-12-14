package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.InterfaceC0224Su;
import kotlin.RD;
import kotlin.St;
import kotlin.TQ;
import kotlin.TR;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonSerialize {
    Class<?> as() default RD.class;

    Class<?> contentAs() default RD.class;

    Class<? extends InterfaceC0224Su<?, ?>> contentConverter() default St.class;

    Class<? extends JsonSerializer<?>> contentUsing() default JsonSerializer.None.class;

    Class<? extends InterfaceC0224Su<?, ?>> converter() default St.class;

    @Deprecated
    TR include() default TR.ALWAYS;

    Class<?> keyAs() default RD.class;

    Class<? extends JsonSerializer<?>> keyUsing() default JsonSerializer.None.class;

    TQ typing() default TQ.DYNAMIC;

    Class<? extends JsonSerializer<?>> using() default JsonSerializer.None.class;
}
