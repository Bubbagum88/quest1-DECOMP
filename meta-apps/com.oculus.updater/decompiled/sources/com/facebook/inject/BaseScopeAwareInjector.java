package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseScopeAwareInjector extends DelegatingInjector implements ScopeAwareInjector {
    protected final FbInjector mDelegate;

    @Override // com.facebook.inject.DelegatingInjector, com.facebook.inject.InjectorLike
    @Deprecated
    public ScopeAwareInjector getScopeAwareInjector() {
        return this;
    }

    public BaseScopeAwareInjector(FbInjector fbInjector) {
        super(fbInjector);
        this.mDelegate = fbInjector;
    }
}
