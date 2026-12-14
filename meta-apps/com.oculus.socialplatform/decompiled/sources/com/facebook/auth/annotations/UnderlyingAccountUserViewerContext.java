package com.facebook.auth.annotations;

import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.inject.TargetType;
import com.google.inject.BindingAnnotation;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@TargetType({ViewerContext.class})
@BindingAnnotation
@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface UnderlyingAccountUserViewerContext {
}
