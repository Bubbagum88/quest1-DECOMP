package com.facebook.inject.annotations;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface InjectedClass {
    Class bindingAnnotation() default Void.class;

    String injector();

    Class value();
}
