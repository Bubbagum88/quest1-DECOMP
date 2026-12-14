package com.facebook.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.J1;

@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface Experimental {
    J1 level();

    String message();
}
