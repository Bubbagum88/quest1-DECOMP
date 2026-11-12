package com.instagram.common.json.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C1kP;

/* JADX WARN: Method from annotation default annotation not found: alternateFieldNames */
@Target({ElementType.PARAMETER, ElementType.FIELD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface JsonField {
    String fieldAssignmentFormatter() default "";

    String fieldName();

    C1kP mapping() default C1kP.COERCED;

    String serializeCodeFormatter() default "";

    String valueExtractFormatter() default "";
}
