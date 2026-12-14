package com.facebook.inject;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InjectorThreadStack {
    Context mAppContext;
    final List<Context> mContextStack = new ArrayList();
    private final List<InjectorLike> mScopeAwareInjectorStack = new ArrayList();

    public InjectorThreadStack(Context context) {
        this.mAppContext = context;
    }

    public final void exitContext() {
        Preconditions.checkState(!this.mContextStack.isEmpty());
        this.mContextStack.remove(r0.size() - 1);
    }

    public final void pushInjector(InjectorLike injectorLike) {
        this.mScopeAwareInjectorStack.add(injectorLike);
    }

    public final void popInjector() {
        Preconditions.checkState(!this.mScopeAwareInjectorStack.isEmpty());
        this.mScopeAwareInjectorStack.remove(r0.size() - 1);
    }
}
