package com.oculus.uidocs.core;

import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

@Target({ElementType.METHOD})
@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface UiDocsSample {
    String component();

    String description() default "";

    String design() default "";

    String layoutFile() default "";

    String title();
}
