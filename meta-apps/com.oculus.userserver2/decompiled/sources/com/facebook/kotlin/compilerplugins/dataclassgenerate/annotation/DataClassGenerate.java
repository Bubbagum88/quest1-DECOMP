package com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C0228fR;
import kotlin.Metadata;
import kotlin.Pt;
import kotlin.Rf;
import kotlin.jvm.JvmName;

@Target({ElementType.TYPE})
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0087\u0002\u0018\u00002\u00020\u0001B\u0014\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003R\u000f\u0010\u0004\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u0011\u0010\u0002\u001a\u00020\u00038\u0007¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0005¨\u0006\u0007"}, d2 = {"Lcom/facebook/kotlin/compilerplugins/dataclassgenerate/annotation/DataClassGenerate;", "", "toString", "Lcom/facebook/kotlin/compilerplugins/dataclassgenerate/annotation/Mode;", "equalsHashCode", "()Lcom/facebook/kotlin/compilerplugins/dataclassgenerate/annotation/Mode;", "toString_uniqueJvmName", "fbandroid.java.com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.dataclassgenerate-annotation"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
@kotlin.annotation.Target(allowedTargets = {Rf.CLASS})
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface DataClassGenerate {
    Pt equalsHashCode() default Pt.KEEP;

    @JvmName(name = "toString_uniqueJvmName")
    Pt toString_uniqueJvmName() default Pt.OMIT;
}
