package com.instagram.common.json.annotation;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.EnumC04900q6;

/* JADX WARN: Method from annotation default annotation not found: imports */
/* JADX WARN: Method from annotation default annotation not found: postprocessingEnabled */
/* JADX WARN: Method from annotation default annotation not found: strict */
/* JADX WARN: Method from annotation default annotation not found: typeFormatterImports */
/* JADX WARN: Method from annotation default annotation not found: useGetters */
@Target({ElementType.TYPE})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes2.dex */
public @interface JsonType {
    EnumC04900q6 generateSerializer() default EnumC04900q6.DEFAULT;

    String serializeCodeFormatter() default "";

    String valueExtractFormatter() default "${subobject_helper_class}.parseFromJson(${parser_object})";
}
