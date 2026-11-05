package com.hierynomus.asn1.annotations;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C12122ao;

@Target({ElementType.FIELD, ElementType.METHOD})
@ParsedBy(parser = C12122ao.class)
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes2.dex */
public @interface ASN1$ASN1Integer {
    String defaultValue() default "0";
}
