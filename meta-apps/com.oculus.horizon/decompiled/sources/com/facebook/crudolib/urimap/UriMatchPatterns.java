package com.facebook.crudolib.urimap;

import com.facebook.metagen.CodeGeneratorMetadataAnnotation;
import com.facebook.metagen.MetadataAnnotationTarget;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0Qe;
import kotlin.EnumC02460Qf;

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
    C0Qe accessScope() default C0Qe.SAME_APP;

    @Deprecated
    EnumC02460Qf callerScope() default EnumC02460Qf.PUBLIC;
}
