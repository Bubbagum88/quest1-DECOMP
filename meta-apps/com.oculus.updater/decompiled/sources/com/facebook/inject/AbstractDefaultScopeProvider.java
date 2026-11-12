package com.facebook.inject;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractDefaultScopeProvider<T> implements Provider<T> {
    private final InjectorLike mInjector;
    private final ScopeAwareInjector mScopeAwareInjector;

    protected abstract T onGetInstance(InjectorLike injectorLike);

    protected AbstractDefaultScopeProvider(InjectorLike injectorLike) {
        this.mInjector = injectorLike;
        this.mScopeAwareInjector = injectorLike.getScopeAwareInjector();
    }

    @Override // javax.inject.Provider
    public final T get() {
        ScopeUnawareInjector scopeUnawareInjector = this.mInjector.getScopeUnawareInjector();
        Object objEnterPreamble = this.mScopeAwareInjector.enterPreamble();
        Context currentContext = FbInjector.getCurrentContext();
        FbInjector.setCurrentContext(this.mScopeAwareInjector.getScopeAwareInjector().getInjectorContext());
        try {
            return onGetInstance(scopeUnawareInjector);
        } finally {
            this.mScopeAwareInjector.exitPostamble(objEnterPreamble);
            FbInjector.setCurrentContext(currentContext);
        }
    }
}
