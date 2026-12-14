package com.facebook.annotationprocessors.modelgen.iface;

import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.C2EB;
import kotlin.C2ER;
import kotlin.C2ES;
import kotlin.EnumC08071mO;
import kotlin.Metadata;

/* JADX WARN: Method from annotation default annotation not found: defaultBooleanValue */
/* JADX WARN: Method from annotation default annotation not found: defaultDoubleValue */
/* JADX WARN: Method from annotation default annotation not found: defaultFloatValue */
/* JADX WARN: Method from annotation default annotation not found: defaultIntValue */
/* JADX WARN: Method from annotation default annotation not found: defaultLongValue */
/* JADX WARN: Method from annotation default annotation not found: jsonIgnore */
/* JADX WARN: Method from annotation default annotation not found: required */
@Target({ElementType.METHOD})
@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0007\n\u0000\n\u0002\u0010\u0006\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\b\u0087\u0002\u0018\u00002\u00020\u0001B\u0094\u0001\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0006\u0012\u0014\b\u0002\u0010\b\u001a\u000e\u0012\n\b\u0001\u0012\u0006\u0012\u0002\b\u00030\n0\t\u0012\b\b\u0002\u0010\u000b\u001a\u00020\u0006\u0012\b\b\u0002\u0010\f\u001a\u00020\r\u0012\b\b\u0002\u0010\u000e\u001a\u00020\u000f\u0012\b\b\u0002\u0010\u0010\u001a\u00020\u0011\u0012\b\b\u0002\u0010\u0012\u001a\u00020\u0013\u0012\b\b\u0002\u0010\u0014\u001a\u00020\u0003\u0012\u0018\b\u0002\u0010\u0015\u001a\u0012\u0012\u000e\b\u0001\u0012\n\u0012\u0002\b\u0003\u0012\u0002\b\u00030\u00160\tR\u000f\u0010\u000b\u001a\u00020\u0006¢\u0006\u0006\u001a\u0004\b\u000b\u0010\u0017R\u000f\u0010\u0012\u001a\u00020\u0013¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0018R\u000f\u0010\u0010\u001a\u00020\u0011¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0019R\u000f\u0010\f\u001a\u00020\r¢\u0006\u0006\u001a\u0004\b\f\u0010\u001aR\u000f\u0010\u000e\u001a\u00020\u000f¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u001bR\u000f\u0010\u0014\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u001cR\u001b\u0010\b\u001a\u000e\u0012\n\b\u0001\u0012\u0006\u0012\u0002\b\u00030\n0\t¢\u0006\u0006\u001a\u0004\b\b\u0010\u001dR\u000f\u0010\u0002\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0002\u0010\u001cR\u000f\u0010\u0005\u001a\u00020\u0006¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0017R\u000f\u0010\u0004\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u001cR\u001f\u0010\u0015\u001a\u0012\u0012\u000e\b\u0001\u0012\n\u0012\u0002\b\u0003\u0012\u0002\b\u00030\u00160\t¢\u0006\u0006\u001a\u0004\b\u0015\u0010\u001dR\u000f\u0010\u0007\u001a\u00020\u0006¢\u0006\u0006\u001a\u0004\b\u0007\u0010\u0017¨\u0006\u001e"}, d2 = {"Lcom/facebook/annotationprocessors/modelgen/iface/ModelField;", "", "fieldName", "", "jsonName", "jsonIgnore", "", AssetContract.AssetTableColumns.REQUIRED, "defaultValueProvider", "Lkotlin/reflect/KClass;", "Lcom/facebook/annotationprocessors/modelgen/iface/ModelFieldDefaultValueProvider;", "defaultBooleanValue", "defaultIntValue", "", "defaultLongValue", "", "defaultFloatValue", "", "defaultDoubleValue", "", "defaultStringValue", "preprocessor", "Lcom/facebook/annotationprocessors/modelgen/iface/ModelFieldGenericPreprocessor;", "()Z", "()D", "()F", "()I", "()J", "()Ljava/lang/String;", "()Ljava/lang/Class;", "fbandroid.java.com.facebook.annotationprocessors.modelgen.iface.iface"}, k = 1, mv = {1, 7, 1}, xi = 48)
@kotlin.annotation.Target(allowedTargets = {C2EB.FUNCTION, C2EB.PROPERTY_GETTER})
@Retention(RetentionPolicy.CLASS)
@kotlin.annotation.Retention(EnumC08071mO.BINARY)
/* loaded from: classes2.dex */
public @interface ModelField {
    String defaultStringValue() default "";

    Class<? extends ModelFieldDefaultValueProvider<?>> defaultValueProvider() default C2ER.class;

    String fieldName() default "";

    String jsonName() default "";

    Class<? extends ModelFieldGenericPreprocessor<?, ?>> preprocessor() default C2ES.class;
}
