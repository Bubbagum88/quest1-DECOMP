package com.facebook.inject;

import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@ApplicationScoped
/* loaded from: classes.dex */
public final class ApplicationScope implements Scope {
    private static final ConcurrentHashMap<Integer, Object> applicationScopedCache = new ConcurrentHashMap<>();

    public static void exitScope(@Nullable InjectorThreadStack injectorThreadStack) {
        injectorThreadStack.exitContext();
        injectorThreadStack.popInjector();
    }
}
