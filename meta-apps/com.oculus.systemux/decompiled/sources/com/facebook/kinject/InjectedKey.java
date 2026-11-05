package com.facebook.kinject;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.Metadata;
import kotlin.annotation.AnnotationRetention;

/* compiled from: KInjectMetaData.kt */
@Retention(RetentionPolicy.SOURCE)
@Metadata
@kotlin.annotation.Retention(AnnotationRetention.SOURCE)
/* loaded from: classes2.dex */
public @interface InjectedKey {
    Class<?> bindingAnnotation();

    String file();

    String injector();

    String parentClassFQN();

    String type();
}
