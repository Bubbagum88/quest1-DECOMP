package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayDeque;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationScopeClassInit {
    private static final ArrayDeque<ApplicationScopeClassInit> sPool = new ArrayDeque<>(32);

    @Nullable
    private InjectorThreadStack mInjectorThreadStack;

    @Nullable
    private ApplicationScope mScope;

    @Nullable
    public static ApplicationScopeClassInit start(@Nullable Object obj, @Nullable InjectorLike injectorLike) {
        ApplicationScopeClassInit pollFirst;
        if (obj != null || injectorLike == null) {
            return null;
        }
        synchronized (sPool) {
            pollFirst = sPool.pollFirst();
        }
        if (pollFirst == null) {
            pollFirst = new ApplicationScopeClassInit();
        }
        pollFirst.mScope = (ApplicationScope) injectorLike.getScope(ApplicationScoped.class);
        ApplicationScope applicationScope = pollFirst.mScope;
        throw null;
    }

    public final void finish() {
        InjectorThreadStack injectorThreadStack = this.mInjectorThreadStack;
        if (injectorThreadStack != null) {
            ApplicationScope.exitScope(injectorThreadStack);
            this.mInjectorThreadStack = null;
        }
        this.mScope = null;
        synchronized (sPool) {
            sPool.addFirst(this);
        }
    }
}
