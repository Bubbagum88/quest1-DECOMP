package com.facebook.inject;

import java.lang.annotation.Annotation;

/* loaded from: classes.dex */
public interface Injector {
    <T extends Scope> T getScope(Class<? extends Annotation> cls);
}
