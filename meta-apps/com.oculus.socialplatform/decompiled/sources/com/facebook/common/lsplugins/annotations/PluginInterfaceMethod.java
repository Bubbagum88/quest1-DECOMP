package com.facebook.common.lsplugins.annotations;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2Ei;

/* JADX WARN: Method from annotation default annotation not found: required */
@Target({ElementType.METHOD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface PluginInterfaceMethod {
    C2Ei type() default C2Ei.CALL_AND_RETURN_ALL;
}
