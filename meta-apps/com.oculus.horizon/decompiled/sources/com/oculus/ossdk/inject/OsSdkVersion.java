package com.oculus.ossdk.inject;

import com.facebook.inject.TargetType;
import com.google.inject.BindingAnnotation;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@TargetType({Integer.class})
@BindingAnnotation
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface OsSdkVersion {
}
