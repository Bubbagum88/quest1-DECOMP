package com.facebook.inject;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.Lists;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InjectorThreadStack {
    private Context mAppContext;
    private final List<Context> mContextStack = Lists.newArrayList();
    private final List<InjectorLike> mScopeAwareInjectorStack = Lists.newArrayList();

    public InjectorThreadStack(Context context) {
        this.mAppContext = context;
    }

    public void enterContext(Context context) {
        this.mContextStack.add(context);
    }

    public void enterAppContext() {
        this.mContextStack.add(this.mAppContext);
    }

    public void exitContext() {
        Preconditions.checkState(!this.mContextStack.isEmpty());
        this.mContextStack.remove(r0.size() - 1);
    }

    public void pushInjector(InjectorLike injectorLike) {
        this.mScopeAwareInjectorStack.add(injectorLike);
    }

    public void popInjector() {
        Preconditions.checkState(!this.mScopeAwareInjectorStack.isEmpty());
        this.mScopeAwareInjectorStack.remove(r0.size() - 1);
    }

    public Context getContext() {
        if (this.mContextStack.isEmpty()) {
            return this.mAppContext;
        }
        return this.mContextStack.get(r0.size() - 1);
    }

    @Nullable
    public ScopeAwareInjector getScopeAwareInjector() {
        if (this.mScopeAwareInjectorStack.isEmpty()) {
            return null;
        }
        return (ScopeAwareInjector) this.mScopeAwareInjectorStack.get(r0.size() - 1);
    }
}
