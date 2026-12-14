package org.intellij.lang.annotations;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

/* JADX WARN: Method from annotation default annotation not found: flags */
/* JADX WARN: Method from annotation default annotation not found: intValues */
/* JADX WARN: Method from annotation default annotation not found: stringValues */
@Target({ElementType.FIELD, ElementType.PARAMETER, ElementType.LOCAL_VARIABLE, ElementType.ANNOTATION_TYPE, ElementType.METHOD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface MagicConstant {
    Class flagsFromClass() default void.class;

    Class valuesFromClass() default void.class;
}
