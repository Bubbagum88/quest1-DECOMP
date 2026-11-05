package com.facebook.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.RUNTIME)
/* loaded from: classes.dex */
public @interface Experimental {

    public enum Level {
        WARNING,
        ERROR,
        INFORMATIONAL
    }

    Level level();

    String message();
}
