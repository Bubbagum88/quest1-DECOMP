package com.facebook.auth.annotations;

import com.facebook.inject.TargetType;
import com.google.inject.BindingAnnotation;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@TargetType({Boolean.class})
@BindingAnnotation
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface NeedPrivilegedUserInfo {
}
