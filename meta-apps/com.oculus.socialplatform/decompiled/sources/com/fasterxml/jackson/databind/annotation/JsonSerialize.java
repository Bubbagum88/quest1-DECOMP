package com.fasterxml.jackson.databind.annotation;

import com.fasterxml.jackson.annotation.JacksonAnnotation;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C1B2;
import kotlin.C1ya;
import kotlin.C1yb;
import kotlin.EnumC07141Aw;
import kotlin.EnumC07151Ax;

@JacksonAnnotation
@Target({ElementType.ANNOTATION_TYPE, ElementType.METHOD, ElementType.FIELD, ElementType.TYPE, ElementType.PARAMETER})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface JsonSerialize {
    Class<?> as() default C1B2.class;

    Class<?> contentAs() default C1B2.class;

    Class<? extends C1yb<?, ?>> contentConverter() default C1ya.class;

    Class<? extends JsonSerializer<?>> contentUsing() default JsonSerializer.None.class;

    Class<? extends C1yb<?, ?>> converter() default C1ya.class;

    @Deprecated
    EnumC07141Aw include() default EnumC07141Aw.ALWAYS;

    Class<?> keyAs() default C1B2.class;

    Class<? extends JsonSerializer<?>> keyUsing() default JsonSerializer.None.class;

    EnumC07151Ax typing() default EnumC07151Ax.DYNAMIC;

    Class<? extends JsonSerializer<?>> using() default JsonSerializer.None.class;
}
