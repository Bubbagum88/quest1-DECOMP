package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2YP;
import kotlin.C2Zi;
import kotlin.C2Zq;
import kotlin.C2aV;
import kotlin.EnumC11912Yr;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface JsonSerialize {
    Class<?> as() default C2aV.class;

    Class<?> contentAs() default C2aV.class;

    Class<? extends C2Zq<?, ?>> contentConverter() default C2Zi.class;

    Class<? extends JsonSerializer<?>> contentUsing() default JsonSerializer.None.class;

    Class<? extends C2Zq<?, ?>> converter() default C2Zi.class;

    @Deprecated
    C2YP include() default C2YP.ALWAYS;

    Class<?> keyAs() default C2aV.class;

    Class<? extends JsonSerializer<?>> keyUsing() default JsonSerializer.None.class;

    EnumC11912Yr typing() default EnumC11912Yr.DYNAMIC;

    Class<? extends JsonSerializer<?>> using() default JsonSerializer.None.class;
}
