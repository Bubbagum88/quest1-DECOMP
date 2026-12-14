package com.facebook.metagen;

/* JADX WARN: Method from annotation default annotation not found: fileGenerators */
/* JADX WARN: Method from annotation default annotation not found: metadataTransformers */
/* loaded from: classes.dex */
public @interface CustomTemplate {
    String fileNameFormat() default "";

    String fileTemplate() default "";

    String metadataWriter();
}
