package com.facebook.crudolib.urimap;

import com.facebook.metagen.CodeGeneratorMetadataAnnotation;
import com.facebook.metagen.MetadataAnnotationTarget;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0LD;
import kotlin.C0LE;

/* JADX WARN: Method from annotation default annotation not found: accessDomains */
/* JADX WARN: Method from annotation default annotation not found: allowSingleFbPermissionMatch */
/* JADX WARN: Method from annotation default annotation not found: allowUnmatchedQueryParams */
/* JADX WARN: Method from annotation default annotation not found: enabledProducts */
/* JADX WARN: Method from annotation default annotation not found: enforceScope */
/* JADX WARN: Method from annotation default annotation not found: fbPermissions */
/* JADX WARN: Method from annotation default annotation not found: fragment */
/* JADX WARN: Method from annotation default annotation not found: fromRoute */
/* JADX WARN: Method from annotation default annotation not found: isPlaceholderRoute */
/* JADX WARN: Method from annotation default annotation not found: value */
@CodeGeneratorMetadataAnnotation(generator = "com.facebook.metagen.generator.custom.DfaUriMapCodeGenerator", globalTemplateNames = {"DfaUriMap.mustache"}, targets = {MetadataAnnotationTarget.CLASS})
@Retention(RetentionPolicy.CLASS)
/* loaded from: classes.dex */
public @interface UriMatchPatterns {
    C0LD accessScope() default C0LD.SAME_APP;

    @Deprecated
    C0LE callerScope() default C0LE.PUBLIC;
}
