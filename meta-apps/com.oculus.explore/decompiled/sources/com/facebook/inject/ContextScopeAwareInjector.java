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
        Provider provider = new Provider() { // from class: com.facebook.inject.ContextScopeAwareInjector$$ExternalSyntheticLambda0
            @Override // javax.inject.Provider
            public final Object get() {
                return ContextScopeAwareInjector.this.m0lambda$new$0$comfacebookinjectContextScopeAwareInjector();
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

    /* renamed from: lambda$new$0$com-facebook-inject-ContextScopeAwareInjector, reason: not valid java name */
    public /* synthetic */ Boolean m0lambda$new$0$comfacebookinjectContextScopeAwareInjector() {
        return Boolean.valueOf((ContextWrapperUtils.findContextOfType(this.mContext, Activity.class) == null && ContextWrapperUtils.findContextOfType(this.mContext, Service.class) == null) ? false : true);
    }
}
