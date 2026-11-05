package com.facebook.metagen;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

/* JADX WARN: Method from annotation default annotation not found: globalCustomTemplates */
/* JADX WARN: Method from annotation default annotation not found: globalTemplateNames */
/* JADX WARN: Method from annotation default annotation not found: globalTemplates */
/* JADX WARN: Method from annotation default annotation not found: localCustomTemplates */
/* JADX WARN: Method from annotation default annotation not found: localTemplates */
/* JADX WARN: Method from annotation default annotation not found: nestedAnnotations */
@Target({ElementType.ANNOTATION_TYPE})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface CodeGeneratorMetadataAnnotation {
    String generator() default "";
}
