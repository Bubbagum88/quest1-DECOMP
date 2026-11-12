package com.facebook.inject;

import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface InjectorLike extends Injector {
    InjectorLike getApplicationInjector();

    @Deprecated
    InjectorThreadStack getInjectorThreadStack();

    @Deprecated
    ScopeAwareInjector getScopeAwareInjector();

    @Deprecated
    ScopeUnawareInjector getScopeUnawareInjector();
}
