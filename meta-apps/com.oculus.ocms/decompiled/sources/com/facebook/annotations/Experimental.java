package com.facebook.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.EnumC01250Hr;

@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface Experimental {
    EnumC01250Hr level();

    String message();
}
