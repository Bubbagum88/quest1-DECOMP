package com.facebook.inject;

import android.app.Activity;
import android.app.Service;
import android.content.Context;
import com.facebook.common.util.context.wrapper.ContextWrapperUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.Lazies;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ContextScopeAwareInjector extends BaseScopeAwareInjector {
    private final Context mContext;
    private final Lazy<Boolean> mIsNonAppContext;

    public ContextScopeAwareInjector(FbInjector fbInjector, Context context) {
        super(fbInjector);
        Lazy<Boolean> providerMemoizingLazy;
        Provider provider = new Provider() { // from class: com.facebook.inject.-$$Lambda$ContextScopeAwareInjector$dE3YpcQto7ZrEpNEsl7abUyBPjc
            @Override // javax.inject.Provider
            public final Object get() {
                return ContextScopeAwareInjector.this.lambda$new$0$ContextScopeAwareInjector();
            }
        };
        if (provider instanceof Lazy) {
            providerMemoizingLazy = (Lazy) provider;
        } else {
            providerMemoizingLazy = new Lazies.ProviderMemoizingLazy(provider);
        }
        this.mIsNonAppContext = providerMemoizingLazy;
        this.mContext = context;
    }

    @Override // com.facebook.inject.ScopeAwareInjector
    public final Context getInjectorContext() {
        return this.mContext;
    }

    @Override // com.facebook.inject.BasicScopeAwareInjector
    public final void exitPostamble(@Nullable Object obj) {
        InjectorThreadStack injectorThreadStack = (InjectorThreadStack) obj;
        injectorThreadStack.popInjector();
        injectorThreadStack.exitContext();
    }

    @Override // com.facebook.inject.BasicScopeAwareInjector
    public final /* bridge */ /* synthetic */ Object enterPreamble() {
        InjectorThreadStack injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.mContextStack.add(this.mContext);
        injectorThreadStack.pushInjector(this);
        return injectorThreadStack;
    }

    public /* synthetic */ Boolean lambda$new$0$ContextScopeAwareInjector() {
        return Boolean.valueOf((ContextWrapperUtils.findContextOfType(this.mContext, Activity.class) == null && ContextWrapperUtils.findContextOfType(this.mContext, Service.class) == null) ? false : true);
    }
}
