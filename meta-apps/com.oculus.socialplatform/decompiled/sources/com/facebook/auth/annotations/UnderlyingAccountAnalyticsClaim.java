package com.facebook.auth.annotations;

import com.facebook.inject.TargetType;
import com.google.inject.BindingAnnotation;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import org.apache.commons.cli.PatternOptionBuilder;

@TargetType({PatternOptionBuilder.STRING_VALUE})
@BindingAnnotation
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface UnderlyingAccountAnalyticsClaim {
}
