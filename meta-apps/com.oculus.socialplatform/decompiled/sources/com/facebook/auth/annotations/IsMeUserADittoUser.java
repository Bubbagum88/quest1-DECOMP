package com.facebook.auth.annotations;

import com.facebook.common.util.TriState;
import com.facebook.inject.TargetType;
import com.google.inject.BindingAnnotation;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@TargetType({TriState.class, Boolean.class})
@BindingAnnotation
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface IsMeUserADittoUser {
}
