package com.facebook.gk.annotations;

import com.facebook.metagen.CodeGeneratorMetadataAnnotation;
import com.facebook.metagen.GlobalTemplate;
import com.facebook.metagen.MetadataAnnotationTarget;
import com.oculus.aidl.OVRServiceInterface;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;
import kotlin.EnumC03130bC;
import kotlin.EnumC03140bD;
import kotlin.Metadata;

@Target({ElementType.TYPE, ElementType.ANNOTATION_TYPE})
@Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0087\u0002\u0018\u00002\u00020\u0001B\u0014\u0012\u0012\u0010\u0002\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00040\u0003\"\u00020\u0004R\u0017\u0010\u0002\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00040\u0003¢\u0006\u0006\u001a\u0004\b\u0002\u0010\u0005¨\u0006\u0006"}, d2 = {"Lcom/facebook/gk/annotations/SessionlessGatekeepers;", "", "value", "", "", "()[Ljava/lang/String;", "fbandroid.java.com.facebook.gk.annotations.annotations"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@kotlin.annotation.Target(allowedTargets = {EnumC03140bD.ANNOTATION_CLASS, EnumC03140bD.CLASS})
@CodeGeneratorMetadataAnnotation(generator = "com.facebook.annotationprocessors.gatekeepers.GatekeeperMetagenCodeGenerator", globalTemplates = {@GlobalTemplate(inputName = "GK.mustache", outputName = "SessionlessGK", templatePackage = "com.facebook.annotationprocessors.gatekeepers"), @GlobalTemplate(inputName = "GKNames.mustache", outputName = "SessionlessGKNames", templatePackage = "com.facebook.annotationprocessors.gatekeepers"), @GlobalTemplate(inputName = "GKMeta.mustache", outputName = "SessionlessGKMeta", templatePackage = "com.facebook.annotationprocessors.gatekeepers"), @GlobalTemplate(inputName = "gatekeeper_list.mustache", outputName = "sessionless_gatekeeper_list.txt", templatePackage = "com.facebook.annotationprocessors.gatekeepers")}, targets = {MetadataAnnotationTarget.CLASS, MetadataAnnotationTarget.INTERFACE})
@Retention(RetentionPolicy.SOURCE)
@kotlin.annotation.Retention(EnumC03130bC.SOURCE)
/* loaded from: classes2.dex */
public @interface SessionlessGatekeepers {
}
