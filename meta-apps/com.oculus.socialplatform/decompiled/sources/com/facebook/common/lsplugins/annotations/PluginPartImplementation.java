package com.facebook.common.lsplugins.annotations;

import com.facebook.metagen.CodeGeneratorMetadataAnnotation;
import com.facebook.metagen.CustomTemplate;
import com.facebook.metagen.MetadataAnnotationTarget;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

/* JADX WARN: Method from annotation default annotation not found: finderKeyInt */
@Target({ElementType.TYPE})
@CodeGeneratorMetadataAnnotation(localCustomTemplates = {@CustomTemplate(fileGenerators = {"com.facebook.metagen.generator.custom.lsplugins.LocalPluginPartImplementationInjectionHelperFileGenerator"}, metadataTransformers = {"com.facebook.metagen.generator.custom.lsplugins.LocalPluginPartImplementationValidator"}, metadataWriter = "com.facebook.metagen.generator.custom.lsplugins.LocalPluginPartImplementationMetadataWriter")}, targets = {MetadataAnnotationTarget.CLASS})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes2.dex */
public @interface PluginPartImplementation {
    String finderKeyString() default "";

    Class<?> interfacePart();

    @Deprecated
    Class<?> killSwitch() default Void.class;

    @Deprecated
    Class<?> stateType() default Void.class;
}
