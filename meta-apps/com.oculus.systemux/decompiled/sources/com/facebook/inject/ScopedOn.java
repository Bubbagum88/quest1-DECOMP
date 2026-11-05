package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import javax.inject.Scope;

@Scope
@Retention(RetentionPolicy.RUNTIME)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public @interface ScopedOn {
    Class<?> value();
}
