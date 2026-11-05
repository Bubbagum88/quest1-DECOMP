package com.instagram.common.json.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2E6;

/* JADX WARN: Method from annotation default annotation not found: alternateFieldNames */
@Target({ElementType.PARAMETER, ElementType.FIELD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface JsonField {
    String fieldAssignmentFormatter() default "";

    String fieldName();

    C2E6 mapping() default C2E6.COERCED;

    String serializeCodeFormatter() default "";

    String valueExtractFormatter() default "";
}
