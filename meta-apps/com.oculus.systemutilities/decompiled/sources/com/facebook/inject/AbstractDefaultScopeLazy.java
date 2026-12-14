package com.facebook.inject;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractDefaultScopeLazy<T> implements Lazy<T> {
    private T mCachedInstance;
    private final InjectorLike mInjector;

    @Nullable
    private volatile BasicScopeAwareInjector mScopeAwareInjector;
    private final byte mScopesSeenAtConstruction = ScopeSet.get().mScopes;

    protected abstract T onGetInstance(InjectorLike injectorLike);

    protected AbstractDefaultScopeLazy(InjectorLike injectorLike) {
        this.mInjector = injectorLike;
        this.mScopeAwareInjector = injectorLike.getScopeAwareInjector();
    }

    @Override // javax.inject.Provider
    public final T get() {
        if (this.mScopeAwareInjector != null) {
            synchronized (this) {
                if (this.mScopeAwareInjector != null) {
                    BasicScopeAwareInjector basicScopeAwareInjector = this.mScopeAwareInjector;
                    ScopeSet scopeSet = ScopeSet.get();
                    byte b = this.mScopesSeenAtConstruction;
                    byte b2 = scopeSet.mScopes;
                    scopeSet.mScopes = (byte) (b | scopeSet.mScopes);
                    Object enterPreamble = basicScopeAwareInjector.enterPreamble();
                    Context currentContext = FbInjector.getCurrentContext();
                    FbInjector.setCurrentContext(((InjectorLike) this.mScopeAwareInjector).getScopeAwareInjector().getInjectorContext());
                    try {
                        this.mCachedInstance = onGetInstance(this.mInjector.getScopeUnawareInjector());
                        this.mScopeAwareInjector = null;
                        basicScopeAwareInjector.exitPostamble(enterPreamble);
                        scopeSet.mScopes = b2;
                        FbInjector.setCurrentContext(currentContext);
                    } catch (Throwable th) {
                        basicScopeAwareInjector.exitPostamble(enterPreamble);
                        scopeSet.mScopes = b2;
                        FbInjector.setCurrentContext(currentContext);
                        throw th;
                    }
                }
            }
        }
        return this.mCachedInstance;
    }
}
