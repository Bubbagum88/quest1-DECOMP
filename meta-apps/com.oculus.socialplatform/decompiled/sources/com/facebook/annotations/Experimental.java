package com.facebook.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C0MD;

@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface Experimental {
    C0MD level();

    String message();
}
