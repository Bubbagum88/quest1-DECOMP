package com.facebook.annotationprocessors.modelgen.iface;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2Dz;
import kotlin.C2EB;
import kotlin.EnumC08071mO;
import kotlin.Metadata;

/* JADX WARN: Method from annotation default annotation not found: enableJson */
/* JADX WARN: Method from annotation default annotation not found: enableParcelable */
/* JADX WARN: Method from annotation default annotation not found: enableToString */
@Target({ElementType.TYPE})
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0087\u0002\u0018\u00002\u00020\u0001B>\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0005\u0012\u0014\b\u0002\u0010\b\u001a\u000e\u0012\n\b\u0001\u0012\u0006\u0012\u0002\b\u00030\n0\tR\u000f\u0010\u0006\u001a\u00020\u0005¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u000bR\u000f\u0010\u0007\u001a\u00020\u0005¢\u0006\u0006\u001a\u0004\b\u0007\u0010\u000bR\u000f\u0010\u0004\u001a\u00020\u0005¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u000bR\u000f\u0010\u0002\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0002\u0010\fR\u001b\u0010\b\u001a\u000e\u0012\n\b\u0001\u0012\u0006\u0012\u0002\b\u00030\n0\t¢\u0006\u0006\u001a\u0004\b\b\u0010\r¨\u0006\u000e"}, d2 = {"Lcom/facebook/annotationprocessors/modelgen/iface/ModelDefinition;", "", "modelClassName", "", "enableToString", "", "enableJson", "enableParcelable", "validator", "Lkotlin/reflect/KClass;", "Lcom/facebook/annotationprocessors/modelgen/iface/ModelValidator;", "()Z", "()Ljava/lang/String;", "()Ljava/lang/Class;", "fbandroid.java.com.facebook.annotationprocessors.modelgen.iface.iface"}, k = 1, mv = {1, 7, 1}, xi = 48)
@kotlin.annotation.Target(allowedTargets = {C2EB.CLASS})
@Retention(RetentionPolicy.CLASS)
@kotlin.annotation.Retention(EnumC08071mO.BINARY)
/* loaded from: classes2.dex */
public @interface ModelDefinition {
    String modelClassName() default "";

    Class<? extends C2Dz<?>> validator() default C2Dz.class;
}
