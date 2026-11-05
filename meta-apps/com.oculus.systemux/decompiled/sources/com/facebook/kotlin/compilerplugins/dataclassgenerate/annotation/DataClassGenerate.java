package com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.Metadata;
import kotlin.jvm.JvmName;

/* compiled from: DataClassGenerate.kt */
@Target({ElementType.TYPE})
@Metadata
@kotlin.annotation.Target
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface DataClassGenerate {
    Mode equalsHashCode() default Mode.KEEP;

    @JvmName(name = "toString_uniqueJvmName")
    Mode toString_uniqueJvmName() default Mode.OMIT;
}
