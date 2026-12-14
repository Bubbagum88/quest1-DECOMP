package com.facebook.inject.statics;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2Mk;

/* JADX WARN: Method from annotation default annotation not found: defaultIntKey */
/* JADX WARN: Method from annotation default annotation not found: generateGetBoundFQN */
/* JADX WARN: Method from annotation default annotation not found: requireQualifiers */
@Target({ElementType.TYPE, ElementType.METHOD})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes2.dex */
public @interface BoundSetStatic {
    String defaultStringKey() default "_UL_NONE";

    C2Mk keyType() default C2Mk.NONE;
}
