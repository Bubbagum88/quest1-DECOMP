package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayDeque;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationScopeClassInit {
    private static final ArrayDeque<ApplicationScopeClassInit> sPool = new ArrayDeque<>(32);

    public static Object getFromNewApi(int i, InjectorLike injectorLike) {
        return ApplicationScope.getEagerWithoutTypeSafety(i, injectorLike, FbInjector.getApplication());
    }
}
