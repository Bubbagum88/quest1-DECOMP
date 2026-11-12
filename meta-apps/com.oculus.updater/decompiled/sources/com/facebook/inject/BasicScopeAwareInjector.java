package com.facebook.inject;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface BasicScopeAwareInjector extends Injector {
    @Nullable
    Object enterPreamble();

    void exitPostamble(@Nullable Object obj);
}
