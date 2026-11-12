package com.facebook.inject;

import android.app.Activity;
import android.app.Service;
import android.content.Context;
import com.facebook.common.util.context.wrapper.ContextWrapperUtils;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ContextScopeAwareInjector extends BaseScopeAwareInjector {
    private final Context mContext;
    private final Lazy<Boolean> mIsNonAppContext;

    public /* synthetic */ Boolean lambda$new$0$ContextScopeAwareInjector() {
        return Boolean.valueOf(isNonAppContext());
    }

    public ContextScopeAwareInjector(FbInjector fbInjector, Context context) {
        super(fbInjector);
        this.mIsNonAppContext = Lazies.from(new Provider() { // from class: com.facebook.inject.-$$Lambda$ContextScopeAwareInjector$dE3YpcQto7ZrEpNEsl7abUyBPjc
            @Override // javax.inject.Provider
            public final Object get() {
                return this.f$0.lambda$new$0$ContextScopeAwareInjector();
            }
        });
        this.mContext = context;
    }

    @Override // com.facebook.inject.ScopeAwareInjector
    public Context getInjectorContext() {
        return this.mContext;
    }

    @Override // com.facebook.inject.BasicScopeAwareInjector
    public InjectorThreadStack enterPreamble() {
        InjectorThreadStack injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.enterContext(getInjectorContext());
        injectorThreadStack.pushInjector(this);
        return injectorThreadStack;
    }

    @Override // com.facebook.inject.BasicScopeAwareInjector
    public void exitPostamble(@Nullable Object obj) {
        exitPostamble((InjectorThreadStack) obj);
    }

    private boolean isNonAppContext() {
        return (ContextWrapperUtils.findContextOfType(getInjectorContext(), Activity.class) == null && ContextWrapperUtils.findContextOfType(getInjectorContext(), Service.class) == null) ? false : true;
    }

    private void exitPostamble(@Nullable InjectorThreadStack injectorThreadStack) {
        injectorThreadStack.popInjector();
        injectorThreadStack.exitContext();
    }
}
